/*
 * XREFs of ??$_Destroy_range@V?$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@UViewSizePair@@@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAAPEAUViewSizePair@@QEAU2@$$QEAU2@@Z
 *     ??$_Uninitialized_move@PEAUViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@YAPEAUViewSizePair@@QEAU1@0PEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z
 *     ??1?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ
 *     _std::vector_ViewSizePair_std::allocator_ViewSizePair___::_Emplace_reallocate_ViewSizePair__::_1_::catch$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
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
