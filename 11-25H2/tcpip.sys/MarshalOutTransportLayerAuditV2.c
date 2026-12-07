/*
 * XREFs of MarshalOutTransportLayerAuditV2
 * Callers:
 *     IppInspectLocalDatagramsOut
 *     TlShimInspectTcpTransportReceiveFast
 *     WfpProcessInTransportStackIndicationFast
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     SetSocketInfoAudit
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
  SetSocketInfoAudit(**(unsigned int ***)(*(_QWORD *)v2 + 16LL), *(_WORD *)(a1 + 42), *(_WORD *)(a1 + 40), a2 + 8);
  SetSocketInfoAudit(*(unsigned int **)(v5 + 8), *(_WORD *)(v4 + 44), *(_WORD *)(v4 + 40), a2 + 136);
  *(_QWORD *)(a2 + 376) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 8LL) + 16LL);
  *(_DWORD *)(a2 + 396) = 14593;
  result = v6[44];
  *(_DWORD *)(a2 + 400) = result;
  return result;
}
