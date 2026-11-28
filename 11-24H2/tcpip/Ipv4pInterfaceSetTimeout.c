/*
 * XREFs of Ipv4pInterfaceSetTimeout @ 0x140045CF0
 * Callers:
 *     IppCompartmentSetTimeout @ 0x140045340 (IppCompartmentSetTimeout.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppMulticastDiscoveryVersionTimeout @ 0x140045EC0 (IppMulticastDiscoveryVersionTimeout.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x140045FA0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppDadAnnouncementTimeout @ 0x140046640 (IppDadAnnouncementTimeout.c)
 *     IppNeighborSetTimeout @ 0x140046970 (IppNeighborSetTimeout.c)
 *     IppAddressSetTimeout @ 0x140046D60 (IppAddressSetTimeout.c)
 *     IppLinkLocalAddressConfigurationTimeout @ 0x140047204 (IppLinkLocalAddressConfigurationTimeout.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x140192B44 (Ipv4pRouterDiscoveryTimeout.c)
 */

void __fastcall Ipv4pInterfaceSetTimeout(
        volatile signed __int32 *SpinLock,
        unsigned int a2,
        unsigned __int8 a3,
        char a4)
{
  unsigned __int8 v5; // di
  KSPIN_LOCK *v8; // r14
  KSPIN_LOCK *v9; // rbx
  int i; // edi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  char v14; // di

  v5 = a3;
  RtlAcquireReadLockAtDpcLevel(SpinLock);
  v8 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 2);
  while ( v8 != (KSPIN_LOCK *)(SpinLock + 4) )
  {
    v9 = v8 - 22;
    if ( _InterlockedIncrement64((volatile signed __int64 *)v8 - 3) <= 1 )
      __fastfail(0xEu);
    _InterlockedDecrement(SpinLock + 2);
    IppDadAnnouncementTimeout(v8 - 22, a2);
    IppAddressSetTimeout(v8 - 22, a2);
    IppNeighborSetTimeout(v8 - 22, a2, v5);
    if ( *((_DWORD *)v9 + 119) || a4 )
      Ipv4pRouterDiscoveryTimeout((__int64)(v8 - 22));
    if ( *((_DWORD *)v9 + 134) )
      IppLinkLocalAddressConfigurationTimeout(v8 - 22, a2);
    for ( i = 2; i >= 1; --i )
      IppMulticastDiscoveryVersionTimeout(v8 - 22, (unsigned int)i, a2);
    v11 = IppProcessMulticastDiscoveryTimeoutEvents(v8 - 22, v9[90], a2, 0LL);
    if ( v11 )
    {
      *(_DWORD *)(*(_QWORD *)(*v9 + 40) + 22868LL) += v11;
      IppTimerProtocolTimersProcessed += v11;
    }
    v12 = IppProcessMulticastDiscoveryTimeoutEvents(v8 - 22, v9[91], a2, 0LL);
    if ( v12 )
    {
      *(_DWORD *)(*(_QWORD *)(*v9 + 40) + 22872LL) += v12;
      IppTimerProtocolTimersProcessed += v12;
    }
    v13 = IppProcessMulticastDiscoveryTimeoutEvents(v8 - 22, v9[92], a2, 0LL);
    if ( v13 )
    {
      *(_DWORD *)(*(_QWORD *)(*v9 + 40) + 22876LL) += v13;
      IppTimerProtocolTimersProcessed += v13;
    }
    RtlAcquireReadLockAtDpcLevel(SpinLock);
    v14 = *((_BYTE *)v9 + 392);
    IppDereferenceInterface(v8 - 22);
    if ( (v14 & 1) != 0 )
    {
      *((_DWORD *)SpinLock + 10) |= 1u;
      break;
    }
    v8 = (KSPIN_LOCK *)*v8;
    v5 = a3;
  }
  _InterlockedDecrement(SpinLock + 2);
}
