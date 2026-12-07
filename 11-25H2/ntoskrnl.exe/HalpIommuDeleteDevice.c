/*
 * XREFs of HalpIommuDeleteDevice
 * Callers:
 *     HalpIommuBlockDevice
 *     HalpIommuUnblockDevice
 *     IommuCreateAtsDevice
 *     IommuDeleteAtsDevice
 *     IommuDeviceCreate
 *     IommuDeviceDelete
 *     IommuDomainAttachDevice
 *     IommuDomainDetachDevice
 *     IommuMapDevice
 *     IommuUnmapDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HalpMmAllocCtxFree
 *     IidAreIdsStrictlyEqual
 *     IommupDeviceDisablePasidTaggedDma
 *     IommupHvUnregisterDeviceId
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall HalpIommuDeleteDevice(__int64 *a1)
{
  char v2; // bp
  __int64 v3; // rsi
  __int64 *v4; // rax
  signed __int8 v5; // cf
  __int64 *v6; // rdi
  unsigned __int8 CurrentIrql; // di
  __int64 i; // r11
  __int64 v9; // r11
  __int64 v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v16; // rdx
  unsigned int v17; // edi
  __int64 v18; // rcx
  __int64 v19; // rcx
  void *v20; // rcx

  v2 = 0;
  v3 = 0LL;
  v4 = KeAbPreAcquire((__int64)&HalpIommuDeviceCreatedListPushLock, 0LL, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&HalpIommuDeviceCreatedListPushLock, 0LL);
  v6 = v4;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(
      &HalpIommuDeviceCreatedListPushLock,
      (char *)v4,
      (__int64)&HalpIommuDeviceCreatedListPushLock);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(&HalpIommuDeviceCreatedListSpinLock);
  for ( i = HalpIommuDeviceCreatedList; (__int64 *)i != &HalpIommuDeviceCreatedList; i = *(_QWORD *)v9 )
  {
    v3 = i;
    if ( IidAreIdsStrictlyEqual(*(int **)(i + 16), *a1) && (*(_DWORD *)(v9 + 32))-- == 1 )
    {
      v11 = *(_QWORD *)v9;
      if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) != v9 || (v12 = *(__int64 **)(v9 + 8), *v12 != v9) )
      {
        __fastfail(3u);
      }
      *v12 = v11;
      v2 = 1;
      *(_QWORD *)(v11 + 8) = v12;
      break;
    }
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&HalpIommuDeviceCreatedListSpinLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpIommuDeviceCreatedListPushLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&HalpIommuDeviceCreatedListPushLock);
  }
  KeAbPostRelease((ULONG_PTR)&HalpIommuDeviceCreatedListPushLock);
  if ( !v2 )
  {
    return 0LL;
  }
  if ( v3 )
  {
    v16 = *(_QWORD *)(v3 + 16);
    if ( v16 )
    {
      HalpMmAllocCtxFree(v14, v16);
    }
    HalpMmAllocCtxFree(v14, v3);
  }
  v17 = IommupDeviceDisablePasidTaggedDma((__int64)a1, v13);
  v18 = a1[4];
  if ( HalpHvIommu )
  {
    v17 = IommupHvUnregisterDeviceId(v18);
  }
  else
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(v18 + 16), a1[5], 0LL);
  }
  if ( *a1 )
  {
    HalpMmAllocCtxFree(v19, *a1);
  }
  v20 = (void *)a1[1];
  if ( v20 )
  {
    ObfDereferenceObjectWithTag(v20, 'DlaH');
    a1[1] = 0LL;
  }
  HalpMmAllocCtxFree((__int64)v20, (__int64)a1);
  return v17;
}
