/*
 * XREFs of IppRefreshForwardPathUnderLock @ 0x140179C7C
 * Callers:
 *     IppFindNextHopInForwardPathSet @ 0x140018598 (IppFindNextHopInForwardPathSet.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x140049380 (IppFindInterfaceByIndex.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x14007A790 (IppFindNextHopAtDpcForForwarding.c)
 *     WPP_SF__IPV4__IPV4_DD_IPV4_d @ 0x14017A50C (WPP_SF__IPV4__IPV4_DD_IPV4_d.c)
 *     WPP_SF__IPV6__IPV6_DD_IPV6_d @ 0x14017A5B4 (WPP_SF__IPV6__IPV6_DD_IPV6_d.c)
 */

char __fastcall IppRefreshForwardPathUnderLock(__int64 a1, __int64 a2, unsigned int a3, unsigned __int8 a4)
{
  int v4; // r13d
  _QWORD *InterfaceByIndex; // rsi
  char v7; // r15
  int v8; // edx
  unsigned int v10; // r12d
  int v12; // r8d
  char *v13; // rbx
  int NextHopAtDpcForForwarding; // eax
  volatile signed __int64 *v15; // rcx
  const IN_ADDR *v16; // rdx
  const IN_ADDR *v17; // rbx
  const IN6_ADDR *v18; // r8
  const IN6_ADDR *v19; // rbx
  int v21; // [rsp+B0h] [rbp+8h] BYREF
  PVOID P; // [rsp+B8h] [rbp+10h] BYREF
  unsigned int v23; // [rsp+C0h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a1 + 20);
  P = 0LL;
  InterfaceByIndex = 0LL;
  v21 = 0;
  v7 = 0;
  v8 = *(_DWORD *)(a2 + 72);
  v23 = a3;
  LOBYTE(v10) = a3;
  if ( !v8 || (InterfaceByIndex = IppFindInterfaceByIndex(a1, v8)) != 0LL )
  {
    NextHopAtDpcForForwarding = IppFindNextHopAtDpcForForwarding(
                                  (__int64)"IppRefreshForwardPathUnderLock",
                                  a1,
                                  *(__int128 **)(a2 + 56),
                                  *(__int128 **)(a2 + 64),
                                  InterfaceByIndex,
                                  *(_DWORD *)(a2 + 48),
                                  0LL,
                                  0,
                                  a4,
                                  &v23,
                                  (volatile signed __int64 **)&P,
                                  (char *)&v21,
                                  0LL);
    v10 = v23;
    v13 = (char *)P;
    if ( NextHopAtDpcForForwarding >= 0 && P )
    {
      v15 = *(volatile signed __int64 **)(a2 + 104);
      if ( P == v15 )
      {
        if ( *(_DWORD *)P == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)P);
        }
        else if ( *(_DWORD *)P == 1701736521 )
        {
          IppDereferenceNeighbor((volatile signed __int64 *)P);
        }
      }
      else
      {
        if ( *(_DWORD *)v15 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v15);
        }
        else if ( *(_DWORD *)v15 == 1701736521 )
        {
          IppDereferenceNeighbor(v15);
        }
        *(_QWORD *)(a2 + 104) = v13;
      }
      *(_DWORD *)(a2 + 76) = v10;
      v7 = 1;
      *(_DWORD *)(a2 + 96) = v4;
    }
    if ( InterfaceByIndex )
      IppDereferenceInterface(InterfaceByIndex);
  }
  else
  {
    v13 = (char *)P;
  }
  if ( *(int **)(a1 + 40) == &Ipv4Global )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v16 = &in4addr_any;
      if ( v13 )
      {
        if ( *(_DWORD *)v13 == 1701736521 )
          v17 = (const IN_ADDR *)(v13 + 168);
        else
          v17 = (const IN_ADDR *)**((_QWORD **)v13 + 2);
      }
      else
      {
        v17 = &in4addr_any;
      }
      if ( *(_QWORD *)(a2 + 64) )
        v16 = *(const IN_ADDR **)(a2 + 64);
      WPP_SF__IPV4__IPV4_DD_IPV4_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (_DWORD)v16,
        v12,
        *(_QWORD *)(a2 + 56),
        (__int64)v16,
        *(_DWORD *)(a2 + 72),
        v10,
        (__int64)v17);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v18 = &in6addr_any;
    if ( v13 )
    {
      if ( *(_DWORD *)v13 == 1701736521 )
        v19 = (const IN6_ADDR *)(v13 + 168);
      else
        v19 = (const IN6_ADDR *)**((_QWORD **)v13 + 2);
    }
    else
    {
      v19 = &in6addr_any;
    }
    if ( *(_QWORD *)(a2 + 64) )
      v18 = *(const IN6_ADDR **)(a2 + 64);
    WPP_SF__IPV6__IPV6_DD_IPV6_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(_DWORD *)(a2 + 72),
      (_DWORD)v18,
      *(_QWORD *)(a2 + 56),
      (__int64)v18,
      *(_DWORD *)(a2 + 72),
      v10,
      (__int64)v19);
  }
  return v7;
}
