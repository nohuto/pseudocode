/*
 * XREFs of ?QueryInterface@CReadingPaneModule@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CReadingPaneModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CReadingPaneModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CReadingPaneModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CReadingPaneModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

int __fastcall CReadingPaneModule::QueryInterface(CReadingPaneModule *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_18061FFC8, riid, ppv);
  if ( result < 0 )
  {
    result = QISearch(this, &`CFrameModule::QueryInterface'::`2'::qit, riid, ppv);
    if ( result < 0 )
    {
      return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
    }
  }
  return result;
}
