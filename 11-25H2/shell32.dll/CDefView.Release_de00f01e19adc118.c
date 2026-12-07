/*
 * XREFs of ?Release@CDefView@@WGA@EAAKXZ
 * Callers:
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ
 */

__int64 __fastcall CDefView::Release(__int64 a1)
{
  return CDefView::Release((CDefView *)(a1 - 96));
}
