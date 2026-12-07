/*
 * XREFs of HwDebugInitializeRegistryDebugRegisters
 * Callers:
 *     HwDebugDiagnosticRegistryHandler
 *     ProcLibGlobalInit
 * Callees:
 *     __security_check_cookie
 *     HwDebugInitializeRegistryDebugRegister
 *     HwDebugSetKeyNotification
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall HwDebugInitializeRegistryDebugRegisters(int a1)
{
  __int64 v1; // r15
  const WCHAR *v2; // rdx
  __int64 v3; // rsi
  unsigned __int8 *Pool2; // r14
  NTSTATUS v5; // edi
  USHORT v6; // r9
  ULONG i; // r12d
  unsigned int v8; // ebx
  int v9; // eax
  unsigned __int8 *v10; // rbx
  __int64 v11; // r12
  _QWORD *v12; // r15
  unsigned int j; // esi
  void *v14; // rcx
  HANDLE KeyHandle; // [rsp+30h] [rbp-49h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-29h] BYREF
  _OWORD KeyInformation[2]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+27h]

  v1 = a1;
  *((_DWORD *)&ObjectAttributes.Attributes + 1) = 0;
  v2 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor\\HwDebugRegisters";
  ResultLength = 0;
  KeyHandle = 0LL;
  v3 = 0LL;
  *((_DWORD *)&ObjectAttributes.Length + 1) = 0;
  Pool2 = 0LL;
  v21 = 0LL;
  memset(KeyInformation, 0, sizeof(KeyInformation));
  DestinationString = 0LL;
  if ( a1 )
  {
    v2 = L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\HwDebugRegisters";
  }
  RtlInitUnicodeString(&DestinationString, v2);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( (_DWORD)v1 == 1 )
  {
    v5 = HwDebugSetKeyNotification(&ObjectAttributes);
    if ( v5 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_23;
      }
      v6 = 12;
      goto LABEL_7;
    }
  }
  v5 = ZwOpenKey(&KeyHandle, (ACCESS_MASK)KEY_READ, &ObjectAttributes);
  if ( v5 >= 0 )
  {
    v5 = ZwQueryKey(KeyHandle, KeyCachedInformation, KeyInformation, (ULONG)40, &ResultLength);
    if ( v5 >= 0 )
    {
      if ( HIDWORD(KeyInformation[0]) )
      {
        Pool2 = (unsigned __int8 *)ExAllocatePool2(
                                     POOL_FLAG_NON_PAGED,
                                     (unsigned int)(40 * HIDWORD(KeyInformation[0])),
                                     (ULONG)1919119952);
        if ( Pool2 )
        {
          for ( i = 0; (unsigned int)i < HIDWORD(KeyInformation[0]); ++i )
          {
            v8 = v3;
            v9 = HwDebugInitializeRegistryDebugRegister(KeyHandle, i, (__int64)&Pool2[40 * v3]);
            v3 = (unsigned int)(v3 + 1);
            v5 = v9;
            if ( v9 < 0 )
            {
              v3 = v8;
            }
          }
          LOBYTE(Globals[2 * v1 + 294]) = v3;
          if ( (_DWORD)v3 )
          {
            Globals[2 * v1 + 295] = (__int64)Pool2;
            Pool2 = 0LL;
          }
        }
        else
        {
          v5 = STATUS_INSUFFICIENT_RESOURCES;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              (ULONG)4,
              0xEu,
              (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids);
          }
        }
      }
      else
      {
        v5 = 0;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 13;
LABEL_7:
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)4,
        v6,
        (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids,
        v5);
    }
  }
LABEL_23:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Pool2 )
  {
    if ( (_DWORD)v3 )
    {
      v10 = Pool2 + 16;
      v11 = (unsigned int)v3;
      do
      {
        v12 = (_QWORD *)*((_QWORD *)v10 + 1);
        if ( v12 )
        {
          for ( j = 0; j < *v10; ++j )
          {
            v14 = (void *)v12[2 * j];
            if ( v14 )
            {
              ExFreePoolWithTag(v14, (ULONG)1919119952);
            }
          }
          ExFreePoolWithTag(v12, (ULONG)1919119952);
        }
        v10 += 40;
        --v11;
      }
      while ( v11 );
    }
    ExFreePoolWithTag(Pool2, (ULONG)1919119952);
  }
  return (unsigned int)v5;
}
