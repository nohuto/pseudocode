/*
 * XREFs of ?QueryInterface@CTemplateBackground@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180033990
 * Callers:
 *     ?DUI_SendSelectedItemChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180031F50 (-DUI_SendSelectedItemChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x1800326C0 (-DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180032ED0 (-DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180033080 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?QueryInterface@CTemplateBackground@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180365980 (-QueryInterface@CTemplateBackground@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTemplateBackground@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803659A0 (-QueryInterface@CTemplateBackground@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTemplateBackground@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803659C0 (-QueryInterface@CTemplateBackground@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTemplateBackground@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803659E0 (-QueryInterface@CTemplateBackground@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTemplateBackground::QueryInterface(CTemplateBackground *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805FAF70, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
