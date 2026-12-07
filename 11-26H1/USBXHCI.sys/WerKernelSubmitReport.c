/*
 * XREFs of WerKernelSubmitReport
 * Callers:
 *     TelemetryData_SubmitReport
 * Callees:
 *     __security_check_cookie
 *     memset
 *     RtlStringCchCopyNW
 *     WerpAllocateAndInitializeSid
 *     WerpFreeMem
 *     WerpGetRegistryKey
 *     WerpParseKeyName
 *     WerStartSystemErrorHandler
 *     WerWaitForSystemErrorHandler
 */

__int64 __fastcall WerKernelSubmitReport(HANDLE KeyHandle)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int RegistryKey; // eax
  int v6; // ebx
  __int64 v7; // r9
  const CHAR *v8; // r8
  _DWORD *PoolWithTag; // rdi
  int started; // eax
  __int64 v11; // r9
  const CHAR *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  char v16; // dl
  LARGE_INTEGER *Timeout; // rsi
  size_t v18; // r9
  size_t v19; // r9
  NTSTATUS v20; // eax
  PULONG ResultLength; // [rsp+20h] [rbp-E0h]
  PULONG ResultLengtha; // [rsp+20h] [rbp-E0h]
  int RequiredServerSid; // [rsp+28h] [rbp-D8h]
  int ConnectionMessage; // [rsp+30h] [rbp-D0h]
  int BufferLength; // [rsp+38h] [rbp-C8h]
  int OutMessageAttributes; // [rsp+40h] [rbp-C0h]
  int InMessageAttributes; // [rsp+48h] [rbp-B8h]
  ULONG Length; // [rsp+60h] [rbp-A0h] BYREF
  size_t cchToCopy; // [rsp+64h] [rbp-9Ch] BYREF
  HANDLE KeyHandlea; // [rsp+70h] [rbp-90h] BYREF
  __int64 SystemInformation; // [rsp+78h] [rbp-88h] BYREF
  PSID v32; // [rsp+80h] [rbp-80h] BYREF
  HANDLE PortHandle; // [rsp+88h] [rbp-78h] BYREF
  __int64 v34; // [rsp+90h] [rbp-70h] BYREF
  STRSAFE_PCNZWCH pszSrc; // [rsp+98h] [rbp-68h] BYREF
  STRSAFE_PCNZWCH v36; // [rsp+A0h] [rbp-60h] BYREF
  ULONG_PTR v37; // [rsp+A8h] [rbp-58h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+F0h] [rbp-10h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+100h] [rbp+0h] BYREF
  _PORT_MESSAGE SendMessageW[35]; // [rsp+150h] [rbp+50h] BYREF
  _PORT_MESSAGE ReceiveMessage[35]; // [rsp+6D0h] [rbp+5D0h] BYREF

  PortHandle = 0LL;
  memset(SendMessageW, 0, sizeof(SendMessageW));
  memset(ReceiveMessage, 0, sizeof(ReceiveMessage));
  v37 = 0LL;
  v32 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v34 = 0LL;
  Length = 0;
  pszSrc = 0LL;
  DestinationString = 0LL;
  v36 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  cchToCopy = 0LL;
  KeyHandlea = 0LL;
  memset(&PortAttributes, 0, sizeof(PortAttributes));
  SystemInformation = 0LL;
  if ( !KeyHandle )
  {
    return 3221225485LL;
  }
  RegistryKey = WerpGetRegistryKey(KeyHandle, v2, v3, &KeyHandlea);
  v6 = RegistryKey;
  if ( RegistryKey >= 0 )
  {
    ZwDeleteKey(KeyHandlea);
    ZwClose(KeyHandlea);
    KeyHandlea = 0LL;
    RegistryKey = ZwQueryKey(KeyHandle, KeyNameInformation, 0LL, 0, &Length);
    v6 = RegistryKey;
    if ( RegistryKey != -2147483643 && RegistryKey != -1073741789 )
    {
      v7 = 1001LL;
      v8 = "WERLIVEKERNELREPORTING:%u: ERROR ZwQueryKey failed while determining the size with 0x%x\n";
      goto LABEL_5;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1025, (int)Length, 'werk');
    if ( !PoolWithTag )
    {
      DbgPrintEx(0x96u, 0, "WERLIVEKERNELREPORTING:%u: ERROR OOM\n", 1009);
      v6 = -1073741801;
      goto LABEL_49;
    }
    started = ZwQueryKey(KeyHandle, KeyNameInformation, PoolWithTag, Length, &Length);
    v6 = started;
    if ( started >= 0 )
    {
      started = WerpParseKeyName(
                  (unsigned __int64)(PoolWithTag + 1),
                  *PoolWithTag >> 1,
                  &pszSrc,
                  &cchToCopy,
                  (__int64)&v36,
                  (__int64)&cchToCopy + 4);
      v6 = started;
      if ( started >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, L"\\WindowsErrorReportingServicePort");
        memset(&PortAttributes, 0, sizeof(PortAttributes));
        PortAttributes.MaxMessageLength = 1400LL;
        v6 = WerpAllocateAndInitializeSid(
               &IdentifierAuthority,
               v13,
               v14,
               v15,
               (int)ResultLengtha,
               RequiredServerSid,
               ConnectionMessage,
               BufferLength,
               OutMessageAttributes,
               InMessageAttributes,
               &v32);
        if ( v6 < 0 )
        {
          goto LABEL_48;
        }
        started = WerStartSystemErrorHandler();
        v6 = started;
        if ( started >= 0 )
        {
          started = ZwQuerySystemInformation(SystemErrorPortTimeouts, &SystemInformation, 8u, 0LL);
          v6 = started;
          if ( started >= 0 )
          {
            started = WerWaitForSystemErrorHandler(SystemInformation);
            v6 = started;
            if ( started >= 0 )
            {
              if ( started == 258 )
              {
                started = -1073740973;
                v12 = "WERLIVEKERNELREPORTING:%u: ERROR WerWaitForSystemErrorHandler timed out, failing the call with 0x%x\n";
                v6 = -1073740973;
                v11 = 1101LL;
              }
              else
              {
                *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                ObjectAttributes.Length = 48;
                ObjectAttributes.RootDirectory = 0LL;
                ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
                ObjectAttributes.ObjectName = 0LL;
                if ( HIDWORD(SystemInformation) == -1 )
                {
                  v16 = 1;
                }
                else
                {
                  v16 = 0;
                  v34 = -10000LL * SHIDWORD(SystemInformation);
                }
                Timeout = (LARGE_INTEGER *)&v34;
                if ( v16 )
                {
                  Timeout = 0LL;
                }
                started = ZwAlpcConnectPort(
                            &PortHandle,
                            &DestinationString,
                            &ObjectAttributes,
                            &PortAttributes,
                            0x20000u,
                            v32,
                            0LL,
                            0LL,
                            0LL,
                            0LL,
                            Timeout);
                v6 = started;
                if ( started >= 0 )
                {
                  if ( started == 258 )
                  {
                    started = -1073740973;
                    v12 = "WERLIVEKERNELREPORTING:%u: ERROR ZwAlpcConnectPort timed out, failing the call with 0x%x\n";
                    v6 = -1073740973;
                    v11 = 1138LL;
                  }
                  else
                  {
                    memset(SendMessageW, 0, sizeof(SendMessageW));
                    v18 = 15LL;
                    SendMessageW[0].u1.Length = 91751760;
                    SendMessageW[1].u1.Length = 1610612736;
                    SendMessageW[0].u2.s2.Type = 0;
                    LODWORD(SendMessageW[1].DoNotUseThisField) = 0;
                    if ( (unsigned int)cchToCopy <= 0xF )
                    {
                      v18 = (unsigned int)cchToCopy;
                    }
                    started = RtlStringCchCopyNW(
                                (NTSTRSAFE_PWSTR)&SendMessageW[1].DoNotUseThisField + 4,
                                0x10uLL,
                                pszSrc,
                                v18);
                    v6 = started;
                    if ( started >= 0 )
                    {
                      v19 = 39LL;
                      if ( HIDWORD(cchToCopy) <= 0x27 )
                      {
                        v19 = HIDWORD(cchToCopy);
                      }
                      started = RtlStringCchCopyNW(
                                  (NTSTRSAFE_PWSTR)&SendMessageW[2].DoNotUseThisField,
                                  0x28uLL,
                                  v36,
                                  v19);
                      v6 = started;
                      if ( started >= 0 )
                      {
                        memset(&ReceiveMessage[0].u2, 0, 0x574uLL);
                        ReceiveMessage[0].u1.Length = 91751760;
                        v37 = 1400LL;
                        v20 = ZwAlpcSendWaitReceivePort(
                                PortHandle,
                                0,
                                SendMessageW,
                                0LL,
                                ReceiveMessage,
                                &v37,
                                0LL,
                                Timeout);
                        v6 = v20;
                        if ( v20 < 0 || v20 == STATUS_TIMEOUT )
                        {
                          DbgPrintEx(
                            0x96u,
                            0,
                            "WERLIVEKERNELREPORTING:%u: ERROR ZwAlpcSendWaitReceivePort failed\n",
                            1194);
                        }
                        else if ( (ReceiveMessage[1].u2.ZeroInit & 0x80000000) == 0 )
                        {
                          v6 = 0;
                        }
                        else
                        {
                          DbgPrintEx(0x96u, 0, "WERLIVEKERNELREPORTING:%u: ERROR Service returned failure\n", 1200);
                          v6 = -1073741823;
                        }
                        goto LABEL_48;
                      }
                      v11 = 1175LL;
                      v12 = "WERLIVEKERNELREPORTING:%u: ERROR StringCchCopy failed for id with 0x%x\n";
                    }
                    else
                    {
                      v11 = 1163LL;
                      v12 = "WERLIVEKERNELREPORTING:%u: ERROR StringCchCopy failed for key with 0x%x\n";
                    }
                  }
                }
                else
                {
                  v11 = 1131LL;
                  v12 = "WERLIVEKERNELREPORTING:%u: ERROR ZwAlpcConnectPort failed with 0x%x\n";
                }
              }
            }
            else
            {
              v11 = 1094LL;
              v12 = "WERLIVEKERNELREPORTING:%u: ERROR WerWaitForSystemErrorHandler failed with 0x%x\n";
            }
          }
          else
          {
            v11 = 1087LL;
            v12 = "WERLIVEKERNELREPORTING:%u: ERROR ZwQuerySysInfo(ErrorPortTimeouts) failed with 0x%x\n";
          }
        }
        else
        {
          v11 = 1073LL;
          v12 = "WERLIVEKERNELREPORTING:%u: ERROR WerStartSystemErrorHandler failed with 0x%x\n";
        }
      }
      else
      {
        v11 = 1040LL;
        v12 = "WERLIVEKERNELREPORTING:%u: ERROR ParseKeyName failed with 0x%x\n";
      }
    }
    else
    {
      v11 = 1027LL;
      v12 = "WERLIVEKERNELREPORTING:%u: ERROR ZwQueryKey failed with 0x%x\n";
    }
    LODWORD(ResultLengtha) = started;
    DbgPrintEx(0x96u, 0, v12, v11, ResultLengtha);
LABEL_48:
    WerpFreeMem(PoolWithTag);
    goto LABEL_49;
  }
  v7 = 979LL;
  v8 = "WERLIVEKERNELREPORTING:%u: ERROR WerpGetRegistryKey failed for the busy key 0x%x\n";
LABEL_5:
  LODWORD(ResultLength) = RegistryKey;
  DbgPrintEx(0x96u, 0, v8, v7, ResultLength);
LABEL_49:
  if ( KeyHandlea )
  {
    ZwClose(KeyHandlea);
    KeyHandlea = 0LL;
  }
  if ( v32 )
  {
    WerpFreeMem(v32);
  }
  if ( PortHandle )
  {
    ZwClose(PortHandle);
  }
  return (unsigned int)v6;
}
