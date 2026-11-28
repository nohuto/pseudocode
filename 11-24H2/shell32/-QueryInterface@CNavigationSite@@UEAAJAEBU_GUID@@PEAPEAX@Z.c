/*
 * XREFs of ?QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A2520
 * Callers:
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A1DE8 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800A1FD0 (-GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A23A8 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180125A80 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CNavigationSite@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802CA960 (-QueryInterface@CNavigationSite@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CNavigationSite@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802CA970 (-QueryInterface@CNavigationSite@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CNavigationSite@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802CA980 (-QueryInterface@CNavigationSite@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNavigationSite::QueryInterface(CNavigationSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CNavigationSite::QueryInterface'::`2'::qit, a2, a3);
}
