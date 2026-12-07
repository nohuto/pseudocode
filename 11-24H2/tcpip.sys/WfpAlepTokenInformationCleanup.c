/*
 * XREFs of WfpAlepTokenInformationCleanup
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleDecrementWaitRef
 *     WfpAleDereferenceEndpoint
 *     WfpAleFreeSecurityInformation
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline
 *     WfpAcquireFastWriteLock
 *     WfpAleTokenCleanupWorkQueueRoutine
 *     WfpRemoveModifiedIdCorrelationEntry
 */

void __fastcall WfpAlepTokenInformationCleanup(__int64 a1)
{
  _DWORD *v2; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &LockState);
  RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 80), 0LL);
  if ( (*(_DWORD *)(a1 + 28) & 8) != 0 )
  {
    RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 104), 0LL);
  }
  if ( gWfpPerProContext )
  {
    v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v2 == 4 )
    {
      *v2 = 0;
    }
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    WfpRemoveModifiedIdCorrelationEntry(*(_QWORD *)(a1 + 20));
  }
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&tokenCleanupWorkQueue, a1 + 128);
  }
  else
  {
    WfpAleTokenCleanupWorkQueueRoutine((_QWORD *)(a1 + 128));
  }
}
