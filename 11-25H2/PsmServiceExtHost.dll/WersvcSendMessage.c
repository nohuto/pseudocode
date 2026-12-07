/*
 * XREFs of ?WersvcSendMessage@@YAJPEB_WPEAU_WERSVC_MSG@@1K@Z
 * Callers:
 *     ReportHangInternal
 *     ReportHangInternal2
 * Callees:
 *     ?SignalStartWerSvc@@YAJXZ
 *     ?WaitForWerSvc@@YAJK@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall WersvcSendMessage(const wchar_t *a1, _PORT_MESSAGE *a2, _PORT_MESSAGE *a3)
{
  NTSTATUS started; // ebx
  NTSTATUS v6; // eax
  char v7; // di
  LARGE_INTEGER *v8; // r14
  NTSTATUS v9; // eax
  HANDLE v10; // rcx
  NTSTATUS v11; // eax
  __int64 SystemInformation; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR BufferLength; // [rsp+68h] [rbp-98h] BYREF
  PSID RequiredServerSid; // [rsp+70h] [rbp-90h] BYREF
  HANDLE PortHandle; // [rsp+78h] [rbp-88h] BYREF
  __int64 v17; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+C8h] [rbp-38h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+D0h] [rbp-30h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  memset_0(&PortAttributes, 0, sizeof(PortAttributes));
  v17 = 0LL;
  DestinationString = 0LL;
  PortHandle = 0LL;
  RequiredServerSid = 0LL;
  BufferLength = 0LL;
  SystemInformation = 0LL;
  started = SignalStartWerSvc();
  if ( started >= 0 )
  {
    started = NtQuerySystemInformation(SystemErrorPortTimeouts, &SystemInformation, 8u, 0LL);
    if ( started >= 0 )
    {
      v6 = WaitForWerSvc(SystemInformation);
      started = v6;
      if ( v6 >= 0 )
      {
        if ( v6 == STATUS_TIMEOUT )
        {
LABEL_5:
          started = STATUS_PORT_NOT_SET;
          goto LABEL_16;
        }
        v7 = 1;
        started = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x12u, 0, 0, 0, 0, 0, 0, 0, &RequiredServerSid);
        if ( started >= 0 )
        {
          if ( HIDWORD(SystemInformation) != -1 )
          {
            v7 = 0;
            v17 = -10000LL * SHIDWORD(SystemInformation);
          }
          RtlInitUnicodeString(&DestinationString, L"\\WindowsErrorReportingServicePort");
          ObjectAttributes.Length = 48;
          PortAttributes.MaxMessageLength = 1400LL;
          v8 = (LARGE_INTEGER *)&v17;
          memset(&ObjectAttributes.RootDirectory, 0, 20);
          if ( v7 )
          {
            v8 = 0LL;
          }
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v9 = NtAlpcConnectPort(
                 &PortHandle,
                 &DestinationString,
                 &ObjectAttributes,
                 &PortAttributes,
                 0x20000u,
                 RequiredServerSid,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 v8);
          started = v9;
          if ( v9 >= 0 )
          {
            if ( v9 == STATUS_TIMEOUT )
            {
              goto LABEL_5;
            }
            memset_0(&a3->u2, 0, 0x574uLL);
            v10 = PortHandle;
            a3->u1.Length = 91751760;
            BufferLength = 1400LL;
            v11 = NtAlpcSendWaitReceivePort(v10, 0x20000u, a2, 0LL, a3, &BufferLength, 0LL, v8);
            started = v11;
            if ( v11 >= 0 && v11 != STATUS_TIMEOUT )
            {
              started = BufferLength != 1400 ? 0xC000021F : 0;
            }
          }
        }
      }
    }
  }
LABEL_16:
  if ( RequiredServerSid )
  {
    RtlFreeSid(RequiredServerSid);
  }
  if ( PortHandle )
  {
    NtClose(PortHandle);
  }
  return (unsigned int)started;
}
