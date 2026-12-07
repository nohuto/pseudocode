/*
 * XREFs of MiLockPoolCommitWs
 * Callers:
 *     MiCommitPoolMemory
 *     MiFillPoolCommitPageTable
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiLockWorkingSetSharedAtDpc
 */

char __fastcall MiLockPoolCommitWs(__int64 a1)
{
  unsigned __int8 CurrentIrql; // di
  __int64 v3; // rcx

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v3 = *(_QWORD *)(a1 + 72);
  *(_BYTE *)(a1 + 103) = CurrentIrql;
  return MiLockWorkingSetSharedAtDpc(v3);
}
