/*
 * XREFs of KiInitMachineDependent
 * Callers:
 *     KeInitSystem
 * Callees:
 *     __security_check_cookie
 *     KeRevertToUserGroupAffinityThread
 *     KiInitializeCacheErrataSupport
 *     KiInitializeMTRR
 *     KiSetSystemAffinityThreadToProcessor
 *     memset_0
 */

char KiInitMachineDependent()
{
  int v0; // eax
  int v1; // ebp
  char v2; // si
  unsigned int i; // edi
  char result; // al
  _GROUP_AFFINITY PreviousAffinity; // [rsp+20h] [rbp-28h] BYREF

  PreviousAffinity = 0LL;
  if ( (KiCacheErrataMonitor & 3) != 0 )
  {
    if ( (KiCacheErrataMonitor & 2) != 0 )
    {
      v0 = 2;
    }
    else if ( SharedUserData.SafeBootMode )
    {
      v0 = 1;
    }
    else
    {
      v0 = KiTLBCOverride & 1;
    }
    KiTLBCOverride = v0;
  }
  else
  {
    KiTLBCOverride = 0;
  }
  v1 = 0;
  v2 = 0;
  for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
  {
    if ( v1 )
    {
      KiSetSystemAffinityThreadToProcessor(i, 0LL);
    }
    else
    {
      KiSetSystemAffinityThreadToProcessor(i, &PreviousAffinity);
      v1 = 1;
    }
    if ( i == (_DWORD)KeNumberProcessors_0 - 1 )
    {
      v2 = 1;
    }
    if ( (KiCacheErrataMonitor & 3) != 0 && !KiInitializeCacheErrataSupport(v2) )
    {
      return 0;
    }
    KiInitializeMTRR(v2);
    if ( (KeFeatureBits & 0x400000) != 0 )
    {
      __writemsr(0x1A0u, __readmsr(0x1A0u) | 0x8000000);
    }
  }
  if ( KeGetCurrentPrcb()->CpuVendor == 2 )
  {
    KiIa32MiscEnable = __readmsr(0x1A0u);
  }
  if ( v1 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  KiUserCodePatchMutex.Count = 1;
  KiUserCodePatchMutex.Owner = 0LL;
  KiUserCodePatchMutex.Contention = 0;
  LOWORD(KiUserCodePatchMutex.Event.Header.Lock) = 1;
  KiUserCodePatchMutex.Event.Header.Size = 6;
  KiUserCodePatchMutex.Event.Header.SignalState = 0;
  KiUserCodePatchMutex.Event.Header.WaitListHead.Blink = &KiUserCodePatchMutex.Event.Header.WaitListHead;
  KiUserCodePatchMutex.Event.Header.WaitListHead.Flink = &KiUserCodePatchMutex.Event.Header.WaitListHead;
  memset_0(&KiAltContextWorkQueue, 0, 0x80uLL);
  KiAltContextWorkQueue.Blink = &KiAltContextWorkQueue;
  stru_140F10AF8.DeferredRoutine = (PKDEFERRED_ROUTINE)KiAltReturnDpcRoutine;
  result = 1;
  KiAltContextWorkQueue.Flink = &KiAltContextWorkQueue;
  stru_140F10B38.WorkerRoutine = (void (__fastcall *)(void *))KiAltReturnWorkerRoutine;
  qword_140F10B58 = (__int64)KiAltContextProcessMcheckAltReturn;
  Lock = 0LL;
  stru_140F10AF8.TargetInfoAsUlong = 275;
  stru_140F10AF8.DeferredContext = &KiAltContextWorkQueue;
  stru_140F10AF8.DpcData = 0LL;
  stru_140F10AF8.ProcessorHistory = 0LL;
  stru_140F10B38.Parameter = &KiAltContextWorkQueue;
  stru_140F10B38.List.Flink = 0LL;
  KiAltReturnInitialized = 1;
  return result;
}
