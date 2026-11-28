/*
 * XREFs of ?QueryInterface@CPropertyControlBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040D4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CPropertyControlBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CPropertyControlBase::QueryInterface((CPropertyControlBase *)(a1 - 32), a2, a3);
}
