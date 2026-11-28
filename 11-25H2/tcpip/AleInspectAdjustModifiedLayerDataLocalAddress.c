/*
 * XREFs of AleInspectAdjustModifiedLayerDataLocalAddress @ 0x14015FD78
 * Callers:
 *     AleInspectConnectRequest @ 0x14008939C (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x140105190 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall AleInspectAdjustModifiedLayerDataLocalAddress(__int64 a1, _OWORD *a2)
{
  while ( *(_QWORD *)(a1 + 272) && (*(_DWORD *)(a1 + 316) & 0x10000) == 0 )
    a1 = *(_QWORD *)(a1 + 272);
  *a2 = *(_OWORD *)a1;
  a2[1] = *(_OWORD *)(a1 + 16);
  a2[2] = *(_OWORD *)(a1 + 32);
  a2[3] = *(_OWORD *)(a1 + 48);
  a2[4] = *(_OWORD *)(a1 + 64);
  a2[5] = *(_OWORD *)(a1 + 80);
  a2[6] = *(_OWORD *)(a1 + 96);
  a2[7] = *(_OWORD *)(a1 + 112);
}
