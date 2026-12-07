/*
 * XREFs of ?QueryInterface@SyncProviderRecycleBinsContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

int __fastcall SyncProviderRecycleBinsContainer::QueryInterface(
        SyncProviderRecycleBinsContainer *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180620418, riid, ppv);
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
