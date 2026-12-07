/*
 * XREFs of ??$emplace_back@$$T@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@QEAA?A_T$$QEA$$T@Z
 * Callers:
 *     ?RenderSubgraphToIntermediate@CBrushRenderingGraph@@QEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@AEBUD2D_VECTOR_2F@@2PEAUEffectInput@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@$$T@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@AEAAPEAUEffectInput@@QEAU2@$$QEA$$T@Z
 */

char *__fastcall std::vector<EffectInput>::emplace_back<std::nullptr_t>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rdx

  v1 = a1[1];
  if ( v1 == a1[2] )
  {
    return std::vector<EffectInput>::_Emplace_reallocate<std::nullptr_t>(a1, v1);
  }
  *(_QWORD *)v1 = 0LL;
  *(_QWORD *)(v1 + 8) = 0LL;
  *(_BYTE *)(v1 + 16) = 0;
  *(_OWORD *)(v1 + 48) = 0LL;
  v2 = a1[1];
  a1[1] = v2 + 112;
  return (char *)v2;
}
