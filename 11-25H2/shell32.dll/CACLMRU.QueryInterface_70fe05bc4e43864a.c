/*
 * XREFs of ?QueryInterface@CACLMRU@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CACLMRU@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CACLMRU::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CACLMRU::QueryInterface((CACLMRU *)(a1 - 16), a2, a3);
}
