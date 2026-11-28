/*
 * XREFs of IppRouteSetTimeout @ 0x140045A14
 * Callers:
 *     IppCompartmentSetTimeout @ 0x140045340 (IppCompartmentSetTimeout.c)
 * Callees:
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     TtFireTimerEx @ 0x1400472D0 (TtFireTimerEx.c)
 *     TtInitializeTimer @ 0x140047540 (TtInitializeTimer.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD4D0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1400F2F50 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledDeviceUsageNoInline @ 0x140180D24 (Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledDeviceUsageNoInline.c)
 *     IppRouteTimeout @ 0x140180D78 (IppRouteTimeout.c)
 */

void __fastcall IppRouteSetTimeout(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  int v5; // edx
  _DWORD *v6; // rcx
  int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // rax
  _QWORD *v10; // rcx
  __int64 ***v11; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  struct _KLOCK_QUEUE_HANDLE *i; // rcx
  __int64 *v14; // rbx
  __int64 *v15; // rax
  __int64 *v16; // [rsp+20h] [rbp-50h] BYREF
  __int64 **v17; // [rsp+28h] [rbp-48h]
  __int128 v18; // [rsp+30h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-30h] BYREF
  __int128 v20; // [rsp+58h] [rbp-18h] BYREF
  __int64 v21; // [rsp+68h] [rbp-8h]

  v2 = a1 + 256;
  v21 = 0LL;
  v18 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v20 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 256), &LockHandle);
  v5 = 0;
  if ( *(int *)(v2 + 8) >= 0 )
  {
    v6 = (_DWORD *)(v2 + 64);
    do
    {
      while ( *v6 )
        ;
      ++v5;
      v6 += 16;
    }
    while ( v5 <= *(_DWORD *)(v2 + 8) );
  }
  if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(v2 + 328))
    && (v7 = TtFireTimerEx(*(_QWORD *)(v2 + 328), a2, &v18)) != 0 )
  {
    v17 = &v16;
    v16 = (__int64 *)&v16;
    while ( 1 )
    {
      v8 = v18;
      if ( (__int128 *)v18 == &v18 )
        break;
      if ( *(__int128 **)(v18 + 8) != &v18 )
        goto LABEL_25;
      v9 = *(_QWORD *)v18;
      if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != (_QWORD)v18 )
        goto LABEL_25;
      *(_QWORD *)&v18 = *(_QWORD *)v18;
      *(_QWORD *)(v9 + 8) = &v18;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v8 - 48)) <= 1 )
        __fastfail(0xEu);
      v10 = v17;
      v11 = (__int64 ***)(v8 + 96);
      if ( *v17 != (__int64 *)&v16 )
LABEL_25:
        __fastfail(3u);
      *(_QWORD *)(v8 + 104) = v17;
      *v11 = &v16;
      *v10 = v11;
      v17 = (__int64 **)(v8 + 96);
      if ( (Feature_DPT_K2_RouteTimer_ReInit__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_DPT_K2_RouteTimer_ReInit__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledDeviceUsageNoInline();
      if ( IsEnabledDeviceUsageNoInline )
        TtInitializeTimer(v8);
    }
    for ( i = &LockHandle; ; i = (struct _KLOCK_QUEUE_HANDLE *)&v20 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(i);
      v14 = v16;
      if ( v16 == (__int64 *)&v16 )
        break;
      if ( (__int64 **)v16[1] != &v16 )
        goto LABEL_25;
      v15 = (__int64 *)*v16;
      if ( *(__int64 **)(*v16 + 8) != v16 )
        goto LABEL_25;
      v16 = (__int64 *)*v16;
      v15[1] = (__int64)&v16;
      RtlAcquireWriteLockAtDpcLevel(*(v14 - 15) + 376, &v20);
      RtlAcquireScalableWriteLockAtDpcLevel(v2, &LockHandle);
      IppRouteTimeout(a1, v14 - 22);
      IppDereferenceRoute(v14 - 22);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 22880LL) += v7;
    IppTimerProtocolTimersProcessed += v7;
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
