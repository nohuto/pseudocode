/*
 * XREFs of ?QueryInterface@CRefCountedCriticalSection@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CRefCountedCriticalSection@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CRefCountedCriticalSection::QueryInterface(__int64 a1, struct _GUID *a2, void **a3)
{
  return CRefCountedCriticalSection::QueryInterface((CRefCountedCriticalSection *)(a1 - 8), a2, a3);
}
