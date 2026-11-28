/*
 * XREFs of ?QueryInterface@SyncProviderRecycleBinsContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013D670
 * Callers:
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18038DC50 (-QueryInterface@SyncProviderRecycleBinsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18038DC70 (-QueryInterface@SyncProviderRecycleBinsContainer@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18038DC90 (-QueryInterface@SyncProviderRecycleBinsContainer@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18038DCB0 (-QueryInterface@SyncProviderRecycleBinsContainer@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
      return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
