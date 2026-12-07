/*
 * XREFs of ?GetBackdropBrushNoRef@CRenderingTechnique@@QEBAPEBVCBackdropBrush@@XZ
 * Callers:
 *     ?CheckBackdropInputs@CBrushRenderingGraphBuilder@@IEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$emplace_back@UFragmentStackEntry@CFragmentIterator@@@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@QEAAAEAUFragmentStackEntry@CFragmentIterator@@$$QEAU23@@Z
 *     ?FindFirst@CFragmentIterator@@AEAAXXZ
 *     ?GetBackdropBrushNoRef@CRenderingTechniqueFragment@@QEBAPEBVCBackdropBrush@@PEBVCBrushRenderingGraph@@@Z
 *     ?pop_back@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@QEAAXXZ
 */

const struct CBackdropBrush *__fastcall CRenderingTechnique::GetBackdropBrushNoRef(CRenderingTechnique *this)
{
  const struct CBackdropBrush *BackdropBrushNoRef; // rbx
  void *v3; // r8
  __int64 v4; // r9
  __int128 v6; // [rsp+20h] [rbp-30h] BYREF
  __int128 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+40h] [rbp-10h]

  BackdropBrushNoRef = 0LL;
  *(_QWORD *)&v6 = *((_QWORD *)this + 1);
  v8 = 0LL;
  DWORD2(v6) = 0;
  v7 = 0LL;
  std::vector<CFragmentIterator::FragmentStackEntry>::emplace_back<CFragmentIterator::FragmentStackEntry>(
    (__int64)&v7,
    &v6);
LABEL_2:
  CFragmentIterator::FindFirst((CFragmentIterator *)&v7);
  v4 = *((_QWORD *)&v7 + 1);
  v3 = (void *)v7;
  while ( (v4 - (__int64)v3) >> 4 )
  {
    BackdropBrushNoRef = CRenderingTechniqueFragment::GetBackdropBrushNoRef(
                           *(CRenderingTechniqueFragment **)(v4 - 16),
                           *(const struct CBrushRenderingGraph **)this);
    if ( BackdropBrushNoRef )
    {
      v3 = (void *)v7;
      break;
    }
    std::vector<CFragmentIterator::FragmentStackEntry>::pop_back((__int64)&v7);
    v4 = *((_QWORD *)&v7 + 1);
    v3 = (void *)v7;
    if ( (__int64)(*((_QWORD *)&v7 + 1) - v7) >> 4 )
    {
      ++*(_DWORD *)(*((_QWORD *)&v7 + 1) - 8LL);
      goto LABEL_2;
    }
  }
  if ( v3 )
  {
    std::_Deallocate<16>(v3, (v8 - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  return BackdropBrushNoRef;
}
