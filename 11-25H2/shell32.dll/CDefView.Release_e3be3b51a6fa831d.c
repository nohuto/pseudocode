/*
 * XREFs of ?Release@CDefView@@W7EAAKXZ
 * Callers:
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ
 */

__int64 __fastcall CDefView::Release(__int64 a1)
{
  return CDefView::Release((CDefView *)(a1 - 8));
}
