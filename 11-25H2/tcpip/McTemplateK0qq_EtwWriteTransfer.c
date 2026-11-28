/*
 * XREFs of McTemplateK0qq_EtwWriteTransfer @ 0x14013476C
 * Callers:
 *     IppProcessDeliverList @ 0x140008DF0 (IppProcessDeliverList.c)
 *     IpNlpSetSessionInfo @ 0x14008C210 (IpNlpSetSessionInfo.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1400FD7DC (FlpModifyTaskOffloadCapabilities.c)
 *     IpFlcAddSubInterface @ 0x14010FA30 (IpFlcAddSubInterface.c)
 *     TcpGlobalTimeoutHandler @ 0x140117EF0 (TcpGlobalTimeoutHandler.c)
 *     TcpUpdateGlobalTimer @ 0x140117FBC (TcpUpdateGlobalTimer.c)
 *     TcpUpdateFastopenKey @ 0x1401180B4 (TcpUpdateFastopenKey.c)
 *     Ipv4pValidateHopByHopOptionsForSend @ 0x14011FCD0 (Ipv4pValidateHopByHopOptionsForSend.c)
 *     IppTraceNsUnderDs @ 0x14012BE24 (IppTraceNsUnderDs.c)
 *     EQoSpProcessPolicyChange @ 0x140141ED4 (EQoSpProcessPolicyChange.c)
 *     TcpAfRundown @ 0x14014836C (TcpAfRundown.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x14014EE5C (TcpInitializeFastopenKeyGeneration.c)
 *     TcpCleanupAf @ 0x140155880 (TcpCleanupAf.c)
 *     TcpInitializeAf @ 0x140155930 (TcpInitializeAf.c)
 *     UdpCleanupAf @ 0x140158700 (UdpCleanupAf.c)
 *     UdpInitializeAf @ 0x140158760 (UdpInitializeAf.c)
 *     Ipv4pReassembleDatagram @ 0x140193F8C (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x14019868C (Ipv6pReassembleDatagram.c)
 *     Ipv6pValidateHopByHopOptionsForSend @ 0x140198D10 (Ipv6pValidateHopByHopOptionsForSend.c)
 *     RssControlAddInterface @ 0x1402614A0 (RssControlAddInterface.c)
 *     EQoSProcessQoSPolicies @ 0x1402621D0 (EQoSProcessQoSPolicies.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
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
