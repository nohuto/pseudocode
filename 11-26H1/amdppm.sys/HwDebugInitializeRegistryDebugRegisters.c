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
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HwDebugInitializeRegistryDebugRegisters(int a1)
{
  __int64 v1; // r15
  unsigned int v2; // edi
  unsigned __int8 *Pool2; // r14
  const WCHAR *v4; // rdx
  int v5; // ebx
  USHORT v6; // r9
  ULONG i; // esi
  unsigned int v8; // eax
  unsigned __int8 *v9; // rsi
  __int64 v10; // r12
  _QWORD *v11; // r15
  unsigned int j; // edi
  void *v13; // rcx
  HANDLE KeyHandle; // [rsp+30h] [rbp-49h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-29h] BYREF
  _OWORD KeyInformation[2]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+27h]

  v1 = a1;
  v20 = 0LL;
  v2 = 0;
  *((_DWORD *)&ObjectAttributes.Length + 1) = 0;
  Pool2 = 0LL;
  *((_DWORD *)&ObjectAttributes.Attributes + 1) = 0;
  ResultLength = 0;
  KeyHandle = 0LL;
  memset(KeyInformation, 0, sizeof(KeyInformation));
  v4 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor\\HwDebugRegisters";
  DestinationString = 0LL;
  if ( a1 )
  {
    v4 = L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\HwDebugRegisters";
  }
  RtlInitUnicodeString(&DestinationString, v4);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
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
          for ( i = 0; (unsigned int)i < HIDWORD(KeyInformation[0]); v2 = v8 )
          {
            v5 = HwDebugInitializeRegistryDebugRegister(KeyHandle, i, (__int64)&Pool2[40 * v2]);
            v8 = v2 + 1;
            if ( v5 < 0 )
            {
              v8 = v2;
            }
            ++i;
          }
          LOBYTE(Globals[2 * v1 + 297]) = v2;
          if ( v2 )
          {
            Globals[2 * v1 + 298] = (__int64)Pool2;
            Pool2 = 0LL;
          }
        }
        else
        {
          v5 = -1073741670;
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
      WPP_RECORDER_SF_d(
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
    if ( v2 )
    {
      v9 = Pool2 + 16;
      v10 = v2;
      do
      {
        v11 = (_QWORD *)*((_QWORD *)v9 + 1);
        if ( v11 )
        {
          for ( j = 0; j < *v9; ++j )
          {
            v13 = (void *)v11[2 * j];
            if ( v13 )
            {
              ExFreePoolWithTag(v13, (ULONG)1919119952);
            }
          }
          ExFreePoolWithTag(v11, (ULONG)1919119952);
        }
        v9 += 40;
        --v10;
      }
      while ( v10 );
    }
    ExFreePoolWithTag(Pool2, (ULONG)1919119952);
  }
  return (unsigned int)v5;
}
