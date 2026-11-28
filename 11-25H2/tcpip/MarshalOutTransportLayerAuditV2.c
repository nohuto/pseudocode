/*
 * XREFs of MarshalOutTransportLayerAuditV2 @ 0x1400C0970
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x140055D10 (WfpProcessOutTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x140057260 (IppInspectLocalDatagramsOut.c)
 *     WfpProcessInTransportStackIndicationFast @ 0x1400C0370 (WfpProcessInTransportStackIndicationFast.c)
 *     TlShimInspectTcpTransportReceiveFast @ 0x1400C05E0 (TlShimInspectTcpTransportReceiveFast.c)
 * Callees:
 *     SetSocketInfoAudit @ 0x1400C0CF4 (SetSocketInfoAudit.c)
 */

__int64 __fastcall MarshalOutTransportLayerAuditV2(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  __int64 v4; // r10
  __int64 v5; // r11
  unsigned __int8 *v6; // r11
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a2 + 272) = *(_DWORD *)(a1 + 48);
  SetSocketInfoAudit(
    **(_QWORD **)(*(_QWORD *)v2 + 16LL),
    *(unsigned __int16 *)(a1 + 42),
    *(unsigned __int16 *)(a1 + 40),
    a2 + 8);
  SetSocketInfoAudit(*(_QWORD *)(v5 + 8), *(unsigned __int16 *)(v4 + 44), *(unsigned __int16 *)(v4 + 40), a2 + 136);
  *(_QWORD *)(a2 + 376) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 8LL) + 16LL);
  *(_DWORD *)(a2 + 396) = 14593;
  result = v6[44];
  *(_DWORD *)(a2 + 400) = result;
  return result;
}
