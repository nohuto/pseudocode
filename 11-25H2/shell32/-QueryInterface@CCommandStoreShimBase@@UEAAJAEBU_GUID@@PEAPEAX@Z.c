/*
 * XREFs of ?QueryInterface@CCommandStoreShimBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801445E0
 * Callers:
 *     CExplorerCommandStateOverIContextMenu_CreateInstance @ 0x1801444E0 (CExplorerCommandStateOverIContextMenu_CreateInstance.c)
 *     ?QueryInterface@CCommandStoreShimBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F0E00 (-QueryInterface@CCommandStoreShimBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandStoreShimBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F0E10 (-QueryInterface@CCommandStoreShimBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandStoreShimBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F0E20 (-QueryInterface@CCommandStoreShimBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandStoreShimBase@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F0E30 (-QueryInterface@CCommandStoreShimBase@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandStoreShimBase@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F0E40 (-QueryInterface@CCommandStoreShimBase@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
