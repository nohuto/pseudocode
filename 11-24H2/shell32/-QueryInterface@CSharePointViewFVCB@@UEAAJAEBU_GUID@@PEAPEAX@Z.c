/*
 * XREFs of ?QueryInterface@CSharePointViewFVCB@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801866E0
 * Callers:
 *     ?QueryInterface@CBaseShellFolderViewCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180301DE0 (-QueryInterface@CBaseShellFolderViewCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointViewFVCB@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180301DF0 (-QueryInterface@CSharePointViewFVCB@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolderViewCB@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180301E00 (-QueryInterface@CCDBurnFolderViewCB@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointViewFVCB@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180301E10 (-QueryInterface@CSharePointViewFVCB@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolderViewCB@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180301E20 (-QueryInterface@CCDBurnFolderViewCB@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSharePointViewFVCB::QueryInterface(CSharePointViewFVCB *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CBaseShellFolderViewCB::QueryInterface'::`2'::qit, a2, a3);
}
