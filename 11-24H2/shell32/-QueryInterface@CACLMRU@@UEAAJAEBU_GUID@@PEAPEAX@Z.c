/*
 * XREFs of ?QueryInterface@CACLMRU@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C7D60
 * Callers:
 *     ?QueryInterface@CACLMRU@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043FD10 (-QueryInterface@CACLMRU@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMRU@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043FD20 (-QueryInterface@CACLMRU@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMRU@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043FD30 (-QueryInterface@CACLMRU@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLMRU::QueryInterface(CACLMRU *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180610480, a2, a3);
}
