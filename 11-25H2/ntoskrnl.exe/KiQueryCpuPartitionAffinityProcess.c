/*
 * XREFs of KiQueryCpuPartitionAffinityProcess
 * Callers:
 *     KiUpdateProcessAvailableCpuState
 * Callees:
 *     KeOrAffinityEx2
 *     KiAcquireCpuPartitionAssignmentLock
 *     KiQueryCpuPartitionAffinity
 *     KiReleaseCpuPartitionAssignmentLock
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     memset_0
 */

void __fastcall KiQueryCpuPartitionAffinityProcess(__int64 a1, struct _KAFFINITY_EX *a2, char a3)
{
  __int64 v6; // rcx
  unsigned __int8 CurrentIrql; // bp
  _QWORD **v8; // r15
  _QWORD *v9; // rsi
  __int64 v10; // rbx
  unsigned __int8 v11; // [rsp+60h] [rbp+18h] BYREF

  memset_0(&a2->8, 0, 8LL * a2->Count);
  a2->Count = 1;
  CurrentIrql = KeGetCurrentIrql();
  v11 = CurrentIrql;
  if ( !a3 )
  {
    KiAcquireCpuPartitionAssignmentLock(&v11);
    CurrentIrql = v11;
  }
  v8 = (_QWORD **)(a1 + 432);
  v9 = *v8;
  if ( *v8 == v8 )
  {
    KiQueryCpuPartitionAffinity(v6, a2);
  }
  else
  {
    do
    {
      v10 = *(v9 - 3);
      v9 = (_QWORD *)*v9;
      KxAcquireSpinLock((PKSPIN_LOCK)(v10 + 8));
      KeOrAffinityEx2(a2, *(struct _KAFFINITY_EX **)v10, a2);
      KxReleaseSpinLock((volatile signed __int64 *)(v10 + 8));
    }
    while ( v9 != v8 );
  }
  if ( !a3 )
  {
    KiReleaseCpuPartitionAssignmentLock(CurrentIrql);
  }
}
