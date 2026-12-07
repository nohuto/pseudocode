/*
 * XREFs of MiDeleteDeleteOnCloseSubsections
 * Callers:
 *     MiProcessDeleteOnClose
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     MiDeleteCachedSubsection
 *     MiReleaseSpinLockExclusive
 *     MiUnlinkUnusedSubsection
 */

__int64 __fastcall MiDeleteDeleteOnCloseSubsections(__int64 a1, __int64 a2)
{
  LONG *v2; // rdi
  KIRQL v5; // si
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  __int64 *v8; // r14

  v2 = (LONG *)(a1 + 1728);
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1728));
  v6 = (_QWORD *)(a1 + 2008);
  while ( 1 )
  {
    v7 = (_QWORD *)*v6;
    if ( (_QWORD *)*v6 == v6 )
    {
      break;
    }
    v8 = v7 - 11;
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(*(v7 - 11) + 72LL)) )
    {
      MiUnlinkUnusedSubsection(v8);
      ExReleaseSpinLockExclusiveFromDpcLevel(v2);
      MiDeleteCachedSubsection((__int64)v8, v5, a2, 0LL);
    }
    else
    {
      MiReleaseSpinLockExclusive(v2, v5);
    }
    ExAcquireSpinLockExclusive(v2);
  }
  return MiReleaseSpinLockExclusive(v2, v5);
}
