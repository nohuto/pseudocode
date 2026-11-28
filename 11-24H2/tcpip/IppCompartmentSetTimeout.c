/*
 * XREFs of IppCompartmentSetTimeout @ 0x140045340
 * Callers:
 *     IppTimeout @ 0x140044830 (IppTimeout.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppEphemeralLoopbackAddressSetTimeout @ 0x140045540 (IppEphemeralLoopbackAddressSetTimeout.c)
 *     IppMfeSetTimeOut @ 0x140045660 (IppMfeSetTimeOut.c)
 *     IppPathSetTimeout @ 0x1400457E8 (IppPathSetTimeout.c)
 *     IppSitePrefixSetTimeout @ 0x1400458B0 (IppSitePrefixSetTimeout.c)
 *     IppRoutingEpochTimeout @ 0x14004593C (IppRoutingEpochTimeout.c)
 *     IppRouteSetTimeout @ 0x140045A14 (IppRouteSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x140045B00 (Ipv6pInterfaceSetTimeout.c)
 *     Ipv4pInterfaceSetTimeout @ 0x140045CF0 (Ipv4pInterfaceSetTimeout.c)
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall IppCompartmentSetTimeout(__int64 a1, unsigned int a2)
{
  unsigned int v4; // esi
  _QWORD *v5; // rbx
  _QWORD *v6; // r14
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  KSPIN_LOCK *v10; // rcx
  bool v11; // zf
  __int64 (__fastcall *v12)(PKSPIN_LOCK); // rax
  char v13; // di
  unsigned int i; // [rsp+60h] [rbp+8h]

  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 19880));
  v4 = 0;
  for ( i = 0; v4 < *(_DWORD *)(a1 + 19868); i = v4 )
  {
    v5 = (_QWORD *)(*(_QWORD *)(a1 + 19872) + 16LL * v4);
    v6 = (_QWORD *)*v5;
    if ( (_QWORD *)*v5 != v5 )
    {
      do
      {
        if ( _InterlockedIncrement64(v6 - 2) <= 1 )
          __fastfail(0xEu);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
        IppPathSetTimeout(v6 - 6, v6 + 98, a2);
        IppPathSetTimeout(v6 - 6, v6 + 154, a2);
        v9 = *((_DWORD *)v6 + 22);
        if ( v9 && (int)(v9 - a2) > 0 )
        {
          LOBYTE(v7) = 0;
        }
        else
        {
          LOBYTE(v7) = 1;
          *((_DWORD *)v6 + 22) = a2 + 21600;
          if ( a2 == -21600 )
            *((_DWORD *)v6 + 22) = 1;
          ++*(_DWORD *)(*(v6 - 1) + 22836LL);
          ++IppTimerProtocolTimersProcessed;
        }
        v10 = v6 + 13;
        v11 = _InterlockedExchange((volatile __int32 *)v6 + 23, 0) == 1;
        v12 = *(__int64 (__fastcall **)(PKSPIN_LOCK))(a1 + 336);
        LOBYTE(v8) = v11;
        if ( v12 == Ipv6pInterfaceSetTimeout )
        {
          Ipv6pInterfaceSetTimeout(v10);
        }
        else if ( v12 == Ipv4pInterfaceSetTimeout )
        {
          Ipv4pInterfaceSetTimeout(v10);
        }
        else
        {
          ((void (__fastcall *)(KSPIN_LOCK *, _QWORD, __int64, __int64))v12)(v10, a2, v7, v8);
        }
        IppRouteSetTimeout(v6 - 6, a2);
        IppSitePrefixSetTimeout(v6 - 6, a2);
        IppMfeSetTimeOut(v6 - 6, a2);
        IppEphemeralLoopbackAddressSetTimeout(v6 - 6, a2);
        IppRoutingEpochTimeout(v6 - 6);
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 19880));
        v13 = *((_BYTE *)v6 + 16);
        IppDereferenceCompartment(v6 - 6);
        if ( (v13 & 1) != 0 )
          break;
        v6 = (_QWORD *)*v6;
      }
      while ( v6 != v5 );
      v4 = i;
    }
    ++v4;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
}
