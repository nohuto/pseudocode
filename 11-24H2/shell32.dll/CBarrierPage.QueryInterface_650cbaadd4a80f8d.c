/*
 * XREFs of ?QueryInterface@CBarrierPage@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CBarrierPage@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBarrierPage@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBarrierPage@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBarrierPage@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBarrierPage@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

int __fastcall CBarrierPage::QueryInterface(CBarrierPage *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CBarrierPage::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
  {
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
