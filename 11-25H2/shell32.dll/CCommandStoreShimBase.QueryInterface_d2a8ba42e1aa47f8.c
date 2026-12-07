/*
 * XREFs of ?QueryInterface@CCommandStoreShimBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CCommandStoreShimBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCommandStoreShimBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCommandStoreShimBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCommandStoreShimBase@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCommandStoreShimBase@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     CExplorerCommandStateOverIContextMenu_CreateInstance
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommandStoreShimBase::QueryInterface(
        CCommandStoreShimBase *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CCommandStoreShimBase::QueryInterface'::`2'::qit, a2, a3);
}
