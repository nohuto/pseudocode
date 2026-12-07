/*
 * XREFs of PopInitializeAdpm
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExInitializeResourceLite2
 *     ExSubscribeWnfStateChange
 *     memset_0
 *     PopAdaptiveInitializeBootContext
 *     PopExtendConnectionState
 */

NTSTATUS PopInitializeAdpm()
{
  NTSTATUS result; // eax
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF

  ExInitializeResourceLite2(&PopAdpmLock, -1);
  memset_0(&PopAdaptiveContext, 0, 0x50uLL);
  dword_140F08378 = -1;
  PopMaximumConnectionSessions = 0;
  PopConnectionState = 0LL;
  dword_140F0837C = 3;
  PopExtendConnectionState(0);
  PopAdaptiveUpdateIdleContextWorkItem.Parameter = 0LL;
  PopAdaptiveUpdateIdleContextWorkItem.List.Flink = 0LL;
  PopAdaptiveUpdateIdleContextWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopAdaptiveUpdateIdleContextWorker;
  result = ExSubscribeWnfStateChange(
             &v1,
             &WNF_HPM_GLOBAL_HUMAN_PRESENCE_STATE,
             1,
             0,
             (__int64)PopAdaptiveWnfCallback,
             0LL);
  if ( !CmNtSkipRegistryInit )
  {
    return PopAdaptiveInitializeBootContext();
  }
  return result;
}
