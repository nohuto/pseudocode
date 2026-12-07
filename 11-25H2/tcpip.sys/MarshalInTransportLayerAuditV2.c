/*
 * XREFs of MarshalInTransportLayerAuditV2
 * Callers:
 *     IppInspectLocalDatagramsOut
 *     TlShimInspectTcpTransportReceiveFast
 *     WfpProcessInTransportStackIndicationFast
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     SetSocketInfoAudit
 */

__int64 __fastcall MarshalInTransportLayerAuditV2(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // r11
  __int64 v4; // r10
  __int64 v5; // r11
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a2 + 272) = *(_DWORD *)(a1 + 48);
  SetSocketInfoAudit(
    **(unsigned int ***)(*(_QWORD *)(v2 + 32) + 16LL),
    *(_WORD *)(a1 + 42),
    *(_WORD *)(a1 + 40),
    a2 + 8);
  SetSocketInfoAudit(*(unsigned int **)(v2 + 24), *(_WORD *)(v4 + 44), *(_WORD *)(v4 + 40), v3 + 136);
  *(_QWORD *)(v5 + 376) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 32) + 8LL) + 16LL);
  *(_DWORD *)(v5 + 396) = 14592;
  *(_DWORD *)(v5 + 400) = *(_BYTE *)(v2 + 16) & 1;
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 32) + 24LL) == 3 )
  {
    *(_DWORD *)(v5 + 360) = 1;
  }
  result = *(_QWORD *)(v2 + 32);
  if ( *(_DWORD *)(result + 24) == 4 )
  {
    *(_DWORD *)(v5 + 360) = 2;
  }
  return result;
}
