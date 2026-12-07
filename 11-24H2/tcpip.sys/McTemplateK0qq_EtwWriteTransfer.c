/*
 * XREFs of McTemplateK0qq_EtwWriteTransfer
 * Callers:
 *     EQoSpProcessPolicyChange
 *     EQoSProcessQoSPolicies
 *     FlpModifyTaskOffloadCapabilities
 *     IpFlcAddSubInterface
 *     IpNlpSetSessionInfo
 *     IppProcessDeliverList
 *     IppTraceNsUnderDs
 *     Ipv4pReassembleDatagram
 *     Ipv4pValidateHopByHopOptionsForSend
 *     Ipv6pReassembleDatagram
 *     Ipv6pValidateHopByHopOptionsForSend
 *     RssControlAddInterface
 *     TcpAfRundown
 *     TcpCleanupAf
 *     TcpGlobalTimeoutHandler
 *     TcpInitializeAf
 *     TcpInitializeFastopenKeyGeneration
 *     TcpUpdateFastopenKey
 *     TcpUpdateGlobalTimer
 *     UdpCleanupAf
 *     UdpInitializeAf
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0qq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        __int64 a5)
{
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-48h] BYREF
  int *v7; // [rsp+40h] [rbp-38h]
  int v8; // [rsp+48h] [rbp-30h]
  int v9; // [rsp+4Ch] [rbp-2Ch]
  __int64 *v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+5Ch] [rbp-1Ch]
  int v13; // [rsp+98h] [rbp+20h] BYREF

  v13 = a4;
  v7 = &v13;
  v8 = 4;
  v9 = 0;
  v10 = &a5;
  v11 = 4;
  v12 = 0;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 3u, &v6);
}
