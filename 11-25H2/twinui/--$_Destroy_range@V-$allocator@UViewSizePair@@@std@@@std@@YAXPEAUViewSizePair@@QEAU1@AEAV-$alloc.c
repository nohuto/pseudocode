/*
 * XREFs of ??$_Destroy_range@V?$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z @ 0x180178F18
 * Callers:
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x1800B9790 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800BD1D0 (-MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ??1?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x18010AAAC (--1-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@UViewSizePair@@@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAAPEAUViewSizePair@@QEAU2@$$QEAU2@@Z @ 0x180179200 (--$_Emplace_reallocate@UViewSizePair@@@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@.c)
 *     ??$_Uninitialized_move@PEAUViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@YAPEAUViewSizePair@@QEAU1@0PEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z @ 0x18017937C (--$_Uninitialized_move@PEAUViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@YAPEAUViewSizeP.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x180179CF0 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x18017AD90 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x18017B210 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x18017B4BC (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z.c)
 *     _std::vector_ViewSizePair_std::allocator_ViewSizePair___::_Emplace_reallocate_ViewSizePair__::_1_::catch$1 @ 0x1803BA5D9 (_std--vector_ViewSizePair_std--allocator_ViewSizePair___--_Emplace_reallocate_ViewSizePair__--_1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<ViewSizePair>>(__int64 *a1, __int64 *a2)
{
  __int64 *v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v3);
      v3 += 2;
    }
    while ( v3 != a2 );
  }
  return result;
}
