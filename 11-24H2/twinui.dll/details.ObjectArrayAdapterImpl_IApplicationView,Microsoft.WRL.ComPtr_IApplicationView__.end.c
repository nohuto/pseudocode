/*
 * XREFs of ?end@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ
 * Callers:
 *     ?ControlGained@CompactOverlayPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z
 *     ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z
 * Callees:
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::end(
        __int64 a1,
        __int64 a2)
{
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::Iterator(
    a2,
    a1,
    *(_DWORD *)(a1 + 8));
  return a2;
}
