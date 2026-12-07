/*
 * XREFs of ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 * Callers:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??$DeferrableUnlockObjectAssignment@UtagWINDOWSTATION@@@@YAXPEAPEAUtagWINDOWSTATION@@@Z
 *     ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 *     DeleteProperties
 *     DestroyUMenuObject
 *     HMUnlockObject
 *     HMUnlockObjectInternal
 *     LockIntoSharedUserCritDeferredUnlockList
 *     UserIsUserCritSecInShared
 * Callees:
 *     <none>
 */

bool IS_USERCRIT_OWNED_SHAREDONLY(void)
{
  return (*(_DWORD *)(PsGetCurrentThreadWin32Thread() + 24) & 0xC) == 4;
}
