/*
 * XREFs of Ipv6pUninitializeRouterContext
 * Callers:
 *     <none>
 * Callees:
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline
 *     Ipv6pRemoveDNSSLEntryUnderLock
 *     Ipv6pRemovePref64EntryUnderLock
 *     Ipv6pRemoveRDNSSEntryUnderLock
 *     RtlAcquireScalableWriteLock
 *     TtDestroyTable
 */

void __fastcall Ipv6pUninitializeRouterContext(__int64 a1)
{
  __int64 v1; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD **i; // rdi
  _QWORD **j; // rdi
  _QWORD **k; // rdi
  int v7; // eax
  void *v8; // rcx
  void *v9; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 1016);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v1 )
  {
    RtlAcquireScalableWriteLock(v1, &LockHandle);
    if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      for ( i = (_QWORD **)(v1 + 376); *i != i; Ipv6pRemovePref64EntryUnderLock(v1, *i) )
      {
        ;
      }
    }
    for ( j = (_QWORD **)(v1 + 328); *j != j; Ipv6pRemoveRDNSSEntryUnderLock(v1, *j) )
    {
      ;
    }
    for ( k = (_QWORD **)(v1 + 344); *k != k; Ipv6pRemoveDNSSLEntryUnderLock(v1, *k) )
    {
      ;
    }
    if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
    {
      v7 = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
    }
    else
    {
      v7 = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v7 )
    {
      v8 = *(void **)(v1 + 392);
      if ( v8 )
      {
        TtDestroyTable(v8);
      }
    }
    v9 = *(void **)(v1 + 360);
    if ( v9 )
    {
      TtDestroyTable(v9);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExFreePoolWithTag(*(PVOID *)(a1 + 1016), 'orPI');
    *(_QWORD *)(a1 + 1016) = 0LL;
  }
}
