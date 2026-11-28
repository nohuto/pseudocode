/*
 * XREFs of wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___ @ 0x180178E6C
 * Callers:
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x1800B9AB4 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBUCRect@Geometry@@@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAPEAUCRect@Geometry@@QEAU23@AEBU23@@Z @ 0x1801790CC (--$_Emplace_reallocate@AEBUCRect@Geometry@@@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geomet.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___(__int64 *a1)
{
  __int64 v2; // rcx
  _OWORD *v3; // rdx
  wil *v4; // rcx

  v2 = *a1;
  v3 = *(_OWORD **)(v2 + 8);
  if ( v3 == *(_OWORD **)(v2 + 16) )
  {
    try
    {
      std::vector<Geometry::CRect>::_Emplace_reallocate<Geometry::CRect const &>();
    }
    catch ( ... )
    {
      return (unsigned int)wil::ResultFromCaughtException(v4);
    }
  }
  else
  {
    *v3 = *(_OWORD *)a1[1];
    *(_QWORD *)(v2 + 8) += 16LL;
  }
  return 0LL;
}
