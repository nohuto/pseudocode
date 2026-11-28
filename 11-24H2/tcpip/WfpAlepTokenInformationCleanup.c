/*
 * XREFs of WfpAlepTokenInformationCleanup @ 0x1400414E0
 * Callers:
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x140041030 (WfpAleDecrementWaitRef.c)
 *     WfpAleFreeSecurityInformation @ 0x140041600 (WfpAleFreeSecurityInformation.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055C90 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400CA108 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     WfpAleTokenCleanupWorkQueueRoutine @ 0x140040EB0 (WfpAleTokenCleanupWorkQueueRoutine.c)
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 *     WfpRemoveModifiedIdCorrelationEntry @ 0x1400EF0B0 (WfpRemoveModifiedIdCorrelationEntry.c)
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline @ 0x14015F264 (Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall WfpAlepTokenInformationCleanup(__int64 a1)
{
  _DWORD *v2; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &LockState);
  RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 80), 0LL);
  if ( (*(_DWORD *)(a1 + 28) & 8) != 0 )
    RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 104), 0LL);
  if ( gWfpPerProContext )
  {
    v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v2 == 4 )
      *v2 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
    WfpRemoveModifiedIdCorrelationEntry(*(_QWORD *)(a1 + 20));
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&tokenCleanupWorkQueue, a1 + 128);
  else
    return WfpAleTokenCleanupWorkQueueRoutine((_QWORD *)(a1 + 128));
}
