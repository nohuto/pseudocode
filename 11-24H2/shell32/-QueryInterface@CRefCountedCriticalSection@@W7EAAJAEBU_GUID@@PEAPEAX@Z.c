/*
 * XREFs of ?QueryInterface@CRefCountedCriticalSection@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805C4CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedCriticalSection::QueryInterface(__int64 a1, struct _GUID *a2, void **a3)
{
  return CRefCountedCriticalSection::QueryInterface((CRefCountedCriticalSection *)(a1 - 8), a2, a3);
}
