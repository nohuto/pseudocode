/*
 * XREFs of WfpInitializeTimerManager @ 0x140174A2C
 * Callers:
 *     WfpAleBfeWatchDogInitalize @ 0x14016BC7C (WfpAleBfeWatchDogInitalize.c)
 *     IPSecInitAllModules @ 0x1402653C0 (IPSecInitAllModules.c)
 *     IdpMainInit @ 0x14028B28C (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpCreateFastRWLock @ 0x14011FCB8 (WfpCreateFastRWLock.c)
 *     WfpSysTimerModuleInit @ 0x140174D0C (WfpSysTimerModuleInit.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpInitializeTimerManager(PVOID Object, PNDIS_RW_LOCK_EX *a2)
{
  __int64 FastRWLock; // rbx

  memset(a2, 0, 0x100uLL);
  FastRWLock = WfpCreateFastRWLock(a2);
  if ( FastRWLock || (*((_DWORD *)a2 + 2) = 1, (FastRWLock = WfpSysTimerModuleInit(Object, a2 + 8)) != 0) )
  {
    NdisFreeRWLock(*a2);
    *a2 = 0LL;
    *((_DWORD *)a2 + 2) = 0;
    WfpReportError(FastRWLock, (int)"WfpInitializeTimerManager");
  }
  return FastRWLock;
}
