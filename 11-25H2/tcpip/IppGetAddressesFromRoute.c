/*
 * XREFs of IppGetAddressesFromRoute @ 0x140010250
 * Callers:
 *     IppCompareAndUpdateNextHop @ 0x140010670 (IppCompareAndUpdateNextHop.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppLogRouteNotificationEvent @ 0x14003D7E4 (IppLogRouteNotificationEvent.c)
 *     IppLogRouteBlockedEvent @ 0x140077390 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteDgdStateChange @ 0x1400AB910 (IppLogRouteDgdStateChange.c)
 *     IppProtocolRouteRundown @ 0x1400DB194 (IppProtocolRouteRundown.c)
 *     IppLogRouteSelectionEvent @ 0x140114630 (IppLogRouteSelectionEvent.c)
 *     IppLogRouteChangeEvents @ 0x140115724 (IppLogRouteChangeEvents.c)
 *     IppLogStandbyTransitionAdjustment @ 0x14012A69C (IppLogStandbyTransitionAdjustment.c)
 * Callees:
 *     IppGetRouteKeyUnderLock @ 0x140079220 (IppGetRouteKeyUnderLock.c)
 *     Ipv6pParseRouteKey @ 0x1400793F0 (Ipv6pParseRouteKey.c)
 *     IN6ADDR_SETSOCKADDR @ 0x14007C260 (IN6ADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void *__fastcall IppGetAddressesFromRoute(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  _DWORD *v8; // r12
  _QWORD *v11; // r8
  _QWORD *v12; // rcx
  _DWORD *v13; // rsi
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
  _DWORD *v29; // rdx
  UCHAR v30; // r12
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v31; // ebx
  void *result; // rax
  __int128 v33; // xmm0
  __int64 v34; // rax
  __int128 v35; // xmm0
  char v36; // [rsp+40h] [rbp-A1h] BYREF
  _BYTE v37[3]; // [rsp+41h] [rbp-A0h] BYREF
  unsigned __int16 v38; // [rsp+44h] [rbp-9Dh] BYREF
  _DWORD *v39; // [rsp+48h] [rbp-99h] BYREF
  _DWORD *v40; // [rsp+50h] [rbp-91h] BYREF
  _DWORD *v41; // [rsp+58h] [rbp-89h] BYREF
  _DWORD *v42; // [rsp+60h] [rbp-81h]
  _DWORD *v43; // [rsp+68h] [rbp-79h]
  __int64 v44; // [rsp+70h] [rbp-71h]
  _DWORD *v45; // [rsp+80h] [rbp-61h]
  _QWORD v46[10]; // [rsp+90h] [rbp-51h] BYREF

  v8 = a7;
  v43 = a3;
  v42 = a5;
  v45 = a7;
  memset(v46, 0, 0x48uLL);
  *a7 = 0;
  v11 = 0LL;
  v12 = *(_QWORD **)(a1 + 56);
  v13 = 0LL;
  v44 = *(_QWORD *)(*v12 + 40LL);
  v14 = *(unsigned __int16 *)(v44 + 28);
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
      if ( (int)IppGetRouteKeyUnderLock(a1, v46, 0LL) < 0 )
        goto LABEL_43;
      v11 = v46;
      goto LABEL_39;
    }
    v15 = *(_BYTE *)(a1 + 28);
    v36 = 0;
    v37[0] = 0;
    v41 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v38 = 0;
    if ( v15 >= 0 )
    {
      v16 = -1073741275;
    }
    else
    {
      v16 = 0;
      if ( (v15 & 1) == 0 && (v17 = *(_QWORD *)(a1 + 160)) != 0 )
        v18 = *(_QWORD *)(*(_QWORD *)(v17 + 16) + 16LL);
      else
        v18 = v12[2];
      PtGetKey(a1, &v41, &v38);
      v19 = *(__int64 (__fastcall **)(int, int, int, int, __int64, __int64))(v44 + 192);
      if ( v19 == Ipv4pParseRouteKey )
      {
        v20 = v41;
        v21 = v38;
        v39 = v41;
        if ( v38 > 0x20u )
          v21 = 32;
        v22 = v38 - 32;
        v23 = v41 + 1;
        v36 = v21;
        if ( v38 <= 0x20u )
          v22 = 0;
        v40 = v41 + 1;
        v37[0] = v22;
      }
      else
      {
        if ( v19 == Ipv6pParseRouteKey )
          Ipv6pParseRouteKey((_DWORD)v41, v38, (unsigned int)&v39, (unsigned int)&v36, (__int64)&v40, (__int64)v37);
        else
          v19((int)v41, v38, (int)&v39, (int)&v36, (__int64)&v40, (__int64)v37);
        v23 = v40;
        v20 = v39;
        v22 = v37[0];
        v21 = v36;
      }
      if ( (int *)v44 == &Ipv4Global )
      {
        HIDWORD(v46[0]) = *v20;
        HIDWORD(v46[1]) = *v23;
        v24 = *(_QWORD *)(a1 + 56);
        LOBYTE(v46[2]) = v22;
        v11 = 0LL;
        LOBYTE(v46[1]) = v21;
        v46[4] = v18;
        v25 = *(_QWORD *)(v24 + 16);
        LODWORD(v24) = *(_DWORD *)(a1 + 192);
        v46[3] = v25;
        LODWORD(v46[5]) = v24;
      }
      else
      {
        v33 = *(_OWORD *)v20;
        v34 = *(_QWORD *)(a1 + 56);
        BYTE6(v46[4]) = v22;
        v11 = 0LL;
        *(_OWORD *)((char *)v46 + 4) = v33;
        BYTE4(v46[2]) = v21;
        v35 = *(_OWORD *)v23;
        v46[5] = *(_QWORD *)(v34 + 16);
        *(_OWORD *)((char *)&v46[2] + 6) = v35;
        v46[6] = v18;
        *(_OWORD *)&v46[7] = *(_OWORD *)(a1 + 192);
      }
    }
    v26 = v16 < 0;
    v27 = v46;
    v8 = v45;
    if ( v26 )
      v27 = 0LL;
  }
  if ( v27 )
  {
    v28 = *((_BYTE *)v27 + 8);
    v29 = v27 + 5;
    goto LABEL_19;
  }
  if ( !v11 )
    goto LABEL_43;
LABEL_39:
  v28 = *((_BYTE *)v11 + 20);
  v29 = v11 + 7;
  v27 = v11;
LABEL_19:
  v13 = (_DWORD *)v27 + 1;
  *v8 = v28;
  if ( !v29 )
  {
LABEL_43:
    *v42 = 0;
    memset(a6, 0, 0x80uLL);
    v31 = scopeid_unspecified.0;
    v30 = sockaddr_size[0];
    goto LABEL_23;
  }
  v30 = sockaddr_size[0];
  v31 = scopeid_unspecified.0;
  if ( (unsigned int)v14 >= 0x23 )
  {
    *v42 = sockaddr_size[0];
    goto LABEL_22;
  }
  *v42 = sockaddr_size[v14];
  if ( (_DWORD)v14 != 23 )
  {
LABEL_22:
    a6[1] = *v29;
    *a6 = 2;
    *((_QWORD *)a6 + 1) = 0LL;
    goto LABEL_23;
  }
  IN6ADDR_SETSOCKADDR(a6, v29, scopeid_unspecified.Value, 0LL);
LABEL_23:
  if ( v13 )
  {
    if ( (unsigned int)v14 >= 0x23 )
    {
      *v43 = v30;
      goto LABEL_26;
    }
    *v43 = sockaddr_size[v14];
    if ( (_DWORD)v14 != 23 )
    {
LABEL_26:
      a4[1] = *v13;
      result = 0LL;
      *a4 = 2;
      *((_QWORD *)a4 + 1) = 0LL;
      return result;
    }
    return (void *)IN6ADDR_SETSOCKADDR(a4, v13, *(unsigned int *)&v31, 0LL);
  }
  else
  {
    *v43 = 0;
    return memset(a4, 0, 0x80uLL);
  }
}
