/*
 * XREFs of CemRcTableWaitForEmpty
 * Callers:
 *     ?ArManagerRundown@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HamRcRootWaitForEmpty@@YAXPEAU_HAM_RC_TREE_ROOT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CemRcTableWaitForEmpty(__int64 a1)
{
  _RTL_SRWLOCK *v1; // rdi

  v1 = (_RTL_SRWLOCK *)(a1 + 16);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 16));
  if ( (*(_BYTE *)(a1 + 40) & 1) == 0 )
  {
    NT_ASSERT("Table->IsRunningDown");
  }
  while ( *(_QWORD *)(a1 + 40) >= 2uLL )
  {
    RtlSleepConditionVariableSRW((PRTL_CONDITION_VARIABLE)(a1 + 32), v1, 0LL, 0);
  }
  RtlReleaseSRWLockExclusive(v1);
}
