/*
 * XREFs of ?QueryInterface@CSystemEffectWrapper@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CSystemEffectWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CSystemEffectWrapper::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSystemEffectWrapper::QueryInterface((CSystemEffectWrapper *)(a1 - 32), a2, a3);
}
