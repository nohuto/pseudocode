/*
 * XREFs of ?QueryInterface@CCDBurnFolderPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F3E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurnFolderPropertyStoreFactory::QueryInterface(
        CCDBurnFolderPropertyStoreFactory *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CDelegatePropStoreFactory::QueryInterface'::`2'::qit, a2, a3);
}
