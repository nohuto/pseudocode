/*
 * XREFs of ?QueryInterface@CSHAccessibleBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180234920
 * Callers:
 *     ?QueryInterface@CSHAccessibleBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804193E0 (-QueryInterface@CSHAccessibleBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSHAccessibleBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804193F0 (-QueryInterface@CSHAccessibleBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSHAccessibleBase::QueryInterface(CSHAccessibleBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180606760, a2, a3);
}
