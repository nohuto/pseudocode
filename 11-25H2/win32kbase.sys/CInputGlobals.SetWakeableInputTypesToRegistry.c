/*
 * XREFs of ?SetWakeableInputTypesToRegistry@CInputGlobals@@QEAA_NKK@Z
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ApiSetEditionGetPointerDeviceConfigurationKey
 */

bool __fastcall CInputGlobals::SetWakeableInputTypesToRegistry(CInputGlobals *this, int a2, int a3)
{
  NTSTATUS v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  void *PointerDeviceConfigurationKey; // r14
  unsigned int v10; // ebp
  char *v11; // rdi
  const WCHAR *v12; // rdx
  int v13; // ecx
  int v14; // edx
  int v15; // edx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  BOOL Data; // [rsp+70h] [rbp+8h] BYREF

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  v6 = 0;
  PointerDeviceConfigurationKey = (void *)ApiSetEditionGetPointerDeviceConfigurationKey(8LL, 131078LL, v7, v8);
  if ( PointerDeviceConfigurationKey )
  {
    v10 = 0;
    v11 = (char *)&unk_140269CB0;
    do
    {
      if ( (*(_DWORD *)v11 & a2) != 0 )
      {
        v12 = (const WCHAR *)*((_QWORD *)v11 + 1);
        Data = (*(_DWORD *)v11 & a3) != 0;
        DestinationString = 0LL;
        RtlInitUnicodeString(&DestinationString, v12);
        v6 = ZwSetValueKey(PointerDeviceConfigurationKey, &DestinationString, 0, 4u, &Data, 4u);
        if ( v6 < 0 )
        {
          break;
        }
        v13 = *(_DWORD *)v11;
        v14 = *((_DWORD *)this + 36);
        if ( Data )
        {
          v15 = v13 | v14;
        }
        else
        {
          v15 = ~v13 & v14;
        }
        *((_DWORD *)this + 36) = v15;
      }
      ++v10;
      v11 += 16;
    }
    while ( v10 < 5 );
    ZwClose(PointerDeviceConfigurationKey);
  }
  else
  {
    v6 = STATUS_INVALID_PARAMETER;
  }
  W32ReleasePushLockExclusiveEx(this, 0);
  return v6 >= 0;
}
