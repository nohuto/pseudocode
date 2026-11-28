/*
 * XREFs of ?QueryInterface@CFolderItemsMultiLevel@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805614C0
 * Callers:
 *     ?QueryInterface@CFolderItemsMultiLevel@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805614E0 (-QueryInterface@CFolderItemsMultiLevel@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemsMultiLevel@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805614F0 (-QueryInterface@CFolderItemsMultiLevel@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemsMultiLevel@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180561500 (-QueryInterface@CFolderItemsMultiLevel@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemsMultiLevel@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180561510 (-QueryInterface@CFolderItemsMultiLevel@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItemsMultiLevel::QueryInterface(
        CFolderItemsMultiLevel *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18065B010, a2, a3);
}
