/*
 * XREFs of ?QueryInterface@CSHAccessibleBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CSHAccessibleBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CSHAccessibleBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSHAccessibleBase::QueryInterface((CSHAccessibleBase *)(a1 - 16), a2, a3);
}
