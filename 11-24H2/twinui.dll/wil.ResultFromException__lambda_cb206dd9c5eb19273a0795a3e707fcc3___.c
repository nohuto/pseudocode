/*
 * XREFs of wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___
 * Callers:
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBUCRect@Geometry@@@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAPEAUCRect@Geometry@@QEAU23@AEBU23@@Z
 */

__int64 __fastcall wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___(__int64 *a1)
{
  __int64 v2; // rcx
  _OWORD *v3; // r8
  char *v4; // rdx
  wil *v5; // rcx

  v2 = *a1;
  v3 = (_OWORD *)a1[1];
  v4 = *(char **)(v2 + 8);
  if ( v4 == *(char **)(v2 + 16) )
  {
    try
    {
      std::vector<Geometry::CRect>::_Emplace_reallocate<Geometry::CRect const &>(v2, v4, v3);
    }
    catch ( ... )
    {
      return (unsigned int)wil::ResultFromCaughtException(v5);
    }
  }
  else
  {
    *(_OWORD *)v4 = *v3;
    *(_QWORD *)(v2 + 8) += 16LL;
  }
  return 0LL;
}
