/*
 * XREFs of PspReadDfssConfigurationValues
 * Callers:
 *     PspDfssConfigurationChangeHandler
 *     PspIsDfssEnabled
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExSetTimerResolution
 *     KeUpdateGroupSchedulingConstants
 *     RtlQueryImageFileKeyOption
 *     ZwClose
 *     ZwNotifyChangeKey
 *     ZwOpenKey
 */

void PspReadDfssConfigurationValues()
{
  const WCHAR **v0; // rbx
  __int64 v1; // rdi
  NTSTATUS ImageFileKeyOption; // eax
  WCHAR *v3; // rcx
  unsigned int v4; // eax
  unsigned int v5; // ecx
  unsigned __int64 v6; // rbx
  PIO_APC_ROUTINE v7; // r8
  HANDLE v8; // rcx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+10h] BYREF

  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( PspDfssConfigurationKey )
  {
    KeyHandle = PspDfssConfigurationKey;
  }
  else
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&PspQuotaKeyNames;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, 0x11u, &ObjectAttributes) < 0 )
    {
      return;
    }
  }
  v0 = (const WCHAR **)&PspDfssConfigValues;
  v1 = 5LL;
  do
  {
    ImageFileKeyOption = RtlQueryImageFileKeyOption(KeyHandle, v0[1], 4u, *v0, 4u, 0LL);
    v3 = (WCHAR *)*v0;
    if ( ImageFileKeyOption >= 0 )
    {
      v4 = *((_DWORD *)v0 + 5);
      if ( *(_DWORD *)v3 < v4 )
      {
        *(_DWORD *)v3 = v4;
      }
      v5 = *((_DWORD *)v0 + 6);
      if ( *(_DWORD *)*v0 > v5 )
      {
        *(_DWORD *)*v0 = v5;
      }
    }
    else
    {
      *(_DWORD *)v3 = *((_DWORD *)v0 + 4);
    }
    v0 += 4;
    --v1;
  }
  while ( v1 );
  if ( PspDfssConfigurationNotify )
  {
    KeUpdateGroupSchedulingConstants(0);
  }
  else
  {
    PspDfssConfigurationNotify = (PIO_APC_ROUTINE)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'ssfD');
    if ( !PspDfssConfigurationNotify )
    {
      ZwClose(KeyHandle);
      return;
    }
    PspDfssConfigurationKey = KeyHandle;
  }
  v6 = 10000LL * (unsigned int)PsDfssDesiredTimerResolutionMs;
  if ( v6 > 0xFFFFFFFF || (unsigned int)v6 >= KeMaximumIncrement )
  {
    LODWORD(v6) = -1;
  }
  if ( PsDfssActiveTimerResolution100ns != (_DWORD)v6 )
  {
    if ( PsDfssActiveTimerResolution100ns != -1 )
    {
      ExSetTimerResolution(PsDfssActiveTimerResolution100ns, 0);
    }
    if ( (_DWORD)v6 != -1 )
    {
      ExSetTimerResolution(v6, 1u);
    }
    PsDfssActiveTimerResolution100ns = v6;
  }
  v7 = PspDfssConfigurationNotify;
  v8 = PspDfssConfigurationKey;
  *((_QWORD *)PspDfssConfigurationNotify + 3) = 0LL;
  *(_QWORD *)v7 = 0LL;
  *((_QWORD *)v7 + 2) = PspDfssConfigurationChangeHandler;
  if ( ZwNotifyChangeKey(v8, 0LL, v7, (PVOID)1, (PIO_STATUS_BLOCK)v7 + 2, 4u, 0, 0LL, 0, 1u) < 0 )
  {
    ZwClose(PspDfssConfigurationKey);
    PspDfssConfigurationKey = 0LL;
    ExFreePoolWithTag(PspDfssConfigurationNotify, 'ssfD');
    PspDfssConfigurationNotify = 0LL;
  }
}
