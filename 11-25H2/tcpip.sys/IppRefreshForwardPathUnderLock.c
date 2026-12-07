/*
 * XREFs of IppRefreshForwardPathUnderLock
 * Callers:
 *     IppFindNextHopInForwardPathSet
 * Callees:
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindInterfaceByIndex
 *     IppFindNextHopAtDpcForForwarding
 *     WPP_SF__IPV4__IPV4_DD_IPV4_d
 *     WPP_SF__IPV6__IPV6_DD_IPV6_d
 */

char __fastcall IppRefreshForwardPathUnderLock(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  int v4; // r13d
  _QWORD *InterfaceByIndex; // rsi
  char v7; // r15
  int v8; // edx
  unsigned int v10; // r12d
  __int64 v12; // r8
  char *v13; // rbx
  int v14; // ebp
  int NextHopAtDpcForForwarding; // eax
  volatile signed __int64 *v16; // rcx
  const IN_ADDR *v17; // rdx
  const IN_ADDR *v18; // rbx
  const IN6_ADDR *v19; // r8
  const IN6_ADDR *v20; // rbx
  __int64 v22; // [rsp+28h] [rbp-80h]
  __int64 v23; // [rsp+30h] [rbp-78h]
  __int64 v24; // [rsp+40h] [rbp-68h]
  int v25; // [rsp+B0h] [rbp+8h] BYREF
  PVOID P; // [rsp+B8h] [rbp+10h] BYREF
  unsigned int v27; // [rsp+C0h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a1 + 20);
  P = 0LL;
  InterfaceByIndex = 0LL;
  v25 = 0;
  v7 = 0;
  v8 = *(_DWORD *)(a2 + 72);
  v27 = a3;
  v10 = a3;
  if ( !v8 || (InterfaceByIndex = IppFindInterfaceByIndex(a1, v8)) != 0LL )
  {
    NextHopAtDpcForForwarding = IppFindNextHopAtDpcForForwarding(
                                  "IppRefreshForwardPathUnderLock",
                                  a1,
                                  *(void **)(a2 + 56),
                                  *(__int128 **)(a2 + 64),
                                  (__int64)InterfaceByIndex,
                                  *(_DWORD *)(a2 + 48),
                                  0LL,
                                  0,
                                  a4,
                                  &v27,
                                  (volatile signed __int64 **)&P,
                                  &v25,
                                  0LL);
    v10 = v27;
    v14 = NextHopAtDpcForForwarding;
    v13 = (char *)P;
    if ( NextHopAtDpcForForwarding >= 0 && P )
    {
      v16 = *(volatile signed __int64 **)(a2 + 104);
      if ( P == v16 )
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
        if ( *(_DWORD *)v16 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v16);
        }
        else if ( *(_DWORD *)v16 == 1701736521 )
        {
          IppDereferenceNeighbor(v16);
        }
        *(_QWORD *)(a2 + 104) = v13;
      }
      *(_DWORD *)(a2 + 76) = v10;
      v7 = 1;
      *(_DWORD *)(a2 + 96) = v4;
      v14 = 0;
    }
    if ( InterfaceByIndex )
    {
      IppDereferenceInterface(InterfaceByIndex);
    }
  }
  else
  {
    v13 = (char *)P;
    v14 = -1073741275;
  }
  if ( *(int **)(a1 + 40) == &Ipv4Global )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v17 = &in4addr_any;
      if ( v13 )
      {
        if ( *(_DWORD *)v13 == 1701736521 )
        {
          v18 = (const IN_ADDR *)(v13 + 168);
        }
        else
        {
          v18 = (const IN_ADDR *)**((_QWORD **)v13 + 2);
        }
      }
      else
      {
        v18 = &in4addr_any;
      }
      LODWORD(v24) = v14;
      if ( *(_QWORD *)(a2 + 64) )
      {
        v17 = *(const IN_ADDR **)(a2 + 64);
      }
      LODWORD(v23) = v10;
      LODWORD(v22) = *(_DWORD *)(a2 + 72);
      WPP_SF__IPV4__IPV4_DD_IPV4_d(
        WPP_GLOBAL_Control->Logger,
        (__int64)v17,
        v12,
        *(_QWORD *)(a2 + 56),
        (__int64)v17,
        v22,
        v23,
        (__int64)v18,
        v24);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && WPP_GLOBAL_Control->Level >= 5u
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    v19 = &in6addr_any;
    if ( v13 )
    {
      if ( *(_DWORD *)v13 == 1701736521 )
      {
        v20 = (const IN6_ADDR *)(v13 + 168);
      }
      else
      {
        v20 = (const IN6_ADDR *)**((_QWORD **)v13 + 2);
      }
    }
    else
    {
      v20 = &in6addr_any;
    }
    LODWORD(v24) = v14;
    if ( *(_QWORD *)(a2 + 64) )
    {
      v19 = *(const IN6_ADDR **)(a2 + 64);
    }
    LODWORD(v23) = v10;
    LODWORD(v22) = *(_DWORD *)(a2 + 72);
    WPP_SF__IPV6__IPV6_DD_IPV6_d(
      WPP_GLOBAL_Control->Logger,
      (unsigned int)v22,
      (__int64)v19,
      *(_QWORD *)(a2 + 56),
      (__int64)v19,
      v22,
      v23,
      (__int64)v20,
      v24);
  }
  return v7;
}
