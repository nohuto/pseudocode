/*
 * XREFs of ?QueryInterface@SyncProviderRecycleBinsContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801465B0
 * Callers:
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180386220 (-QueryInterface@SyncProviderRecycleBinsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180386240 (-QueryInterface@SyncProviderRecycleBinsContainer@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180386260 (-QueryInterface@SyncProviderRecycleBinsContainer@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180386280 (-QueryInterface@SyncProviderRecycleBinsContainer@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SyncProviderRecycleBinsContainer::QueryInterface(
        SyncProviderRecycleBinsContainer *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806099A0, riid, ppv);
  if ( result < 0 )
  {
    result = QISearch(this, &`CFrameModule::QueryInterface'::`2'::qit, riid, ppv);
    if ( result < 0 )
      return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
