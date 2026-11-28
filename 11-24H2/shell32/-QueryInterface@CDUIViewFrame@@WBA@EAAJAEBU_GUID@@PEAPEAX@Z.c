/*
 * XREFs of ?QueryInterface@CDUIViewFrame@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180423E30
 * Callers:
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A1DE8 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800A1FD0 (-GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A23A8 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180125A80 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUIViewFrame::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDUIViewFrame::QueryInterface((CDUIViewFrame *)(a1 - 16), a2, a3);
}
