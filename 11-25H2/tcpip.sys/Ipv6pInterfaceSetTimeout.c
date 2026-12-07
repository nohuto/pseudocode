/*
 * XREFs of Ipv6pInterfaceSetTimeout
 * Callers:
 *     IppCompartmentSetTimeout
 * Callees:
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline
 *     IppAddressSetTimeout
 *     IppDadAnnouncementTimeout
 *     IppDereferenceInterface
 *     IppMulticastDiscoveryVersionTimeout
 *     IppNeighborSetTimeout
 *     IppProcessMulticastDiscoveryTimeoutEvents
 *     Ipv6pHandleAnycastAdvertisementTimeout
 *     Ipv6pRouterDiscoveryTimeout
 *     Ipv6pRouterDnsTimeout
 *     Ipv6pRouterPref64Timeout
 *     RtlAcquireReadLockAtDpcLevel
 */

void __fastcall Ipv6pInterfaceSetTimeout(volatile signed __int32 *SpinLock, unsigned int a2, char a3, char a4)
{
  KSPIN_LOCK *i; // r14
  KSPIN_LOCK *v9; // rdi
  int j; // ebx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  char v15; // bl

  RtlAcquireReadLockAtDpcLevel(SpinLock);
  for ( i = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 2); i != (KSPIN_LOCK *)(SpinLock + 4); i = (KSPIN_LOCK *)*i )
  {
    v9 = i - 22;
    if ( _InterlockedIncrement64((volatile signed __int64 *)i - 3) <= 1 )
    {
      __fastfail(0xEu);
    }
    _InterlockedDecrement(SpinLock + 2);
    IppDadAnnouncementTimeout((__int64)(i - 22), a2);
    IppAddressSetTimeout((__int64)(i - 22), a2);
    Ipv6pHandleAnycastAdvertisementTimeout((__int64 *)i - 22, a2);
    IppNeighborSetTimeout((__int64)(i - 22), a2, a3);
    if ( *((_DWORD *)v9 + 119) || a4 || (KSPIN_LOCK *)v9[57] != v9 + 57 && (v9[49] & 2) == 0 )
    {
      Ipv6pRouterDiscoveryTimeout((__int64)(i - 22), a2, a4);
    }
    for ( j = 2; j >= 1; --j )
    {
      IppMulticastDiscoveryVersionTimeout(i - 22, j, a2);
    }
    v11 = IppProcessMulticastDiscoveryTimeoutEvents((__int64)(i - 22), v9[90], a2, 0);
    if ( v11 )
    {
      *(_DWORD *)(*(_QWORD *)(*v9 + 40) + 22868LL) += v11;
      IppTimerProtocolTimersProcessed += v11;
    }
    v12 = IppProcessMulticastDiscoveryTimeoutEvents((__int64)(i - 22), v9[91], a2, 0);
    if ( v12 )
    {
      *(_DWORD *)(*(_QWORD *)(*v9 + 40) + 22872LL) += v12;
      IppTimerProtocolTimersProcessed += v12;
    }
    v13 = IppProcessMulticastDiscoveryTimeoutEvents((__int64)(i - 22), v9[92], a2, 0);
    if ( v13 )
    {
      *(_DWORD *)(*(_QWORD *)(*v9 + 40) + 22876LL) += v13;
      IppTimerProtocolTimersProcessed += v13;
    }
    Ipv6pRouterDnsTimeout((__int64)(i - 22), a2);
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
      Ipv6pRouterPref64Timeout((__int64 *)i - 22, a2);
    }
    RtlAcquireReadLockAtDpcLevel(SpinLock);
    v15 = *((_BYTE *)v9 + 392);
    IppDereferenceInterface(i - 22);
    if ( (v15 & 1) != 0 )
    {
      *((_DWORD *)SpinLock + 10) |= 1u;
      break;
    }
  }
  _InterlockedDecrement(SpinLock + 2);
}
