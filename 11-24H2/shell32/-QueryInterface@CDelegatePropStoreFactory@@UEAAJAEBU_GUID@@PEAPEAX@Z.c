/*
 * XREFs of ?QueryInterface@CDelegatePropStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805AA160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDelegatePropStoreFactory::QueryInterface(
        CDelegatePropStoreFactory *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CDelegatePropStoreFactory::QueryInterface'::`2'::qit, a2, a3);
}
