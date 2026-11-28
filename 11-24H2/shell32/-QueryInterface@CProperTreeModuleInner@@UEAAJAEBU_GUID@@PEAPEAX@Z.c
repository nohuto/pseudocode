/*
 * XREFs of ?QueryInterface@CProperTreeModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180032E60
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180032910 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z @ 0x180032D70 (-DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?QueryInterface@CProperTreeModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180357770 (-QueryInterface@CProperTreeModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180357790 (-QueryInterface@CProperTreeModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803577B0 (-QueryInterface@CProperTreeModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803577D0 (-QueryInterface@CProperTreeModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CProperTreeModuleInner::QueryInterface(CProperTreeModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805FB000, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
