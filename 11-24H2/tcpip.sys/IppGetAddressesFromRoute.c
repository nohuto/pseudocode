/*
 * XREFs of IppGetAddressesFromRoute
 * Callers:
 *     IppCompareAndUpdateNextHop
 *     IppFindNextHopAtDpc
 *     IppLogRouteBlockedEvent
 *     IppLogRouteChangeEvents
 *     IppLogRouteDgdStateChange
 *     IppLogRouteNotificationEvent
 *     IppLogRouteSelectionEvent
 *     IppLogStandbyTransitionAdjustment
 *     IppProtocolRouteRundown
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IN6ADDR_SETSOCKADDR
 *     IppGetRouteKeyUnderLock
 *     Ipv6pParseRouteKey
 *     memset
 */

void __fastcall IppGetAddressesFromRoute(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3,
        __int64 a4,
        _DWORD *a5,
        PSOCKADDR_IN6 a,
        _DWORD *a7)
{
  _DWORD *v8; // r12
  _QWORD *v11; // r8
  _QWORD *v12; // rcx
  const IN6_ADDR *v13; // rsi
  __int64 v14; // rdi
  char v15; // al
  int v16; // r12d
  __int64 v17; // rbx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(int, int, int, int, __int64, __int64); // rax
  _DWORD *v20; // r9
  char v21; // dl
  char v22; // r8
  _DWORD *v23; // r10
  __int64 v24; // rax
  __int64 v25; // rcx
  bool v26; // sf
  _QWORD *v27; // rax
  unsigned __int8 v28; // cl
  const IN6_ADDR *v29; // rdx
  UCHAR v30; // r12
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v31; // ebx
  __int128 v32; // xmm0
  __int64 v33; // rax
  __int128 v34; // xmm0
  char v35; // [rsp+40h] [rbp-A1h] BYREF
  _BYTE v36[3]; // [rsp+41h] [rbp-A0h] BYREF
  unsigned __int16 v37; // [rsp+44h] [rbp-9Dh] BYREF
  __int64 v38; // [rsp+48h] [rbp-99h] BYREF
  _DWORD *v39; // [rsp+50h] [rbp-91h] BYREF
  _DWORD *v40; // [rsp+58h] [rbp-89h] BYREF
  _DWORD *v41; // [rsp+60h] [rbp-81h]
  _DWORD *v42; // [rsp+68h] [rbp-79h]
  __int64 v43; // [rsp+70h] [rbp-71h]
  _DWORD *v44; // [rsp+80h] [rbp-61h]
  _QWORD v45[10]; // [rsp+90h] [rbp-51h] BYREF

  v8 = a7;
  v42 = a3;
  v41 = a5;
  v44 = a7;
  memset(v45, 0, 0x48uLL);
  *a7 = 0;
  v11 = 0LL;
  v12 = *(_QWORD **)(a1 + 56);
  v13 = 0LL;
  v43 = *(_QWORD *)(*v12 + 40LL);
  v14 = *(unsigned __int16 *)(v43 + 28);
  if ( a2 )
  {
    v27 = a2;
    if ( (_DWORD)v14 != 2 )
    {
      v27 = 0LL;
      v11 = a2;
    }
  }
  else
  {
    if ( (_DWORD)v14 != 2 )
    {
      if ( (int)IppGetRouteKeyUnderLock(a1, (__int64)v45) < 0 )
      {
        goto LABEL_43;
      }
      v11 = v45;
      goto LABEL_39;
    }
    v15 = *(_BYTE *)(a1 + 28);
    v35 = 0;
    v36[0] = 0;
    v40 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v37 = 0;
    if ( v15 >= 0 )
    {
      v16 = -1073741275;
    }
    else
    {
      v16 = 0;
      if ( (v15 & 1) == 0 && (v17 = *(_QWORD *)(a1 + 160)) != 0 )
      {
        v18 = *(_QWORD *)(*(_QWORD *)(v17 + 16) + 16LL);
      }
      else
      {
        v18 = v12[2];
      }
      PtGetKey(a1, (__int64)&v40, (__int64)&v37);
      v19 = *(__int64 (__fastcall **)(int, int, int, int, __int64, __int64))(v43 + 192);
      if ( v19 == Ipv4pParseRouteKey )
      {
        v20 = v40;
        v21 = v37;
        v38 = (__int64)v40;
        if ( v37 > 0x20u )
        {
          v21 = 32;
        }
        v22 = v37 - 32;
        v23 = v40 + 1;
        v35 = v21;
        if ( v37 <= 0x20u )
        {
          v22 = 0;
        }
        v39 = v40 + 1;
        v36[0] = v22;
      }
      else
      {
        if ( (char *)v19 == (char *)Ipv6pParseRouteKey )
        {
          Ipv6pParseRouteKey((__int64)v40, v37, &v38, &v35, &v39, v36);
        }
        else
        {
          v19((int)v40, v37, (int)&v38, (int)&v35, (__int64)&v39, (__int64)v36);
        }
        v23 = v39;
        v20 = (_DWORD *)v38;
        v22 = v36[0];
        v21 = v35;
      }
      if ( (int *)v43 == &Ipv4Global )
      {
        HIDWORD(v45[0]) = *v20;
        HIDWORD(v45[1]) = *v23;
        v24 = *(_QWORD *)(a1 + 56);
        LOBYTE(v45[2]) = v22;
        v11 = 0LL;
        LOBYTE(v45[1]) = v21;
        v45[4] = v18;
        v25 = *(_QWORD *)(v24 + 16);
        LODWORD(v24) = *(_DWORD *)(a1 + 192);
        v45[3] = v25;
        LODWORD(v45[5]) = v24;
      }
      else
      {
        v32 = *(_OWORD *)v20;
        v33 = *(_QWORD *)(a1 + 56);
        BYTE6(v45[4]) = v22;
        v11 = 0LL;
        *(_OWORD *)((char *)v45 + 4) = v32;
        BYTE4(v45[2]) = v21;
        v34 = *(_OWORD *)v23;
        v45[5] = *(_QWORD *)(v33 + 16);
        *(_OWORD *)((char *)&v45[2] + 6) = v34;
        v45[6] = v18;
        *(_OWORD *)&v45[7] = *(_OWORD *)(a1 + 192);
      }
    }
    v26 = v16 < 0;
    v27 = v45;
    v8 = v44;
    if ( v26 )
    {
      v27 = 0LL;
    }
  }
  if ( v27 )
  {
    v28 = *((_BYTE *)v27 + 8);
    v29 = (const IN6_ADDR *)(v27 + 5);
    goto LABEL_19;
  }
  if ( !v11 )
  {
    goto LABEL_43;
  }
LABEL_39:
  v28 = *((_BYTE *)v11 + 20);
  v29 = (const IN6_ADDR *)(v11 + 7);
  v27 = v11;
LABEL_19:
  v13 = (const IN6_ADDR *)((char *)v27 + 4);
  *v8 = v28;
  if ( !v29 )
  {
LABEL_43:
    *v41 = 0;
    memset(a, 0, 0x80uLL);
    v31 = scopeid_unspecified.0;
    v30 = sockaddr_size[0];
    goto LABEL_23;
  }
  v30 = sockaddr_size[0];
  v31 = scopeid_unspecified.0;
  if ( (unsigned int)v14 >= 0x23 )
  {
    *v41 = sockaddr_size[0];
    goto LABEL_22;
  }
  *v41 = sockaddr_size[v14];
  if ( (_DWORD)v14 != 23 )
  {
LABEL_22:
    a->sin6_flowinfo = *(_DWORD *)v29->u.Byte;
    *(_DWORD *)&a->sin6_family = 2;
    *(_QWORD *)a->sin6_addr.u.Byte = 0LL;
    goto LABEL_23;
  }
  IN6ADDR_SETSOCKADDR(a, v29, scopeid_unspecified, 0);
LABEL_23:
  if ( v13 )
  {
    if ( (unsigned int)v14 >= 0x23 )
    {
      *v42 = v30;
      goto LABEL_26;
    }
    *v42 = sockaddr_size[v14];
    if ( (_DWORD)v14 != 23 )
    {
LABEL_26:
      *(_DWORD *)(a4 + 4) = *(_DWORD *)v13->u.Byte;
      *(_DWORD *)a4 = 2;
      *(_QWORD *)(a4 + 8) = 0LL;
      return;
    }
    IN6ADDR_SETSOCKADDR((PSOCKADDR_IN6)a4, v13, (SCOPE_ID)v31, 0);
  }
  else
  {
    *v42 = 0;
    memset((void *)a4, 0, 0x80uLL);
  }
}
