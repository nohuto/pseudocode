/*
 * XREFs of MiUnlockPagedAddress
 * Callers:
 *     MiFreeCloneDescriptor
 *     MiFreeClonePool
 *     MiFreeCombinePool
 *     MiLockPagedRange
 * Callees:
 *     MiLockPageInline
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlockPage
 */

__int64 __fastcall MiUnlockPagedAddress(unsigned __int64 a1)
{
  __int64 v1; // rdi
  unsigned __int8 v2; // bl

  v1 = 48 * ((*(_QWORD *)(((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v2 = MiLockPageInline(v1);
  MiRemoveLockedPageChargeAndDecRef(v1);
  return MiUnlockPage(v1, v2);
}
