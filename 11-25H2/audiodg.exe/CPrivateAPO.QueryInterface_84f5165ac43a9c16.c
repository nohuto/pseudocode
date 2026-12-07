/*
 * XREFs of ?QueryInterface@CPrivateAPO@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CPrivateAPO@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CPrivateAPO::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CPrivateAPO::QueryInterface((CPrivateAPO *)(a1 - 8), a2, a3);
}
