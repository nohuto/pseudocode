/*
 * XREFs of ACPIBuildFlushQueue
 * Callers:
 *     ACPIBuildProcessDelayedDependencyExternalTriggerFilterPowerCheck
 *     ACPIDetectFilterDevices
 *     ACPIDetectPdoDevices
 *     ACPIDispatchIrpDepFilterQueryID
 *     ACPIDispatchIrpDepPdoQueryID
 *     ACPITableUnload
 * Callees:
 *     ACPIBuildSpecialSynchronizationRequest
 */

__int64 __fastcall ACPIBuildFlushQueue(__int64 a1, char a2)
{
  __int64 result; // rax
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  result = ACPIBuildSpecialSynchronizationRequest(
             a1,
             (__int64)&ACPIBuildNotifyEvent,
             (__int64)&Event,
             a2 != 0 ? 255 : 127,
             1);
  if ( (_DWORD)result == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    return 0LL;
  }
  return result;
}
