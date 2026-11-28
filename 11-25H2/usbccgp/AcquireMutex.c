/*
 * XREFs of AcquireMutex @ 0x140005144
 * Callers:
 *     ResumeIdleTimerWorker @ 0x140003B80 (ResumeIdleTimerWorker.c)
 *     DisableIdleTimer @ 0x140004E90 (DisableIdleTimer.c)
 *     EnableIdleTimer @ 0x140004FE4 (EnableIdleTimer.c)
 *     DispatchPdoPnp @ 0x14001054C (DispatchPdoPnp.c)
 *     D3ColdSupportInterfaceFunctionSetD3ColdSupport @ 0x140022BF0 (D3ColdSupportInterfaceFunctionSetD3ColdSupport.c)
 *     CheckParentIdle @ 0x140025500 (CheckParentIdle.c)
 *     TerminateIdleTimer @ 0x140027BE0 (TerminateIdleTimer.c)
 *     PauseIdleTimer @ 0x140027EB8 (PauseIdleTimer.c)
 *     ChangeParentD3ColdStateLocked @ 0x14002C6F0 (ChangeParentD3ColdStateLocked.c)
 * Callees:
 *     WPP_RECORDER_SF_dqs @ 0x14000FB78 (WPP_RECORDER_SF_dqs.c)
 *     WPP_RECORDER_SF_qds @ 0x140014118 (WPP_RECORDER_SF_qds.c)
 */

NTSTATUS __fastcall AcquireMutex(PVOID Object, const char *a2, int a3)
{
  int v5; // ebx
  NTSTATUS result; // eax
  int v8; // edx
  int v9; // r8d
  int v10; // edx
  int v11; // r8d
  int Timeout; // [rsp+20h] [rbp-38h]
  LARGE_INTEGER v13; // [rsp+78h] [rbp+20h] BYREF

  v13.QuadPart = -600000000LL;
  v5 = 0;
  for ( result = KeWaitForSingleObject(Object, Executive, 0, 0, &v13);
        result == 258;
        result = KeWaitForSingleObject(Object, Executive, 0, 0, &v13) )
  {
    DbgPrint(
      "\nUSBCCGP Watchdog: Thread 0x%p has waited %d minutes waiting to acquire %s\n",
      KeGetCurrentThread(),
      ++v5,
      a2);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qds(a3, v10, v11, 63, Timeout, (char)KeGetCurrentThread(), v5, (__int64)a2);
  }
  if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return WPP_RECORDER_SF_dqs(a3, v8, v9, 64, Timeout, result, (char)KeGetCurrentThread(), (__int64)a2);
  return result;
}
