/*
 * XREFs of WfpInitializeTimerManager
 * Callers:
 *     IdpMainInit
 *     IPSecInitAllModules
 *     WfpAleBfeWatchDogInitalize
 * Callees:
 *     memset
 *     WfpCreateFastRWLock
 *     WfpReportError
 *     WfpSysTimerModuleInit
 */

__int64 __fastcall WfpInitializeTimerManager(PVOID Object, PNDIS_RW_LOCK_EX *a2)
{
  __int64 FastRWLock; // rbx

  memset(a2, 0, 0x100uLL);
  FastRWLock = WfpCreateFastRWLock(a2);
  if ( FastRWLock
    || (*((_DWORD *)a2 + 2) = 1, (FastRWLock = WfpSysTimerModuleInit(Object, (_NPAGED_LOOKASIDE_LIST *)(a2 + 8))) != 0) )
  {
    NdisFreeRWLock(*a2);
    *a2 = 0LL;
    *((_DWORD *)a2 + 2) = 0;
    WfpReportError(FastRWLock, "WfpInitializeTimerManager");
  }
  return FastRWLock;
}
