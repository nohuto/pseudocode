/*
 * XREFs of WerKernelSubmitReportForHungProcess
 * Callers:
 *     _lambda_ee4856d16542b31eb6609ee4cd7f16f7_::_lambda_invoker_cdecl_
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     WerpAllocateAndInitializeSid
 *     WerpFreeMem
 *     WerStartSystemErrorHandler
 *     WerWaitForSystemErrorHandler
 */

__int64 __fastcall WerKernelSubmitReportForHungProcess(int a1, int a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  int started; // eax
  __int64 v11; // r9
  const CHAR *v12; // r8
  NTSTATUS v13; // eax
  int Flags; // [rsp+20h] [rbp-E0h]
  ULONG Flagsa[2]; // [rsp+20h] [rbp-E0h]
  int RequiredServerSid; // [rsp+28h] [rbp-D8h]
  int ConnectionMessage; // [rsp+30h] [rbp-D0h]
  int BufferLength; // [rsp+38h] [rbp-C8h]
  int OutMessageAttributes; // [rsp+40h] [rbp-C0h]
  int InMessageAttributes; // [rsp+48h] [rbp-B8h]
  PSID v22; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE PortHandle; // [rsp+68h] [rbp-98h] BYREF
  __int64 SystemInformation; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR v25; // [rsp+78h] [rbp-88h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+C0h] [rbp-40h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+D0h] [rbp-30h] BYREF
  _PORT_MESSAGE SendMessageW; // [rsp+120h] [rbp+20h] BYREF
  int v31; // [rsp+148h] [rbp+48h]
  int v32; // [rsp+150h] [rbp+50h]
  int v33; // [rsp+190h] [rbp+90h]
  int v34; // [rsp+228h] [rbp+128h]
  int v35; // [rsp+680h] [rbp+580h]
  int v36; // [rsp+684h] [rbp+584h]
  _PORT_MESSAGE ReceiveMessage; // [rsp+6A0h] [rbp+5A0h] BYREF
  int v38; // [rsp+6CCh] [rbp+5CCh]

  PortHandle = 0LL;
  memset_0(&SendMessageW, 0, 0x578uLL);
  memset_0(&ReceiveMessage, 0, 0x578uLL);
  v25 = 0LL;
  v22 = 0LL;
  DestinationString = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  memset(&ObjectAttributes, 0, 44);
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  SystemInformation = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\WindowsErrorReportingServicePort");
  memset_0(&PortAttributes, 0, sizeof(PortAttributes));
  PortAttributes.MaxMessageLength = 1400LL;
  v9 = WerpAllocateAndInitializeSid(
         &IdentifierAuthority,
         v6,
         v7,
         v8,
         Flags,
         RequiredServerSid,
         ConnectionMessage,
         BufferLength,
         OutMessageAttributes,
         InMessageAttributes,
         &v22);
  if ( v9 >= 0 )
  {
    started = WerStartSystemErrorHandler();
    v9 = started;
    if ( started < 0 )
    {
      v11 = 1369LL;
      v12 = "WERLIVEKERNELREPORTING:%u: ERROR WerStartSystemErrorHandler failed with 0x%x\n";
LABEL_4:
      Flagsa[0] = started;
      DbgPrintEx(0x96u, 0, v12, v11, *(_QWORD *)Flagsa);
      goto LABEL_21;
    }
    started = ZwQuerySystemInformation(SystemErrorPortTimeouts, &SystemInformation, 8u, 0LL);
    v9 = started;
    if ( started < 0 )
    {
      v11 = 1384LL;
      v12 = "WERLIVEKERNELREPORTING:%u: ERROR ZwQuerySysInfo(ErrorPortTimeouts) failed with 0x%x\n";
      goto LABEL_4;
    }
    started = WerWaitForSystemErrorHandler(SystemInformation);
    v9 = started;
    if ( started < 0 )
    {
      v11 = 1391LL;
      v12 = "WERLIVEKERNELREPORTING:%u: ERROR WerWaitForSystemErrorHandler failed with 0x%x\n";
      goto LABEL_4;
    }
    if ( started == 258 )
    {
      started = -1073740973;
      v12 = "WERLIVEKERNELREPORTING:%u: ERROR WerWaitForSystemErrorHandler timed out, failing the call with 0x%x\n";
      v9 = -1073740973;
      v11 = 1398LL;
      goto LABEL_4;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    started = ZwAlpcConnectPort(
                &PortHandle,
                &DestinationString,
                &ObjectAttributes,
                &PortAttributes,
                0x20000u,
                v22,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
    v9 = started;
    if ( started < 0 )
    {
      v11 = 1421LL;
      v12 = "WERLIVEKERNELREPORTING:%u: ERROR ZwAlpcConnectPort failed with 0x%x\n";
      goto LABEL_4;
    }
    if ( started == 258 )
    {
      started = -1073740973;
      v12 = "WERLIVEKERNELREPORTING:%u: ERROR ZwAlpcConnectPort timed out, failing the call with 0x%x\n";
      v9 = -1073740973;
      v11 = 1428LL;
      goto LABEL_4;
    }
    SendMessageW.u1.Length = 91751760;
    v31 = 0x10000000;
    v32 = a1;
    v33 = a2;
    v34 = -1073741637;
    v36 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v25 = 1400LL;
    v35 = a3;
    ReceiveMessage.u1.Length = 91751760;
    v13 = ZwAlpcSendWaitReceivePort(PortHandle, 0x20000u, &SendMessageW, 0LL, &ReceiveMessage, &v25, 0LL, 0LL);
    v9 = v13;
    if ( v13 < 0 || v13 == STATUS_TIMEOUT )
    {
      DbgPrintEx(0x96u, 0, "WERLIVEKERNELREPORTING:%u: ERROR ZwAlpcSendWaitReceivePort failed\n", 1459);
    }
    else if ( v38 >= 0 )
    {
      v9 = 0;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WERLIVEKERNELREPORTING:%u: ERROR Service returned failure\n", 1465);
      v9 = -1073741823;
    }
  }
LABEL_21:
  if ( v22 )
  {
    WerpFreeMem(v22);
  }
  if ( PortHandle )
  {
    ZwClose(PortHandle);
  }
  return (unsigned int)v9;
}
