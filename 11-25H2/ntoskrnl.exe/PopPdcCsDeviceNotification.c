/*
 * XREFs of PopPdcCsDeviceNotification
 * Callers:
 *     NtPowerInformation
 *     PopPdcCsCheckSystemVolumeDevice
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopAcquirePolicyLock
 *     PopNetCompliantNicUpdate
 *     PopNetNonCompliantDeviceUpdate
 *     PopNetUpdateCsConsumptionFlags
 *     PopPdcUpdateDeviceCompliance
 *     PopReleasePolicyLock
 *     SSHSupportIsPlatformAoAc
 */

__int64 __fastcall PopPdcCsDeviceNotification(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v5; // rax
  signed __int8 v6; // cf
  __int64 *v7; // rbp
  _DWORD *v8; // rcx
  _DWORD *v9; // r8
  char v10; // dl
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  void **v14; // rax
  _QWORD *Pool2; // rax
  _QWORD *v16; // rcx

  v2 = 0;
  if ( !SSHSupportIsPlatformAoAc() )
  {
    return v2;
  }
  if ( *(_DWORD *)(v3 + 8) > 4u )
  {
    return (unsigned int)-1073741811;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = KeAbPreAcquire((__int64)&PopPdcDeviceListLock, 0LL, 0LL);
  v6 = _interlockedbittestandset64((volatile signed __int32 *)&PopPdcDeviceListLock, 0LL);
  v7 = v5;
  if ( v6 )
  {
    ExfAcquirePushLockExclusiveEx(&PopPdcDeviceListLock, (char *)v5, (__int64)&PopPdcDeviceListLock);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  v8 = PopPdcDeviceList;
  v9 = 0LL;
  v10 = 0;
  while ( v8 != (_DWORD *)&PopPdcDeviceList )
  {
    v9 = v8;
    if ( *((_QWORD *)v8 + 2) == *(_QWORD *)a1 )
    {
      v10 = 1;
      break;
    }
    v8 = *(_DWORD **)v8;
  }
  if ( *(_BYTE *)(a1 + 12) )
  {
    if ( v10 )
    {
      ++v9[7];
      goto LABEL_14;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'oCSC');
    if ( !Pool2 )
    {
      v2 = -1073741801;
      goto LABEL_14;
    }
    Pool2[2] = *(_QWORD *)a1;
    *((_DWORD *)Pool2 + 6) = *(_DWORD *)(a1 + 8);
    *((_BYTE *)Pool2 + 32) = *(_BYTE *)(a1 + 13);
    *((_DWORD *)Pool2 + 7) = 1;
    v16 = off_140E08298;
    if ( *off_140E08298 == (_UNKNOWN *)&PopPdcDeviceList )
    {
      *Pool2 = &PopPdcDeviceList;
      Pool2[1] = v16;
      *v16 = Pool2;
      off_140E08298 = (_UNKNOWN **)Pool2;
LABEL_18:
      PopPdcUpdateDeviceCompliance();
      PopAcquirePolicyLock();
      v12 = *(int *)(a1 + 8);
      if ( (((_DWORD)v12 - 1) & 0xFFFFFFFC) != 0 || (_DWORD)v12 == 3 )
      {
        if ( PopCsDeviceCompliance[v12] == -1 )
        {
          PopNetNonCompliantDeviceUpdate(*(_BYTE *)(a1 + 12), v12);
        }
      }
      else
      {
        if ( *(_BYTE *)(a1 + 13) )
        {
          PopNetCompliantNicUpdate(*(_BYTE *)(a1 + 12));
        }
        PopNetUpdateCsConsumptionFlags();
      }
      PopReleasePolicyLock();
      goto LABEL_14;
    }
LABEL_38:
    __fastfail(3u);
  }
  if ( v10 )
  {
    if ( (int)--v9[7] > 0 )
    {
      goto LABEL_14;
    }
    v13 = *(_QWORD **)v8;
    if ( *(_DWORD **)(*(_QWORD *)v8 + 8LL) == v8 )
    {
      v14 = (void **)*((_QWORD *)v8 + 1);
      if ( *v14 == v8 )
      {
        *v14 = v13;
        v13[1] = v14;
        ExFreePoolWithTag(v9, 'oCSC');
        goto LABEL_18;
      }
    }
    goto LABEL_38;
  }
  v2 = -1073741811;
LABEL_14:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopPdcDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopPdcDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopPdcDeviceListLock);
  KeLeaveCriticalRegion();
  return v2;
}
