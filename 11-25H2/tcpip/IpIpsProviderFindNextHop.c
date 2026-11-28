/*
 * XREFs of IpIpsProviderFindNextHop @ 0x140181AC0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindNextHopInForwardPathSet @ 0x140018598 (IppFindNextHopInForwardPathSet.c)
 *     IpIpsAcquireClientRundownProtection @ 0x140043BA0 (IpIpsAcquireClientRundownProtection.c)
 *     IppFindInterfaceByIndex @ 0x140049380 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x140050890 (IppFindCompartmentById.c)
 *     IppLogRouteLookupEvent @ 0x14007A4F0 (IppLogRouteLookupEvent.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x14007A790 (IppFindNextHopAtDpcForForwarding.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     IppCreateForwardPath @ 0x140135918 (IppCreateForwardPath.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x140182B14 (IppIpsFindNextHopWithRestrictions.c)
 *     IppIpsLogRouteLookupFailures @ 0x140182DCC (IppIpsLogRouteLookupFailures.c)
 *     WPP_SF_SDDd @ 0x140183258 (WPP_SF_SDDd.c)
 *     WPP_SF_SDd @ 0x140183308 (WPP_SF_SDd_ea_140183308.c)
 *     WPP_SF_Sd @ 0x1401834FC (WPP_SF_Sd_ea_1401834FC.c)
 */

__int64 IpIpsProviderFindNextHop(
        __int64 a1,
        __int64 a2,
        int a3,
        __int128 *a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        _DWORD *a9,
        ...)
{
  __int64 v9; // rax
  _DWORD *v10; // rdi
  char v11; // bl
  __int64 v13; // rcx
  _DWORD *InterfaceByIndex; // r15
  volatile signed __int64 *v15; // rsi
  volatile signed __int64 **v16; // rax
  _QWORD *CompartmentById; // rax
  int v18; // r8d
  __int64 v19; // r14
  int v20; // edi
  int v21; // r12d
  int v22; // r8d
  int v23; // edi
  bool v24; // al
  unsigned int v25; // ebx
  __int64 NextHopInForwardPathSet; // rax
  char v27; // cl
  int v28; // esi
  int NextHopWithRestrictions; // eax
  int v30; // r8d
  int v32; // [rsp+70h] [rbp-10h] BYREF
  __int128 *v33; // [rsp+78h] [rbp-8h]
  unsigned int v34; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v35; // [rsp+C8h] [rbp+48h]
  __int128 *v36; // [rsp+D8h] [rbp+58h]
  _DWORD *v37; // [rsp+108h] [rbp+88h] BYREF
  va_list va; // [rsp+108h] [rbp+88h]
  volatile signed __int64 **v39; // [rsp+110h] [rbp+90h]
  va_list va1; // [rsp+118h] [rbp+98h] BYREF

  va_start(va1, a9);
  va_start(va, a9);
  v37 = va_arg(va1, _DWORD *);
  v39 = va_arg(va1, volatile signed __int64 **);
  v36 = a4;
  v35 = a2;
  v9 = *(_QWORD *)(a2 + 8);
  v10 = v37;
  v11 = a3;
  v32 = 0;
  v13 = *(_QWORD *)(a1 + 16);
  InterfaceByIndex = 0LL;
  v15 = 0LL;
  v34 = *(_DWORD *)(*(_QWORD *)(v9 + 8) + 1012LL);
  *a9 = 0;
  v16 = v39;
  *v10 = 0;
  *v16 = 0LL;
  CompartmentById = IppFindCompartmentById(v13, a3);
  v19 = (__int64)CompartmentById;
  if ( !CompartmentById )
  {
    v20 = -1073741584;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 66, v18, a1 + 28, v11, 240);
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
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_SDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 67, v22, a1 + 28, v21, v11, 241);
      }
      goto LABEL_36;
    }
  }
  *v10 = *(_DWORD *)(v19 + 20);
  v23 = a8;
  v24 = !a8 && *(_BYTE *)(*(_QWORD *)(v19 + 40) + 19724LL);
  v25 = a7;
  v33 = (__int128 *)(a6 & -(__int64)v24);
  NextHopInForwardPathSet = IppFindNextHopInForwardPathSet(v19, v33, v36, a7, v34, 1, v21);
  v37 = (_DWORD *)NextHopInForwardPathSet;
  v15 = (volatile signed __int64 *)NextHopInForwardPathSet;
  if ( NextHopInForwardPathSet )
  {
    if ( (byte_1402338A5 & 0x20) != 0 )
      IppLogRouteLookupEvent(
        v19,
        (int)"IppFindNextHopInForwardPathSet",
        v36,
        v33,
        (__int64)InterfaceByIndex,
        v34,
        NextHopInForwardPathSet,
        0,
        0,
        0);
    goto LABEL_28;
  }
  if ( v23 )
  {
    v28 = (int)v36;
    NextHopWithRestrictions = IppIpsFindNextHopWithRestrictions(
                                a1,
                                v19,
                                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 8) + 8LL) + 8LL),
                                (_DWORD)v36,
                                (__int64)InterfaceByIndex,
                                v25,
                                v23,
                                (__int64)&v34,
                                (__int64)va);
  }
  else
  {
    if ( InterfaceByIndex )
      v27 = InterfaceByIndex[2] != *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 8) + 8LL) + 8LL);
    else
      v27 = 0;
    v28 = (int)v36;
    NextHopWithRestrictions = IppFindNextHopAtDpcForForwarding(
                                (__int64)"IpIpsProviderFindNextHop",
                                v19,
                                v36,
                                v33,
                                InterfaceByIndex,
                                v25,
                                0LL,
                                v27,
                                *(_BYTE *)(a1 + 65),
                                &v34,
                                (volatile signed __int64 **)va,
                                (char *)&v32,
                                0LL);
  }
  v20 = NextHopWithRestrictions;
  if ( NextHopWithRestrictions >= 0 )
  {
    v15 = (volatile signed __int64 *)v37;
    IppCreateForwardPath(v19, v33, v36, v25, v34, *(_BYTE *)(a1 + 65), v21, (__int64)v37);
LABEL_28:
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      if ( *(_DWORD *)v15 == 1634496585 )
        *a9 |= 1u;
      v20 = 0;
      *v39 = v15;
    }
    else
    {
      v20 = -1073741661;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 68, v30, a1 + 28, 163);
      }
    }
    goto LABEL_36;
  }
  IppIpsLogRouteLookupFailures(
    a1,
    (unsigned int)"IpIpsProviderFindNextHop",
    v19,
    v28,
    v21,
    v34,
    NextHopWithRestrictions);
  v15 = (volatile signed __int64 *)v37;
LABEL_36:
  IppDereferenceCompartment((PVOID)v19);
  if ( InterfaceByIndex )
    IppDereferenceInterface(InterfaceByIndex);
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
