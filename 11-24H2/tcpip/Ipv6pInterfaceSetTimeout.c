/*
 * XREFs of Ipv6pInterfaceSetTimeout @ 0x140045B00
 * Callers:
 *     IppCompartmentSetTimeout @ 0x140045340 (IppCompartmentSetTimeout.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x14004412C (Ipv6pRouterDiscoveryTimeout.c)
 *     Ipv6pRouterDnsTimeout @ 0x14004454C (Ipv6pRouterDnsTimeout.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x140044768 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 *     IppMulticastDiscoveryVersionTimeout @ 0x140045EC0 (IppMulticastDiscoveryVersionTimeout.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x140045FA0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppDadAnnouncementTimeout @ 0x140046640 (IppDadAnnouncementTimeout.c)
 *     IppNeighborSetTimeout @ 0x140046970 (IppNeighborSetTimeout.c)
 *     IppAddressSetTimeout @ 0x140046D60 (IppAddressSetTimeout.c)
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline @ 0x140194978 (Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline.c)
 *     Ipv6pRouterPref64Timeout @ 0x14019658C (Ipv6pRouterPref64Timeout.c)
 */

void __fastcall Ipv6pInterfaceSetTimeout(volatile signed __int32 *SpinLock, unsigned int a2, char a3, char a4)
{
  KSPIN_LOCK *i; // r14
  KSPIN_LOCK *v9; // rdi
  __int64 v10; // r8
  int j; // ebx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  char v18; // bl

  RtlAcquireReadLockAtDpcLevel(SpinLock);
  for ( i = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 2); i != (KSPIN_LOCK *)(SpinLock + 4); i = (KSPIN_LOCK *)*i )
  {
    v9 = i - 22;
    if ( _InterlockedIncrement64((volatile signed __int64 *)i - 3) <= 1 )
      __fastfail(0xEu);
    _InterlockedDecrement(SpinLock + 2);
    IppDadAnnouncementTimeout(i - 22, a2);
    IppAddressSetTimeout(i - 22, a2);
    Ipv6pHandleAnycastAdvertisementTimeout(i - 22, a2);
    LOBYTE(v10) = a3;
    IppNeighborSetTimeout(i - 22, a2, v10);
    if ( *((_DWORD *)v9 + 119) || a4 || (KSPIN_LOCK *)v9[57] != v9 + 57 && (v9[49] & 2) == 0 )
      Ipv6pRouterDiscoveryTimeout((__int64)(i - 22), a2, a4);
    for ( j = 2; j >= 1; --j )
      IppMulticastDiscoveryVersionTimeout(i - 22, (unsigned int)j, a2);
    v12 = IppProcessMulticastDiscoveryTimeoutEvents(i - 22, v9[90], a2, 0LL);
    if ( v12 )
    {
      *(_DWORD *)(*(_QWORD *)(*v9 + 40) + 22868LL) += v12;
      IppTimerProtocolTimersProcessed += v12;
    }
    v13 = IppProcessMulticastDiscoveryTimeoutEvents(i - 22, v9[91], a2, 0LL);
    if ( v13 )
    {
      *(_DWORD *)(*(_QWORD *)(*v9 + 40) + 22872LL) += v13;
      IppTimerProtocolTimersProcessed += v13;
    }
    v14 = IppProcessMulticastDiscoveryTimeoutEvents(i - 22, v9[92], a2, 0LL);
    if ( v14 )
    {
      *(_DWORD *)(*(_QWORD *)(*v9 + 40) + 22876LL) += v14;
      IppTimerProtocolTimersProcessed += v14;
    }
    Ipv6pRouterDnsTimeout((__int64)(i - 22), a2);
    if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(v16, v15);
    if ( IsEnabledDeviceUsageNoInline )
      Ipv6pRouterPref64Timeout(i - 22, a2);
    RtlAcquireReadLockAtDpcLevel(SpinLock);
    v18 = *((_BYTE *)v9 + 392);
    IppDereferenceInterface(i - 22);
    if ( (v18 & 1) != 0 )
    {
      *((_DWORD *)SpinLock + 10) |= 1u;
      break;
    }
  }
  _InterlockedDecrement(SpinLock + 2);
}
