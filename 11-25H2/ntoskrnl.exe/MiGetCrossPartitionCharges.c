/*
 * XREFs of MiGetCrossPartitionCharges
 * Callers:
 *     MiAllocateUserPhysicalPages
 *     MiCreateLargePfnList
 *     MiGetCloneCharges
 *     MiGetSubsectionCharges
 *     MiReferenceActiveSubsection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     MiApplyCrossPartitionCharges
 *     MiReleaseSpinLockExclusive
 *     MiReturnCrossPartitionCharge
 */

__int64 __fastcall MiGetCrossPartitionCharges(__int64 a1, int a2, char a3, __int64 a4)
{
  __int64 v7; // rbp
  _DWORD *v9; // r14
  LONG *v10; // rcx
  KIRQL v11; // r15
  __int64 v12; // rax
  int v13; // edi
  __int64 v14; // r8
  __int64 v15; // r8

  v7 = 32LL * a2;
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
  if ( (*(_DWORD *)(a1 + 4) & 1) != 0 && a2 )
  {
    v12 = *(_QWORD *)(a1 + v7 + 2496);
    v13 = -1073740640;
    if ( v12 != -1 )
    {
      *(_QWORD *)(a1 + v7 + 2496) = v12 + 1;
    }
  }
  else
  {
    v13 = MiApplyCrossPartitionCharges(a1, a2, a4);
    if ( v13 >= 0 && (a3 & 1) != 0 )
    {
      v13 = MiApplyCrossPartitionCharges(a1, a2 + 1, v14);
      if ( v13 < 0 )
      {
        MiReturnCrossPartitionCharge(a1, a2, v15);
      }
    }
  }
  MiReleaseSpinLockExclusive(v9, v11);
  return (unsigned int)v13;
}
