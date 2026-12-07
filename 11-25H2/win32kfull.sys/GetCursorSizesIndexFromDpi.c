/*
 * XREFs of GetCursorSizesIndexFromDpi
 * Callers:
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     ?GetVirtualizedCursorSize@@YAXPEAUtagCURSOR@@PECH1@Z
 *     ?GetVirtualizedDpiCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 *     _DrawIconEx
 *     _ScaleSystemMetricForDPIWithoutCache
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCursorSizesIndexFromDpi(unsigned int a1)
{
  if ( a1 < 0x90 )
  {
    return 0LL;
  }
  if ( a1 < 0xC0 )
  {
    return 1LL;
  }
  if ( a1 >= 0x120 )
  {
    return 4 - (unsigned int)(a1 < 0x180);
  }
  return 2LL;
}
