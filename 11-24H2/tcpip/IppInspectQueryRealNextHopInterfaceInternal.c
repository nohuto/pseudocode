/*
 * XREFs of IppInspectQueryRealNextHopInterfaceInternal @ 0x14006B7B4
 * Callers:
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x14003DA24 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     NlShimFillFwEdgeInfo @ 0x14005B920 (NlShimFillFwEdgeInfo.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14006AB88 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AEF0 (WfpGetProfileIdFromInterface.c)
 *     IppInspectQueryRealNextHopInterface @ 0x14006B704 (IppInspectQueryRealNextHopInterface.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1400DF304 (IppProcessPhysicalInterfaceRequest.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x14012FF10 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x140177CD0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 * Callees:
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     Ipv4AddressType @ 0x140014B20 (Ipv4AddressType.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppGetNextHopFromPath @ 0x140021800 (IppGetNextHopFromPath.c)
 *     IppFindInterfaceByLuid @ 0x14004E3E0 (IppFindInterfaceByLuid.c)
 *     IppFindCompartmentById @ 0x1400507F0 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppInspectQueryRealNextHopInterfaceInternal(char *P, _QWORD *a2, _QWORD *a3, _QWORD *a4, char a5)
{
  char *NextHopFromPath; // rdi
  int *v8; // r14
  __int64 *v9; // rbp
  unsigned int v10; // ebx
  __int64 v12; // rsi
  int v13; // eax
  __int16 v14; // r12
  __int64 (__fastcall *v15)(_QWORD); // rax
  __int16 v16; // ax
  int *CompartmentById; // rax
  char v18; // al
  char v19; // cl
  int *v20; // rax
  _QWORD *v21; // rax
  __int64 v22; // rax
  UCHAR *v23; // rcx
  int v24; // eax
  __int64 v25; // r9
  __int64 (__fastcall *v26)(_QWORD, _QWORD, _QWORD, __int64, signed __int64 *, int, _QWORD, _DWORD); // rax
  _QWORD *InterfaceByLuid; // rax
  __int64 v28; // rax
  char v29; // [rsp+50h] [rbp-F8h]
  char v30; // [rsp+51h] [rbp-F7h]
  signed __int64 v31[18]; // [rsp+60h] [rbp-E8h] BYREF

  NextHopFromPath = P;
  v30 = 0;
  v8 = 0LL;
  v29 = 0;
  v9 = 0LL;
  *a3 = 0LL;
  v10 = 0;
  *a4 = 0LL;
  if ( !P )
  {
    NextHopFromPath = (char *)IppGetNextHopFromPath(a2);
    if ( !NextHopFromPath )
      return 3221226021LL;
    v30 = 1;
  }
  v12 = *((_QWORD *)NextHopFromPath + 1);
  v13 = *((_DWORD *)NextHopFromPath + 6);
  v14 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v12 + 40LL) + 28LL);
  if ( *(_DWORD *)NextHopFromPath == 1634496585 )
  {
    if ( v13 != 3 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 152)) <= 1 )
        __fastfail(0xEu);
      v10 = 0;
      *a3 = *((_QWORD *)NextHopFromPath + 1);
      goto LABEL_53;
    }
    goto LABEL_12;
  }
  if ( v13 != 3 )
  {
    v15 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(v12 + 120) + 24LL) + 104LL);
    if ( v15 )
    {
      v16 = v15(*(_QWORD *)(v12 + 112));
      if ( v16 == 2 )
      {
        v9 = (__int64 *)&Ipv4Global;
        CompartmentById = (int *)IppFindCompartmentById((__int64)&Ipv4Global, **(_DWORD **)v12);
        v8 = CompartmentById;
        if ( !CompartmentById )
        {
LABEL_16:
          v10 = -1073741275;
          goto LABEL_53;
        }
        v29 = 1;
        if ( *((_QWORD *)NextHopFromPath + 18) == CompartmentById[5] )
        {
          v18 = 0;
          if ( *((_QWORD *)NextHopFromPath + 17) )
          {
            v19 = Ipv4Global;
            goto LABEL_28;
          }
        }
        _InterlockedCompareExchange64(
          (volatile signed __int64 *)NextHopFromPath + 18,
          v8[5],
          *((_QWORD *)NextHopFromPath + 18));
        v19 = Ipv4Global;
      }
      else
      {
        if ( v16 != 23 )
        {
          if ( v16 )
          {
LABEL_41:
            memset((char *)v31 + 2, 0, 0x86uLL);
            LOWORD(v31[0]) = v14;
            v23 = (UCHAR *)(NextHopFromPath + 168);
            if ( v14 == 2 )
            {
              HIDWORD(v31[0]) = *(_DWORD *)v23;
              v24 = Ipv4AddressType(v23);
            }
            else
            {
              *(_OWORD *)&v31[1] = *(_OWORD *)v23;
              v24 = Ipv6AddressType((__int16 *)v23);
            }
            if ( v24 != 1 )
            {
              v10 = -1073741503;
              goto LABEL_53;
            }
            v26 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, signed __int64 *, int, _QWORD, _DWORD))(*(_QWORD *)(*(_QWORD *)(v12 + 120) + 24LL) + 96LL);
            if ( v26 )
            {
              LOBYTE(v25) = a5;
              v10 = v26(*(_QWORD *)(v12 + 112), 0LL, 0LL, v25, v31, 136, 0LL, 0);
              if ( !v10 )
              {
                _InterlockedCompareExchange64(
                  (volatile signed __int64 *)NextHopFromPath + 17,
                  v31[16],
                  *((_QWORD *)NextHopFromPath + 17));
                if ( v9 )
                {
                  InterfaceByLuid = IppFindInterfaceByLuid((__int64)v9, &v31[16]);
                  *a3 = InterfaceByLuid;
                  if ( !InterfaceByLuid )
                    v10 = -1073741275;
                }
                v28 = *((_QWORD *)NextHopFromPath + 17);
                *a4 = v28;
                if ( !v28 )
                  v10 = -1073741275;
              }
              goto LABEL_53;
            }
            goto LABEL_12;
          }
          if ( *((_QWORD *)NextHopFromPath + 17) && *((_QWORD *)NextHopFromPath + 18) == *(_QWORD *)(v12 + 80) )
          {
            v18 = 0;
          }
          else
          {
            _InterlockedCompareExchange64(
              (volatile signed __int64 *)NextHopFromPath + 18,
              *(_QWORD *)(v12 + 80),
              *((_QWORD *)NextHopFromPath + 18));
            v18 = 1;
          }
LABEL_35:
          if ( !v18 )
          {
            if ( v9 )
            {
              v21 = IppFindInterfaceByLuid((__int64)v9, (_QWORD *)NextHopFromPath + 17);
              *a3 = v21;
              v10 = v21 == 0LL ? 0xC0000225 : 0;
            }
            v22 = *((_QWORD *)NextHopFromPath + 17);
            *a4 = v22;
            if ( !v22 )
              v10 = -1073741275;
            goto LABEL_53;
          }
          goto LABEL_41;
        }
        v9 = &Ipv6Global;
        v20 = (int *)IppFindCompartmentById((__int64)&Ipv6Global, **(_DWORD **)v12);
        v8 = v20;
        if ( !v20 )
          goto LABEL_16;
        v29 = 1;
        if ( *((_QWORD *)NextHopFromPath + 18) == v20[5] )
        {
          v18 = 0;
          if ( *((_QWORD *)NextHopFromPath + 17) )
          {
            v19 = Ipv6Global;
            goto LABEL_28;
          }
        }
        _InterlockedCompareExchange64(
          (volatile signed __int64 *)NextHopFromPath + 18,
          v8[5],
          *((_QWORD *)NextHopFromPath + 18));
        v19 = Ipv6Global;
      }
      v18 = 1;
LABEL_28:
      if ( !v19 )
      {
        v10 = -1073741436;
        goto LABEL_53;
      }
      goto LABEL_35;
    }
  }
LABEL_12:
  v10 = -1073741637;
LABEL_53:
  if ( v30 )
  {
    if ( *(_DWORD *)NextHopFromPath == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)NextHopFromPath);
    }
    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)NextHopFromPath);
    }
  }
  if ( v29 )
    IppDereferenceCompartment(v8);
  return v10;
}
