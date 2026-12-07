/*
 * XREFs of ?push_back@?$vector@UFlipPropertyItem@@V?$allocator@UFlipPropertyItem@@@std@@@std@@QEAAX$$QEAUFlipPropertyItem@@@Z
 * Callers:
 *     ?Present@CCaptureRenderTarget@@MEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@UFlipPropertyItem@@@?$vector@UFlipPropertyItem@@V?$allocator@UFlipPropertyItem@@@std@@@std@@AEAAPEAUFlipPropertyItem@@QEAU2@$$QEAU2@@Z
 */

char *__fastcall std::vector<FlipPropertyItem>::push_back(_QWORD *a1, _OWORD *a2)
{
  __int64 v3; // rdx
  char *result; // rax

  v3 = a1[1];
  if ( v3 == a1[2] )
  {
    return std::vector<FlipPropertyItem>::_Emplace_reallocate<FlipPropertyItem>(a1, (_BYTE *)v3, a2);
  }
  *(_OWORD *)v3 = *a2;
  *(_OWORD *)(v3 + 16) = a2[1];
  a1[1] += 32LL;
  return result;
}
