/*
 * XREFs of HalpIommuUnblockDevice
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalpIommuCheckDpptException
 *     HalpIommuCheckExceptionList
 *     HalpIommuCreateDevice
 *     HalpIommuCreateIncreaseAliasTrack
 *     HalpIommuDeleteDevice
 *     HalpIommuGetAcpiDeviceMapCount
 *     HalpIommuJoinDmaDomain
 *     HalpIommuQueryAcpiDeviceMapping
 *     HalpMmAllocCtxFree
 *     IommupHvAttachDeviceDomain
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall HalpIommuUnblockDevice(__int128 *Src, void *a2, __int64 **a3)
{
  __int64 v3; // r14
  __int128 *v6; // rbx
  char v7; // si
  char v8; // r15
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  int AcpiDeviceMapping; // eax
  __int128 *v13; // rcx
  int Device; // eax
  __int64 v15; // rcx
  int v16; // edi
  __int64 *v17; // rax
  __int64 *v18; // rdi
  __int64 *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  __int128 v22; // [rsp+38h] [rbp-18h] BYREF
  __int64 v23; // [rsp+48h] [rbp-8h]
  char v24; // [rsp+90h] [rbp+40h] BYREF
  __int64 *v25; // [rsp+98h] [rbp+48h] BYREF

  v24 = 0;
  *a3 = 0LL;
  v25 = 0LL;
  v3 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v21 = 0LL;
  v6 = Src;
  v7 = 0;
  v8 = 0;
  if ( HalpIommuCheckDpptException(Src) || HalpIommuCheckExceptionList(v9) )
  {
    return 0LL;
  }
  if ( HalpHvIommu && !HalpHvIommuDeviceDomain )
  {
    return 3221225659LL;
  }
  if ( *v10 == 2 )
  {
    AcpiDeviceMapping = HalpIommuQueryAcpiDeviceMapping((__int64)v10, (__int64)&v22);
    v13 = &v22;
    if ( AcpiDeviceMapping < 0 )
    {
      v13 = v6;
    }
    v6 = v13;
  }
  Device = HalpIommuCreateDevice(v6, a2, 0LL, 2, (__int64 *)&v25);
  if ( Device >= 0 )
  {
    v7 = 1;
    if ( *(_DWORD *)v6 != 1
      || (unsigned int)HalpIommuGetAcpiDeviceMapCount((__int64)v6) <= 1 && (*((_BYTE *)v6 + 4) & 1) == 0 )
    {
      goto LABEL_28;
    }
    v17 = KeAbPreAcquire((__int64)&HalpDeviceBlockUnblockPushLock, 0LL, 0LL);
    v18 = v17;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&HalpDeviceBlockUnblockPushLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(
        &HalpDeviceBlockUnblockPushLock,
        (char *)v17,
        (__int64)&HalpDeviceBlockUnblockPushLock);
    }
    if ( v18 )
    {
      *((_BYTE *)v18 + 10) = 1;
    }
    v8 = 1;
    v16 = HalpIommuCreateIncreaseAliasTrack(v6, &v21);
    if ( v16 >= 0 )
    {
      v3 = v21;
      if ( *(__int64 *)(v21 + 24) <= 1 )
      {
LABEL_28:
        v19 = v25;
        if ( HalpHvIommu )
        {
          v16 = IommupHvAttachDeviceDomain(v25[4], 0LL, 0LL);
        }
        else
        {
          v16 = HalpIommuJoinDmaDomain((__int64)v25, HalpIommuBypassDomain, &v24);
          if ( v16 == -1073741776 && (v24 & 1) != 0 )
          {
            v16 = 0;
            HalpIommuDeleteDevice(v19);
            v19 = 0LL;
            v25 = 0LL;
            v7 = 0;
          }
        }
        if ( !v8 )
        {
          goto LABEL_33;
        }
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpDeviceBlockUnblockPushLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&HalpDeviceBlockUnblockPushLock);
    }
    KeAbPostRelease((ULONG_PTR)&HalpDeviceBlockUnblockPushLock);
    v3 = v21;
  }
  else
  {
    v16 = 0;
    if ( Device != -1073741275 )
    {
      v16 = Device;
    }
  }
  v19 = v25;
LABEL_33:
  if ( v16 >= 0 )
  {
    *a3 = v19;
  }
  else
  {
    if ( v7 )
    {
      HalpIommuDeleteDevice(v19);
    }
    if ( v3 )
    {
      v20 = *(_QWORD *)(v3 + 16);
      if ( v20 )
      {
        HalpMmAllocCtxFree(v15, v20);
      }
      HalpMmAllocCtxFree(v15, v3);
    }
  }
  return (unsigned int)v16;
}
