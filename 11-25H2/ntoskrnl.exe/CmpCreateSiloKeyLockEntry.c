/*
 * XREFs of CmpCreateSiloKeyLockEntry
 * Callers:
 *     CmLockKeyForWrite
 * Callees:
 *     CmpAllocatePool
 *     CmpDereferenceKeyControlBlockUnsafe
 *     CmpReferenceKeyControlBlockUnsafe
 */

_QWORD *__fastcall CmpCreateSiloKeyLockEntry(volatile signed __int64 *a1)
{
  _QWORD *Pool; // rax
  _QWORD *v3; // rbx

  CmpReferenceKeyControlBlockUnsafe(a1);
  Pool = CmpAllocatePool(POOL_FLAG_PAGED, 0x20uLL, 0x34374D43u);
  v3 = Pool;
  if ( Pool )
  {
    Pool[2] = a1;
  }
  else
  {
    CmpDereferenceKeyControlBlockUnsafe(a1);
  }
  return v3;
}
