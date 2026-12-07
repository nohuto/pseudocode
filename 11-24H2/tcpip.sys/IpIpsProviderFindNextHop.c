/*
 * XREFs of IpIpsProviderFindNextHop
 * Callers:
 *     <none>
 * Callees:
 *     IpIpsAcquireClientRundownProtection
 *     IppCreateForwardPath
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppFindNextHopAtDpcForForwarding
 *     IppFindNextHopInForwardPathSet
 *     IppIpsFindNextHopWithRestrictions
 *     IppIpsLogRouteLookupFailures
 *     IppLogRouteLookupEvent
 *     WPP_SF_Sd
 *     WPP_SF_SDd
 *     WPP_SF_SDDd
 */

__int64 IpIpsProviderFindNextHop(
        __int64 a1,
        __int64 a2,
        int a3,
        void *a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        _DWORD *a9,
        ...)
{
  __int64 v9; // rax
  _DWORD *v10; // rdi
  __int64 v13; // rcx
  _DWORD *InterfaceByIndex; // r15
  volatile signed __int64 *v15; // rsi
  volatile signed __int64 **v16; // rax
  _QWORD *CompartmentById; // rax
  __int64 v18; // r8
  __int64 v19; // r14
  int v20; // edi
  int v21; // r12d
  __int64 v22; // r8
  int v23; // edi
  bool v24; // al
  int v25; // ebx
  __int64 NextHopInForwardPathSet; // rax
  char v27; // cl
  __int64 v28; // rsi
  int NextHopWithRestrictions; // eax
  __int64 v30; // r8
  __int64 v32; // [rsp+20h] [rbp-60h]
  __int64 v33; // [rsp+38h] [rbp-48h]
  int v34; // [rsp+70h] [rbp-10h] BYREF
  __int128 *v35; // [rsp+78h] [rbp-8h]
  unsigned int v36; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v37; // [rsp+C8h] [rbp+48h]
  void *v38; // [rsp+D8h] [rbp+58h]
  _DWORD *v39; // [rsp+108h] [rbp+88h] BYREF
  va_list va; // [rsp+108h] [rbp+88h]
  volatile signed __int64 **v41; // [rsp+110h] [rbp+90h]
  va_list va1; // [rsp+118h] [rbp+98h] BYREF

  va_start(va1, a9);
  va_start(va, a9);
  v39 = va_arg(va1, _DWORD *);
  v41 = va_arg(va1, volatile signed __int64 **);
  v38 = a4;
  v37 = a2;
  v9 = *(_QWORD *)(a2 + 8);
  v10 = v39;
  v34 = 0;
  v13 = *(_QWORD *)(a1 + 16);
  InterfaceByIndex = 0LL;
  v15 = 0LL;
  v36 = *(_DWORD *)(*(_QWORD *)(v9 + 8) + 1012LL);
  *a9 = 0;
  v16 = v41;
  *v10 = 0;
  *v16 = 0LL;
  CompartmentById = IppFindCompartmentById(v13, a3);
  v19 = (__int64)CompartmentById;
  if ( !CompartmentById )
  {
    v20 = -1073741584;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      WPP_SF_SDd(WPP_GLOBAL_Control->Logger, 0x42u, v18, (const wchar_t *)(a1 + 28), a3, -1073741584);
    }
    return (unsigned int)v20;
  }
  v21 = a5;
  if ( a5 )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a5);
    if ( !InterfaceByIndex )
    {
      v20 = -1073741583;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        WPP_SF_SDDd(WPP_GLOBAL_Control->Logger, 0x43u, v22, (const wchar_t *)(a1 + 28), v21, a3, -1073741583);
      }
      goto LABEL_36;
    }
  }
  *v10 = *(_DWORD *)(v19 + 20);
  v23 = a8;
  v24 = !a8 && *(_BYTE *)(*(_QWORD *)(v19 + 40) + 19724LL);
  v25 = a7;
  v35 = (__int128 *)(a6 & -(__int64)v24);
  NextHopInForwardPathSet = IppFindNextHopInForwardPathSet(v19, v35, v38, a7, v36, 1, v21);
  v39 = (_DWORD *)NextHopInForwardPathSet;
  v15 = (volatile signed __int64 *)NextHopInForwardPathSet;
  if ( NextHopInForwardPathSet )
  {
    if ( (unk_1402339C5 & 0x20) != 0 )
    {
      LOBYTE(v33) = 0;
      IppLogRouteLookupEvent(
        v19,
        "IppFindNextHopInForwardPathSet",
        v38,
        v35,
        (__int64)InterfaceByIndex,
        v36,
        NextHopInForwardPathSet,
        v33,
        0,
        0);
    }
    goto LABEL_28;
  }
  if ( v23 )
  {
    v28 = (__int64)v38;
    NextHopWithRestrictions = IppIpsFindNextHopWithRestrictions(
                                a1,
                                v19,
                                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 8) + 8LL) + 8LL),
                                v38,
                                (__int64)InterfaceByIndex,
                                v25,
                                v23,
                                &v36,
                                (volatile signed __int64 **)va);
  }
  else
  {
    if ( InterfaceByIndex )
    {
      v27 = InterfaceByIndex[2] != *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 8) + 8LL) + 8LL);
    }
    else
    {
      v27 = 0;
    }
    v28 = (__int64)v38;
    NextHopWithRestrictions = IppFindNextHopAtDpcForForwarding(
                                "IpIpsProviderFindNextHop",
                                v19,
                                v38,
                                v35,
                                (__int64)InterfaceByIndex,
                                v25,
                                0LL,
                                v27,
                                *(_BYTE *)(a1 + 65),
                                &v36,
                                (volatile signed __int64 **)va,
                                &v34,
                                0LL);
  }
  v20 = NextHopWithRestrictions;
  if ( NextHopWithRestrictions >= 0 )
  {
    v15 = (volatile signed __int64 *)v39;
    IppCreateForwardPath(v19, v35, v38, v25, v36, *(_BYTE *)(a1 + 65), v21, (__int64)v39);
LABEL_28:
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      if ( *(_DWORD *)v15 == 1634496585 )
      {
        *a9 |= 1u;
      }
      v20 = 0;
      *v41 = v15;
    }
    else
    {
      v20 = -1073741661;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        LODWORD(v32) = -1073741661;
        WPP_SF_Sd(WPP_GLOBAL_Control->Logger, 0x44u, v30, (const wchar_t *)(a1 + 28), v32);
      }
    }
    goto LABEL_36;
  }
  IppIpsLogRouteLookupFailures(a1, "IpIpsProviderFindNextHop", v19, v28, v21, v36, NextHopWithRestrictions);
  v15 = (volatile signed __int64 *)v39;
LABEL_36:
  IppDereferenceCompartment((PVOID)v19);
  if ( InterfaceByIndex )
  {
    IppDereferenceInterface(InterfaceByIndex);
  }
  if ( v20 < 0 && v15 )
  {
    if ( *(_DWORD *)v15 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v15);
    }
    else if ( *(_DWORD *)v15 == 1701736521 )
    {
      IppDereferenceNeighbor(v15);
    }
  }
  return (unsigned int)v20;
}
