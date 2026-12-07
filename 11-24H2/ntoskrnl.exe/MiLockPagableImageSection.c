/*
 * XREFs of MiLockPagableImageSection
 * Callers:
 *     MiLockPagableSections
 *     MmLockPagableDataSection
 *     MmLockPagableSectionByHandle
 *     MmUnlockPagableImageSection
 * Callees:
 *     KeBugCheckEx
 *     MiLockImageSection
 *     MiUnlockImageSection
 */

signed __int32 __fastcall MiLockPagableImageSection(__int64 a1, ULONG_PTR a2, unsigned int a3)
{
  ULONG_PTR BugCheckParameter4; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r9
  unsigned int *v8; // rdx

  BugCheckParameter4 = *(unsigned int *)(a1 + 296);
  v6 = *(_QWORD *)(a1 + 288);
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a2 - v6) >> 3);
  if ( a2 < v6 || (unsigned int)v7 >= (unsigned int)BugCheckParameter4 )
  {
    KeBugCheckEx(0x1Au, 0x1013uLL, a2 | a3, (unsigned int)v7, BugCheckParameter4);
  }
  v8 = (unsigned int *)(*(_QWORD *)(a1 + 200) + 12LL * (unsigned int)v7);
  if ( a3 == 1 )
  {
    return MiLockImageSection(a1, v8);
  }
  else
  {
    return MiUnlockImageSection(a1, (volatile signed __int32 *)v8, a2);
  }
}
