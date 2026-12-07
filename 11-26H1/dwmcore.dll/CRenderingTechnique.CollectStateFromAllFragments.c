/*
 * XREFs of ?CollectStateFromAllFragments@CRenderingTechnique@@AEAAXXZ
 * Callers:
 *     ??0CRenderingTechnique@@QEAA@PEAVCBrushRenderingGraph@@$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$emplace_back@UFragmentStackEntry@CFragmentIterator@@@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@QEAAAEAUFragmentStackEntry@CFragmentIterator@@$$QEAU23@@Z
 *     ?CollectStateFromFragment@CRenderingTechnique@@AEAAXPEAVCRenderingTechniqueFragment@@@Z
 *     ?FindFirst@CFragmentIterator@@AEAAXXZ
 *     ?pop_back@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@QEAAXXZ
 */

void __fastcall CRenderingTechnique::CollectStateFromAllFragments(CRenderingTechnique *this)
{
  __int128 v2; // kr00_16
  __int128 v3; // [rsp+20h] [rbp-30h] BYREF
  __int128 v4; // [rsp+30h] [rbp-20h] BYREF
  __int64 v5; // [rsp+40h] [rbp-10h]

  *(_QWORD *)&v3 = *((_QWORD *)this + 1);
  v5 = 0LL;
  DWORD2(v3) = 0;
  v4 = 0LL;
  std::vector<CFragmentIterator::FragmentStackEntry>::emplace_back<CFragmentIterator::FragmentStackEntry>(
    (__int64)&v4,
    &v3);
LABEL_2:
  CFragmentIterator::FindFirst((CFragmentIterator *)&v4);
  v2 = v4;
  while ( (__int64)(*((_QWORD *)&v2 + 1) - v2) >> 4 )
  {
    CRenderingTechnique::CollectStateFromFragment(
      this,
      *(struct CRenderingTechniqueFragment **)(*((_QWORD *)&v2 + 1) - 16LL));
    std::vector<CFragmentIterator::FragmentStackEntry>::pop_back((__int64)&v4);
    v2 = v4;
    if ( (__int64)(*((_QWORD *)&v4 + 1) - v4) >> 4 )
    {
      ++*(_DWORD *)(*((_QWORD *)&v4 + 1) - 8LL);
      goto LABEL_2;
    }
  }
  if ( (_QWORD)v2 )
  {
    std::_Deallocate<16>((void *)v2, (v5 - v2) & 0xFFFFFFFFFFFFFFF0uLL);
  }
}
