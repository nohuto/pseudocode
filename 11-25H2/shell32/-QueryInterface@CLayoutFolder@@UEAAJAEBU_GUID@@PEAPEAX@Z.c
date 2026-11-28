/*
 * XREFs of ?QueryInterface@CLayoutFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C5CD0
 * Callers:
 *     ?QueryInterface@CLayoutFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042E980 (-QueryInterface@CLayoutFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042E990 (-QueryInterface@CLayoutFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042E9A0 (-QueryInterface@CLayoutFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042E9B0 (-QueryInterface@CLayoutFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042E9C0 (-QueryInterface@CLayoutFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042E9D0 (-QueryInterface@CLayoutFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042E9E0 (-QueryInterface@CLayoutFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042E9F0 (-QueryInterface@CLayoutFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLayoutFolder::QueryInterface(CLayoutFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180627560, a2, a3);
}
