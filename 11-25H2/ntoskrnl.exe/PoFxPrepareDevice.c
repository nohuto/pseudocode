/*
 * XREFs of PoFxPrepareDevice
 * Callers:
 *     PipProcessDevNodeTree
 *     PiProcessAddBootDevices
 *     PnpStartDevice
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     IoReleaseRemoveLockEx
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopDiagTraceFxDevicePreparation
 *     PopFxFindDeviceAndAllocateUniqueId
 *     PopPluginPrepareDevice
 */

void __fastcall PoFxPrepareDevice(__int64 a1, char a2)
{
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v7; // rdi
  ULONG_PTR *v8; // rdi
  ULONG_PTR *v9; // rsi
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = 0LL;
  _m_prefetchw((const void *)(a1 + 296));
  if ( (_InterlockedOr((volatile signed __int32 *)(a1 + 296), 0) & 1) == 0 )
  {
    _m_prefetchw((const void *)(a1 + 296));
    v4 = *(_DWORD *)(a1 + 296);
    do
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 296), v4, v4);
    }
    while ( v5 != v4 );
    if ( (v4 & 2) == 0 )
    {
      if ( (unsigned int)PopFxFindDeviceAndAllocateUniqueId(a1, &v10) == -1073741738 )
      {
LABEL_17:
        if ( v10 )
        {
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v10 + 312), (PVOID)0x66466F50, 0x20u);
        }
        return;
      }
      _InterlockedOr((volatile signed __int32 *)(a1 + 296), 2u);
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v7 = KeAbPreAcquire((__int64)&PopFxPluginLock, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxPluginLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&PopFxPluginLock, 0, v7, (__int64)&PopFxPluginLock);
    }
    if ( v7 )
    {
      *((_BYTE *)v7 + 10) = 1;
    }
    v8 = (ULONG_PTR *)PopFxPluginList;
    v9 = 0LL;
    while ( v8 != &PopFxPluginList )
    {
      if ( PopPluginPrepareDevice((ULONG_PTR)v8, a1) )
      {
        PopDiagTraceFxDevicePreparation(a1, (__int64)v8, (unsigned __int16 *)(a1 + 128), 1u);
        v9 = v8;
        if ( v8 )
        {
          goto LABEL_22;
        }
        break;
      }
      v8 = (ULONG_PTR *)*v8;
    }
    if ( !a2 )
    {
      goto LABEL_14;
    }
LABEL_22:
    *(_QWORD *)(a1 + 144) = v9;
    _InterlockedOr((volatile signed __int32 *)(a1 + 296), 1u);
    *(_WORD *)(a1 + 96) = 0;
    *(_BYTE *)(a1 + 98) = 6;
    *(_DWORD *)(a1 + 100) = 0;
    *(_QWORD *)(a1 + 112) = a1 + 104;
    *(_QWORD *)(a1 + 104) = a1 + 104;
LABEL_14:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxPluginLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&PopFxPluginLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxPluginLock);
    KeLeaveCriticalRegion();
    goto LABEL_17;
  }
}
