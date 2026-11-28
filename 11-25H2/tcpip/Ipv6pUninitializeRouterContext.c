/*
 * XREFs of Ipv6pUninitializeRouterContext @ 0x14012C1B0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x14009E7F8 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 *     RtlAcquireScalableWriteLock @ 0x1400C9F20 (RtlAcquireScalableWriteLock.c)
 *     TtDestroyTable @ 0x140115644 (TtDestroyTable.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1401319F8 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline @ 0x140194768 (Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline.c)
 *     Ipv6pRemovePref64EntryUnderLock @ 0x140196044 (Ipv6pRemovePref64EntryUnderLock.c)
 */

void __fastcall Ipv6pUninitializeRouterContext(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 **i; // rdi
  _QWORD *v9; // rdi
  _QWORD *v10; // rdx
  int v11; // eax
  void *v12; // rcx
  void *v13; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD **)(a1 + 1016);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v1 )
  {
    RtlAcquireScalableWriteLock((__int64)v1, &LockHandle);
    if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(v4, v3);
    if ( IsEnabledDeviceUsageNoInline )
    {
      while ( (_QWORD *)v1[47] != v1 + 47 )
        Ipv6pRemovePref64EntryUnderLock(v1);
    }
    for ( i = (__int64 **)(v1 + 41); *i != (__int64 *)i; Ipv6pRemoveRDNSSEntryUnderLock((__int64)v1, *i) )
      ;
    v9 = v1 + 43;
    while ( 1 )
    {
      v10 = (_QWORD *)*v9;
      if ( (_QWORD *)*v9 == v9 )
        break;
      Ipv6pRemoveDNSSLEntryUnderLock(v1, v10, v5, v6);
    }
    if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
      v11 = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
    else
      v11 = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(v4, v10);
    if ( v11 )
    {
      v12 = (void *)v1[49];
      if ( v12 )
        TtDestroyTable(v12);
    }
    v13 = (void *)v1[45];
    if ( v13 )
      TtDestroyTable(v13);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExFreePoolWithTag(*(PVOID *)(a1 + 1016), 0x6F725049u);
    *(_QWORD *)(a1 + 1016) = 0LL;
  }
}
