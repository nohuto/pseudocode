/*
 * XREFs of Ipv6pInterfaceSetGetNextExpirationTick
 * Callers:
 *     IppCompartmentSetGetNextExpirationTick
 * Callees:
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline
 *     IppAddressSetGetNextExpirationTick
 *     IppDadAnnouncementGetNextExpirationTick
 *     IppDereferenceInterface
 *     IppLinkLocalAddressConfigurationGetNextExpirationTick
 *     IppMulticastDiscoveryGetNextExpirationTick
 *     IppMulticastDiscoveryVersionGetNextExpirationTick
 *     IppNeighborSetGetNextExpirationTick
 *     IppTimerTrackAndUpdateNextExpirationTick
 *     Ipv6pRouterDnsGetNextExpirationTick
 *     Ipv6pRouterPref64GetNextExpirationTick
 *     RtlAcquireReadLockAtDpcLevel
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel
 */

__int64 __fastcall Ipv6pInterfaceSetGetNextExpirationTick(volatile signed __int32 *SpinLock, int a2)
{
  int v4; // eax
  PKSPIN_LOCK v5; // rax
  PKSPIN_LOCK v6; // r12
  _BYTE *v7; // rsi
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // r14d
  unsigned int v9; // ebx
  __int64 v10; // rax
  unsigned int NextExpirationTick; // eax
  __int64 v12; // rdx
  unsigned int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // ecx
  unsigned int v18; // ebx
  __int64 v19; // rdx
  unsigned int v20; // eax
  __int64 v21; // rdx
  int i; // r14d
  unsigned int v23; // eax
  __int64 v24; // rdx
  unsigned int v25; // eax
  __int64 v26; // rdx
  unsigned int v27; // eax
  __int64 v28; // rdx
  unsigned int v29; // eax
  __int64 v30; // rdx
  unsigned int v31; // eax
  __int64 v32; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  int v34; // eax
  char v35; // bl
  unsigned int v37; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v39; // [rsp+90h] [rbp+40h] BYREF
  int v40; // [rsp+98h] [rbp+48h]

  v40 = a2;
  RtlAcquireReadLockAtDpcLevel(SpinLock);
  v4 = *((_DWORD *)SpinLock + 10);
  if ( (v4 & 1) != 0 )
  {
    *((_DWORD *)SpinLock + 10) = v4 & 0xFFFFFFFE;
    v39 = a2 + 1;
    if ( a2 == -1 )
    {
      v39 = 1;
    }
  }
  else
  {
    v5 = (PKSPIN_LOCK)(SpinLock + 4);
    v6 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 2);
    v39 = 0;
    while ( v6 != v5 )
    {
      v7 = v6 - 22;
      if ( _InterlockedIncrement64((volatile signed __int64 *)v6 - 3) <= 1 )
      {
        __fastfail(0xEu);
      }
      _InterlockedDecrement(SpinLock + 2);
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7 + 47, &LockHandle);
      while ( *((_DWORD *)v7 + 96) )
      {
        ;
      }
      NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(*((_QWORD *)v7 + 89));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v9 = v39;
      v10 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
      if ( NextExpirationTickAndTryToSuspendTimerWheel
        && (!v39 || (int)(NextExpirationTickAndTryToSuspendTimerWheel - v39) < 0) )
      {
        v39 = NextExpirationTickAndTryToSuspendTimerWheel;
        v9 = NextExpirationTickAndTryToSuspendTimerWheel;
        *(_DWORD *)(v10 + 23000) = 0;
      }
      if ( v9 == NextExpirationTickAndTryToSuspendTimerWheel )
      {
        *(_DWORD *)(v10 + 23000) |= 8u;
      }
      NextExpirationTick = IppAddressSetGetNextExpirationTick((__int64)(v6 - 22));
      v12 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
      if ( NextExpirationTick && (!v9 || (int)(NextExpirationTick - v9) < 0) )
      {
        v39 = NextExpirationTick;
        v9 = NextExpirationTick;
        *(_DWORD *)(v12 + 23000) = 0;
      }
      if ( v9 == NextExpirationTick )
      {
        *(_DWORD *)(v12 + 23000) |= 4u;
      }
      v13 = IppDadAnnouncementGetNextExpirationTick((__int64)(v6 - 22));
      v14 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
      if ( v13 && (!v9 || (int)(v13 - v9) < 0) )
      {
        v39 = v13;
        v9 = v13;
        *(_DWORD *)(v14 + 23000) = 0;
      }
      if ( v9 == v13 )
      {
        *(_DWORD *)(v14 + 23000) |= 0x40000u;
      }
      v15 = IppNeighborSetGetNextExpirationTick((__int64)(v6 - 22), v40);
      v16 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
      if ( v15 && (!v9 || (int)(v15 - v9) < 0) )
      {
        v39 = v15;
        v9 = v15;
        *(_DWORD *)(v16 + 23000) = 0;
      }
      if ( v9 == v15 )
      {
        *(_DWORD *)(v16 + 23000) |= 0x10u;
      }
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v7 + 94);
      v17 = *((_DWORD *)v7 + 119);
      _InterlockedDecrement((volatile signed __int32 *)v7 + 96);
      v18 = v39;
      v19 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
      if ( v17 && (!v39 || (int)(v17 - v39) < 0) )
      {
        v39 = v17;
        v18 = v17;
        *(_DWORD *)(v19 + 23000) = 0;
      }
      if ( v18 == v17 )
      {
        *(_DWORD *)(v19 + 23000) |= 0x20u;
      }
      v20 = IppLinkLocalAddressConfigurationGetNextExpirationTick((__int64)(v6 - 22));
      v21 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
      if ( v20 && (!v18 || (int)(v20 - v18) < 0) )
      {
        v39 = v20;
        v18 = v20;
        *(_DWORD *)(v21 + 23000) = 0;
      }
      if ( v18 == v20 )
      {
        *(_DWORD *)(v21 + 23000) |= 0x40u;
      }
      for ( i = 2; i >= 1; --i )
      {
        v23 = IppMulticastDiscoveryVersionGetNextExpirationTick((__int64)(v6 - 22), i);
        v24 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
        if ( v23 && (!v18 || (int)(v23 - v18) < 0) )
        {
          v39 = v23;
          v18 = v23;
          *(_DWORD *)(v24 + 23000) = 0;
        }
        if ( v18 == v23 )
        {
          *(_DWORD *)(v24 + 23000) |= 1 << (i + 6);
        }
      }
      v25 = IppMulticastDiscoveryGetNextExpirationTick((__int64)(v6 - 22), *((_QWORD *)v7 + 90));
      v26 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
      if ( v25 && (!v18 || (int)(v25 - v18) < 0) )
      {
        v39 = v25;
        v18 = v25;
        *(_DWORD *)(v26 + 23000) = 0;
      }
      if ( v18 == v25 )
      {
        *(_DWORD *)(v26 + 23000) |= 0x200u;
      }
      v27 = IppMulticastDiscoveryGetNextExpirationTick((__int64)(v6 - 22), *((_QWORD *)v7 + 91));
      v28 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
      if ( v27 && (!v18 || (int)(v27 - v18) < 0) )
      {
        v39 = v27;
        v18 = v27;
        *(_DWORD *)(v28 + 23000) = 0;
      }
      if ( v18 == v27 )
      {
        *(_DWORD *)(v28 + 23000) |= 0x400u;
      }
      v29 = IppMulticastDiscoveryGetNextExpirationTick((__int64)(v6 - 22), *((_QWORD *)v7 + 92));
      v30 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
      if ( v29 && (!v18 || (int)(v29 - v18) < 0) )
      {
        v39 = v29;
        v18 = v29;
        *(_DWORD *)(v30 + 23000) = 0;
      }
      if ( v18 == v29 )
      {
        *(_DWORD *)(v30 + 23000) |= 0x800u;
      }
      v31 = Ipv6pRouterDnsGetNextExpirationTick((__int64)(v6 - 22));
      v32 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
      if ( v31 && (!v18 || (int)(v31 - v18) < 0) )
      {
        v39 = v31;
        v18 = v31;
        *(_DWORD *)(v32 + 23000) = 0;
      }
      if ( v18 == v31 )
      {
        *(_DWORD *)(v32 + 23000) |= 0x80000u;
      }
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
        v34 = Ipv6pRouterPref64GetNextExpirationTick((__int64)(v6 - 22));
        IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v7 + 40LL), 20, (int *)&v39, v34);
      }
      RtlAcquireReadLockAtDpcLevel(SpinLock);
      v35 = v7[392];
      IppDereferenceInterface(v6 - 22);
      if ( (v35 & 1) != 0 )
      {
        v37 = v40 + 1;
        if ( v40 == -1 )
        {
          v37 = 1;
        }
        v39 = v37;
        break;
      }
      v6 = (PKSPIN_LOCK)*v6;
      v5 = (PKSPIN_LOCK)(SpinLock + 4);
    }
  }
  _InterlockedDecrement(SpinLock + 2);
  return v39;
}
