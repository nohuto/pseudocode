/*
 * XREFs of IppCompartmentSetTimeout
 * Callers:
 *     IppTimeout
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferenceCompartment
 *     IppEphemeralLoopbackAddressSetTimeout
 *     IppMfeSetTimeOut
 *     IppPathSetTimeout
 *     IppRouteSetTimeout
 *     IppRoutingEpochTimeout
 *     IppSitePrefixSetTimeout
 *     Ipv4pInterfaceSetTimeout
 *     Ipv6pInterfaceSetTimeout
 *     RtlAcquireReadLockAtDpcLevel
 */

void __fastcall IppCompartmentSetTimeout(__int64 a1, unsigned int a2)
{
  unsigned int v4; // esi
  _QWORD *v5; // rbx
  _QWORD *v6; // r14
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  volatile signed __int32 *v10; // rcx
  char v11; // zf
  void (__fastcall *v12)(volatile signed __int32 *, unsigned int, char, char); // rax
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
        {
          __fastfail(0xEu);
        }
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
        IppPathSetTimeout((__int64)(v6 - 6), (__int64)(v6 + 98), a2);
        IppPathSetTimeout((__int64)(v6 - 6), (__int64)(v6 + 154), a2);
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
          {
            *((_DWORD *)v6 + 22) = 1;
          }
          ++*(_DWORD *)(*(v6 - 1) + 22836LL);
          ++IppTimerProtocolTimersProcessed;
        }
        v10 = (volatile signed __int32 *)(v6 + 13);
        v11 = _InterlockedExchange((volatile __int32 *)v6 + 23, 0) == 1;
        v12 = *(void (__fastcall **)(volatile signed __int32 *, unsigned int, char, char))(a1 + 336);
        LOBYTE(v8) = v11;
        if ( v12 == Ipv6pInterfaceSetTimeout )
        {
          Ipv6pInterfaceSetTimeout(v10, a2, v7, v11);
        }
        else if ( v12 == Ipv4pInterfaceSetTimeout )
        {
          Ipv4pInterfaceSetTimeout(v10, a2, v7, v11);
        }
        else
        {
          v12(v10, a2, v7, v8);
        }
        IppRouteSetTimeout((__int64)(v6 - 6), a2);
        IppSitePrefixSetTimeout((__int64)(v6 - 6), a2);
        IppMfeSetTimeOut((__int64)(v6 - 6), a2);
        IppEphemeralLoopbackAddressSetTimeout((__int64)(v6 - 6), a2);
        IppRoutingEpochTimeout((__int64)(v6 - 6));
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 19880));
        v13 = *((_BYTE *)v6 + 16);
        IppDereferenceCompartment(v6 - 6);
        if ( (v13 & 1) != 0 )
        {
          break;
        }
        v6 = (_QWORD *)*v6;
      }
      while ( v6 != v5 );
      v4 = i;
    }
    ++v4;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
}
