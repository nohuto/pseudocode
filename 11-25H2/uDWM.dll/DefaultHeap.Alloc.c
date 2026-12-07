/*
 * XREFs of ?Alloc@DefaultHeap@@SAPEAX_K@Z
 * Callers:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AllocTableData@?$CGenericTableMap@PEAUHWND__@@VMagnifierTableElement@CMagnifierControl@@@@CAPEAXPEAU_RTL_GENERIC_TABLE@@K@Z
 *     ?HandleKeystateFeedbackMessage@CContactManager@@QEAAJ_NI@Z
 *     ?HrAlloc@@YAJ_KPEAPEAX@Z
 *     ?HrgnFromRects@@YAJPEBUtagRECT@@IPEAPEAUHRGN__@@@Z
 *     ?HrMalloc@@YAJ_K0PEAPEAX@Z
 *     ?ImmediateCancelLivePreview@CDesktopManager@@QEAAJXZ
 *     ?LoadFeedbackString@CContactManager@@IEAAPEAGPEAUHINSTANCE__@@HPEAH@Z
 *     ?PostActivateLivePreview@CDesktopManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_ACTIVATELIVEPREVIEW@@@Z
 *     ?Realloc@DefaultHeap@@SAPEAXPEAX_K@Z
 *     ?SetClipMargins@CAtlasedRectsVisual@@QEAAJPEBU_MARGINS@@@Z
 *     ?SetTitle@CWindowData@@QEAAJPEAGH@Z
 * Callees:
 *     <none>
 */

LPVOID __fastcall DefaultHeap::Alloc(SIZE_T a1)
{
  return HeapAlloc(g_hProcessHeap, 0, a1);
}
