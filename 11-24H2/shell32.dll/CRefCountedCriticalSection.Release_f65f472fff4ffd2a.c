/*
 * XREFs of ?Release@CRefCountedCriticalSection@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRefCountedCriticalSection@@UEAAKXZ
 */

__int64 __fastcall CRefCountedCriticalSection::Release(__int64 a1)
{
  return CRefCountedCriticalSection::Release((CRefCountedCriticalSection *)(a1 - 8));
}
