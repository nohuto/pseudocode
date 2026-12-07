/*
 * XREFs of MiReturnCrossPartitionCharges
 * Callers:
 *     MiCheckControlArea
 *     MiCommitExistingVad
 *     MiCreateLargePfnList
 *     MiDeleteAweInfoPages
 *     MiFreeContiguousLargePageRun
 *     MiFreeLargePages
 *     MiGetSubsectionCharges
 *     MiReferenceActiveSubsection
 *     MiReturnCloneCharges
 *     MiReturnCrossPartitionSectionCharges
 *     MiUnmapViewSubsections
 *     NtFreeUserPhysicalPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KeSetEvent
 *     MiReleaseSpinLockExclusive
 *     MiReturnCrossPartitionCharge
 */

LONG __fastcall MiReturnCrossPartitionCharges(__int64 a1, int a2, char a3, __int64 a4)
{
  _KEVENT *v8; // rbx
  _DWORD *v9; // rdi
  LONG *v10; // rcx
  KIRQL v11; // bp
  int v12; // eax
  __int64 v13; // r8
  LONG result; // eax

  v8 = 0LL;
  v9 = (_DWORD *)(a1 + 1728);
  v10 = (LONG *)(a1 + 1728);
  if ( KeGetCurrentIrql() == 2 )
  {
    v11 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v10);
  }
  else
  {
    v11 = ExAcquireSpinLockExclusive(v10);
  }
  v12 = MiReturnCrossPartitionCharge(a1, a2, a4);
  if ( (a3 & 1) != 0 )
  {
    v12 = MiReturnCrossPartitionCharge(a1, a2 + 1, v13);
  }
  if ( v12 )
  {
    v8 = *(_KEVENT **)(a1 + 2776);
  }
  result = MiReleaseSpinLockExclusive(v9, v11);
  if ( v8 )
  {
    return KeSetEvent(v8, 1, 0);
  }
  return result;
}
