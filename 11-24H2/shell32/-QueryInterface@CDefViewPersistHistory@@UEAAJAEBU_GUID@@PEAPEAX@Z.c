/*
 * XREFs of ?QueryInterface@CDefViewPersistHistory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C4590
 * Callers:
 *     ?QueryInterface@CDefViewPersistHistory@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E55D0 (-QueryInterface@CDefViewPersistHistory@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefViewPersistHistory@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E55E0 (-QueryInterface@CDefViewPersistHistory@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefViewPersistHistory::QueryInterface(
        CDefViewPersistHistory *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18060FF40, a2, a3);
}
