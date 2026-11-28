/*
 * XREFs of McTemplateK0qq_EtwWriteTransfer @ 0x1401345DC
 * Callers:
 *     IppProcessDeliverList @ 0x140008DF0 (IppProcessDeliverList.c)
 *     IpNlpSetSessionInfo @ 0x14008BE50 (IpNlpSetSessionInfo.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1400FD53C (FlpModifyTaskOffloadCapabilities.c)
 *     IpFlcAddSubInterface @ 0x14010F790 (IpFlcAddSubInterface.c)
 *     TcpGlobalTimeoutHandler @ 0x140117C50 (TcpGlobalTimeoutHandler.c)
 *     TcpUpdateGlobalTimer @ 0x140117D1C (TcpUpdateGlobalTimer.c)
 *     TcpUpdateFastopenKey @ 0x140117E14 (TcpUpdateFastopenKey.c)
 *     Ipv4pValidateHopByHopOptionsForSend @ 0x14011FA30 (Ipv4pValidateHopByHopOptionsForSend.c)
 *     IppTraceNsUnderDs @ 0x14012BB84 (IppTraceNsUnderDs.c)
 *     EQoSpProcessPolicyChange @ 0x140141D44 (EQoSpProcessPolicyChange.c)
 *     TcpAfRundown @ 0x1401481DC (TcpAfRundown.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x14014EF08 (TcpInitializeFastopenKeyGeneration.c)
 *     TcpCleanupAf @ 0x140155AA0 (TcpCleanupAf.c)
 *     TcpInitializeAf @ 0x140155B50 (TcpInitializeAf.c)
 *     UdpCleanupAf @ 0x140158920 (UdpCleanupAf.c)
 *     UdpInitializeAf @ 0x140158980 (UdpInitializeAf.c)
 *     Ipv4pReassembleDatagram @ 0x14019419C (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x14019889C (Ipv6pReassembleDatagram.c)
 *     Ipv6pValidateHopByHopOptionsForSend @ 0x140198F20 (Ipv6pValidateHopByHopOptionsForSend.c)
 *     RssControlAddInterface @ 0x1402614A0 (RssControlAddInterface.c)
 *     EQoSProcessQoSPolicies @ 0x1402621D0 (EQoSProcessQoSPolicies.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        __int64 a5)
{
  _QWORD v6[3]; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+48h] [rbp-30h]
  int v8; // [rsp+4Ch] [rbp-2Ch]
  __int64 *v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+5Ch] [rbp-1Ch]
  int v12; // [rsp+98h] [rbp+20h] BYREF

  v12 = a4;
  v6[2] = &v12;
  v7 = 4;
  v8 = 0;
  v9 = &a5;
  v10 = 4;
  v11 = 0;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
