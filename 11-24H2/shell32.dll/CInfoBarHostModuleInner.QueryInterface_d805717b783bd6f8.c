/*
 * XREFs of ?QueryInterface@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z
 *     ?QueryInterface@CInfoBarHostModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CInfoBarHostModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CInfoBarHostModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CInfoBarHostModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CInfoBarHostModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

int __fastcall CInfoBarHostModuleInner::QueryInterface(CInfoBarHostModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805FAFA0, riid, ppv);
  if ( result < 0 )
  {
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
