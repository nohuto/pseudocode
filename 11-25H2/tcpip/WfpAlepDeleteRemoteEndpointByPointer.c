/*
 * XREFs of WfpAlepDeleteRemoteEndpointByPointer @ 0x140041870
 * Callers:
 *     WfpAleDeleteRemoteEndpointLru @ 0x140041F90 (WfpAleDeleteRemoteEndpointLru.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x14014035C (WfpAleDeletePendedRemoteEndpoint.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x140163608 (WfpAleCloseRemoteEndpointConnection.c)
 * Callees:
 *     WfpAlepDeleteEntryFromTable @ 0x140040D20 (WfpAlepDeleteEntryFromTable.c)
 */

void __fastcall WfpAlepDeleteRemoteEndpointByPointer(__int64 a1)
{
  *(_QWORD *)(a1 + 608) = a1 + 600;
  *(_QWORD *)(a1 + 600) = a1 + 600;
  WfpAlepDeleteEntryFromTable(a1);
}
