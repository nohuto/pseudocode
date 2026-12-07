/*
 * XREFs of ?HasBlurredWallpaperBackdropInput@CRenderingTechnique@@QEBA_NXZ
 * Callers:
 *     ?CheckBackdropInputs@CBrushRenderingGraphBuilder@@IEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$emplace_back@UFragmentStackEntry@CFragmentIterator@@@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@QEAAAEAUFragmentStackEntry@CFragmentIterator@@$$QEAU23@@Z
 *     ?FindFirst@CFragmentIterator@@AEAAXXZ
 *     ?HasBlurredWallpaperBackdropInput@CRenderingTechniqueFragment@@QEBA_NPEBVCBrushRenderingGraph@@@Z
 *     ?pop_back@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@QEAAXXZ
 */

bool __fastcall CRenderingTechnique::HasBlurredWallpaperBackdropInput(CRenderingTechnique *this)
{
  __int128 v2; // kr00_16
  __int128 v4; // [rsp+20h] [rbp-30h] BYREF
  __int128 v5; // [rsp+30h] [rbp-20h] BYREF
  __int64 v6; // [rsp+40h] [rbp-10h]

  *(_QWORD *)&v4 = *((_QWORD *)this + 1);
  v6 = 0LL;
  DWORD2(v4) = 0;
  v5 = 0LL;
  std::vector<CFragmentIterator::FragmentStackEntry>::emplace_back<CFragmentIterator::FragmentStackEntry>(
    (__int64)&v5,
    &v4);
LABEL_2:
  CFragmentIterator::FindFirst((CFragmentIterator *)&v5);
  v2 = v5;
  while ( (__int64)(*((_QWORD *)&v2 + 1) - v2) >> 4 )
  {
    if ( CRenderingTechniqueFragment::HasBlurredWallpaperBackdropInput(
           *(CRenderingTechniqueFragment **)(*((_QWORD *)&v2 + 1) - 16LL),
           *(const struct CBrushRenderingGraph **)this) )
    {
      v2 = v5;
      break;
    }
    std::vector<CFragmentIterator::FragmentStackEntry>::pop_back((__int64)&v5);
    v2 = v5;
    if ( (__int64)(*((_QWORD *)&v5 + 1) - v5) >> 4 )
    {
      ++*(_DWORD *)(*((_QWORD *)&v5 + 1) - 8LL);
      goto LABEL_2;
    }
  }
  if ( (_QWORD)v2 )
  {
    std::_Deallocate<16>((void *)v2, (v6 - v2) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  return *((_QWORD *)&v2 + 1) != (_QWORD)v2;
}
