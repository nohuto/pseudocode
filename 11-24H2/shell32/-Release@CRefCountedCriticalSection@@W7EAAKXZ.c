/*
 * XREFs of ?Release@CRefCountedCriticalSection@@W7EAAKXZ @ 0x1805C4DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedCriticalSection::Release(__int64 a1)
{
  return CRefCountedCriticalSection::Release((CRefCountedCriticalSection *)(a1 - 8));
}
