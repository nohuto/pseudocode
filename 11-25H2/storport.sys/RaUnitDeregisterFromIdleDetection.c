/*
 * XREFs of RaUnitDeregisterFromIdleDetection
 * Callers:
 *     RaUnitRemoveDeviceIrp
 *     RaUnitSurpriseRemovalIrp
 * Callees:
 *     __security_check_cookie
 *     RaCallMiniportUnitControl
 *     RaidAdapterPoFxIdleComponent
 *     RaidIsUnitControlSupported
 *     RaidUnitCancelWaitWakeIrp
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitIsRegisteredForIdleDetection
 *     RaidUnitReenablePendingTimer
 *     StorPortUnitFlushActivePendingRequestQueue
 */

void __fastcall RaUnitDeregisterFromIdleDetection(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  void *v4; // rcx
  _EX_TIMER *v5; // rcx
  _EX_TIMER *v6; // rcx
  BOOLEAN v7; // al
  __int64 v8; // rdi
  _EX_RUNDOWN_REF_CACHE_AWARE *v9; // rcx
  __int64 v10; // rdi
  void *v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-50h] BYREF
  __int64 v13; // [rsp+30h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-38h] BYREF
  __int128 v15; // [rsp+50h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( RaidUnitIsRegisteredForIdleDetection(a1) )
  {
    if ( *(_QWORD *)(v2 + 24)
      && (*(_DWORD *)(*(_QWORD *)(v2 + 1872) + 32LL) & 4) != 0
      && RaidIsUnitControlSupported(a1, 4) )
    {
      v3 = *(_QWORD *)(a1 + 24);
      v13 = 0LL;
      v15 = 0LL;
      LOWORD(v15) = 1;
      v12 = 0LL;
      DWORD1(v15) = 4;
      WORD1(v15) = *(_WORD *)(v3 + 56);
      WORD4(v15) = *(_WORD *)(a1 + 104);
      BYTE10(v15) = *(_BYTE *)(a1 + 106);
      *((_QWORD *)&v12 + 1) = &v15;
      *(_QWORD *)&v12 = 0x1800000001LL;
      RaCallMiniportUnitControl(v3 + 376, 4LL, (__int64)&v12);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 48), &LockHandle);
    RaidUnitCancelWaitWakeIrp(a1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    RaidUnitReenablePendingTimer(a1, 0);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 1872) + 96LL), &LockHandle);
    StorPortUnitFlushActivePendingRequestQueue(a1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 1872) + 104LL) )
    {
      PoUnregisterCoalescingCallback();
      *(_QWORD *)(*(_QWORD *)(a1 + 1872) + 104LL) = 0LL;
    }
    v4 = *(void **)(*(_QWORD *)(a1 + 1872) + 112LL);
    if ( v4 )
    {
      PoUnregisterPowerSettingCallback(v4);
      *(_QWORD *)(*(_QWORD *)(a1 + 1872) + 112LL) = 0LL;
    }
    v5 = *(_EX_TIMER **)(*(_QWORD *)(a1 + 1872) + 120LL);
    if ( v5 )
    {
      ExDeleteTimer(v5, 1u, 0, 0LL);
      *(_QWORD *)(*(_QWORD *)(a1 + 1872) + 120LL) = 0LL;
    }
    v6 = *(_EX_TIMER **)(*(_QWORD *)(a1 + 1872) + 128LL);
    if ( v6 )
    {
      v7 = ExDeleteTimer(v6, 1u, 0, 0LL);
      *(_QWORD *)(*(_QWORD *)(a1 + 1872) + 128LL) = 0LL;
      if ( v7 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 1872) + 148LL) & 1) != 0 )
        {
          v8 = *(_QWORD *)(a1 + 24);
          if ( RaidUnitCheckAndAcquirePoFx(a1) )
          {
            PoFxIdleComponent(**(POHANDLE **)(a1 + 1872), 0, 0);
            ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
          }
          if ( *(_QWORD *)(v8 + 4960) )
          {
            RaidAdapterPoFxIdleComponent(v8, 0, 0);
          }
        }
      }
    }
    v9 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 1864);
    *(_BYTE *)(a1 + 505) &= ~0x80u;
    ExWaitForRundownProtectionReleaseCacheAware(v9);
    v10 = *(_QWORD *)(a1 + 1872);
    *(_QWORD *)(a1 + 1872) = 0LL;
    v11 = *(void **)(v10 + 176);
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 'OPaR');
      *(_QWORD *)(v10 + 176) = 0LL;
      *(_DWORD *)(v10 + 168) = 0;
    }
    PoFxUnregisterDevice(*(POHANDLE *)v10);
    ExFreePoolWithTag((PVOID)v10, 'OPaR');
  }
}
