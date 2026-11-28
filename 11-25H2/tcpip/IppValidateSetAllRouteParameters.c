/*
 * XREFs of IppValidateSetAllRouteParameters @ 0x14009517C
 * Callers:
 *     Ipv4SetAllRouteParameters @ 0x140094EE0 (Ipv4SetAllRouteParameters.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x140095B6C (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv6SetAllRouteParameters @ 0x14011C210 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppFindOrCreateNeighborAtDpc @ 0x14000DD00 (IppFindOrCreateNeighborAtDpc.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppIsInvalidSourceAddress @ 0x140018180 (IppIsInvalidSourceAddress.c)
 *     IppFindRoute @ 0x140096060 (IppFindRoute.c)
 *     IppCreateBroadcastAddressForRoute @ 0x14009896C (IppCreateBroadcastAddressForRoute.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1400D38A0 (INET_IS_ADDR_LOOPBACK.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1400D8024 (IppUpdateAddressTypeUnderLock.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1400D8068 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppCreateUnicastRoute @ 0x140112B04 (IppCreateUnicastRoute.c)
 *     IppLogRouteChangeEvents @ 0x140115724 (IppLogRouteChangeEvents.c)
 *     IppLogAutoConfiguredRouteFailureEvent @ 0x1401343C4 (IppLogAutoConfiguredRouteFailureEvent.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppValidateSetAllRouteParameters(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        unsigned __int8 a7,
        int a8,
        unsigned __int8 *a9,
        IN_ADDR *a10,
        __int64 a11,
        __int64 *a12)
{
  __int64 v12; // r12
  IN_ADDR *Src; // r14
  __int64 v16; // r13
  unsigned int v17; // ebx
  __int64 v18; // rax
  unsigned int v19; // esi
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r9
  unsigned int v23; // r8d
  unsigned int v24; // eax
  unsigned int v25; // eax
  int updated; // r12d
  __int64 AddressOnInterfaceUnderLock; // rax
  char v28; // r12
  unsigned __int64 v30; // rcx
  int v31; // eax
  __int64 Route; // rax
  __int64 v33; // rdx
  int v34; // edi
  int v35; // edi
  int v36; // edi
  __int64 v37; // rax
  __int64 v38; // rax
  int v39; // edi
  int v40; // edi
  int v41; // edi
  __int64 v42; // rax
  __int64 UnicastRoute; // rdi
  unsigned __int64 v44; // rcx
  _OWORD *ErrorLogEntry; // rax
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // rcx
  unsigned __int16 v48; // [rsp+40h] [rbp-79h] BYREF
  int v49[2]; // [rsp+48h] [rbp-71h]
  PVOID P; // [rsp+50h] [rbp-69h]
  __int64 v51; // [rsp+58h] [rbp-61h] BYREF
  __int64 v52; // [rsp+60h] [rbp-59h]
  int v53[2]; // [rsp+68h] [rbp-51h]
  __int64 *v54; // [rsp+70h] [rbp-49h]
  __int64 v55; // [rsp+78h] [rbp-41h]
  __int64 v56; // [rsp+80h] [rbp-39h]
  __int64 v57; // [rsp+88h] [rbp-31h]
  int v58[8]; // [rsp+90h] [rbp-29h] BYREF

  v12 = *(_QWORD *)a2;
  Src = a10;
  v56 = a6;
  v16 = *(_QWORD *)(v12 + 40);
  v52 = a11;
  v54 = a12;
  v48 = 0;
  v17 = 0;
  v51 = 0LL;
  *(_QWORD *)v53 = 0LL;
  P = 0LL;
  v18 = *(_QWORD *)(v12 + 40);
  v57 = a4;
  v55 = a3;
  *(_QWORD *)v49 = v12;
  v19 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v18 + 16) + 6LL);
  v20 = (*(__int64 (__fastcall **)(__int64))(v16 + 176))(a4);
  if ( v20 != 1 )
  {
    if ( v20 != 3 || (*(_BYTE *)(a2 + 394) & 1) == 0 )
      goto LABEL_3;
    return 3221225659LL;
  }
  if ( (*(_BYTE *)(a2 + 394) & 2) != 0 )
    return 3221225659LL;
LABEL_3:
  if ( a5 > v19 || a7 > v19 )
    return 3221225485LL;
  if ( a9 )
  {
    if ( *((_DWORD *)a9 + 2) > *((_DWORD *)a9 + 1) )
      return 3221225485LL;
    v23 = *a9;
    if ( (_BYTE)v23 != 0xFF )
    {
      if ( (unsigned __int8)v23 > a5 )
        return 3221225485LL;
      v21 = 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 16LL) + 6LL);
      if ( v23 > (unsigned int)v21 )
        return 3221225485LL;
    }
    if ( *((_DWORD *)a9 + 3) + 0x80000000 <= 0x7FFFFFFE )
      return 3221225485LL;
    v24 = *((_DWORD *)a9 + 7);
    if ( v24 != -1 && v24 > 1 )
      return 3221225485LL;
  }
  if ( a10 )
  {
    v25 = (*(__int64 (__fastcall **)(IN_ADDR *))(v16 + 176))(a10);
    updated = IppUpdateAddressTypeUnderLock(a2, a10, v25);
    if ( !IppIsInvalidSourceAddress(v16, a10)
      && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 12LL) != 24
       || !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v16 + 28), a10)) )
    {
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a2, a10);
      if ( AddressOnInterfaceUnderLock )
      {
        Src = 0LL;
        IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
      }
      else if ( updated )
      {
        P = (PVOID)IppFindOrCreateNeighborAtDpc(a2, v55, (__int64)a10, updated);
        if ( !P )
        {
          v30 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
          ++*(_DWORD *)(v30 + *(_QWORD *)(v16 + 20264) + 204);
          return 3221225626LL;
        }
      }
      else
      {
        Src = 0LL;
      }
      v28 = 0;
      goto LABEL_28;
    }
    return 3221225485LL;
  }
  v28 = v52 != 0;
LABEL_28:
  if ( a9 )
  {
    if ( Src )
    {
      if ( (unsigned __int8)(a9[26] - 1) <= 0xFDu )
      {
LABEL_31:
        v17 = -1073741811;
        goto LABEL_80;
      }
    }
    else
    {
      v31 = *((_DWORD *)a9 + 7);
      if ( v31 != -1 && v31 )
        goto LABEL_31;
    }
  }
  LOBYTE(v22) = a7;
  LOBYTE(v21) = a5;
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, int *, unsigned __int16 *))(v16 + 184))(
    v57,
    v21,
    v56,
    v22,
    v58,
    &v48);
  PtGetExactMatch(*(_QWORD *)(*(_QWORD *)v49 + 576LL), v58, v48, 0LL, &v51);
  if ( v51 )
  {
    *(_QWORD *)v53 = v51;
    Route = IppFindRoute(v16, v51, a2 + 16, Src);
    v33 = Route;
    if ( Route )
    {
      if ( a1 )
      {
        v34 = a1 - 1;
        if ( !v34 )
        {
          v17 = -1073741270;
          goto LABEL_80;
        }
        v35 = v34 - 1;
        if ( v35 )
        {
          v36 = v35 - 1;
          if ( v36 )
          {
            if ( v36 != 3 )
              goto LABEL_31;
            v37 = *(_QWORD *)(Route + 40);
            if ( !v37 )
              goto LABEL_31;
            v38 = v37 + 1;
            *(_QWORD *)(v33 + 40) = v38;
            if ( v38 <= 0 )
              __int2c();
          }
        }
      }
      if ( *(_BYTE *)(v33 + 157) )
      {
        v17 = -1073741790;
        goto LABEL_80;
      }
      if ( a8 != 3 || *(_DWORD *)(v33 + 48) == 3 || (int *)v16 != &Ipv4Global && (!a9 || !*((_DWORD *)a9 + 1)) )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v33 + 32)) <= 1 )
          __fastfail(0xEu);
        *v54 = v33;
        goto LABEL_80;
      }
      goto LABEL_31;
    }
  }
  if ( !a1 )
    goto LABEL_79;
  v39 = a1 - 1;
  if ( !v39 )
    goto LABEL_60;
  v40 = v39 - 1;
  if ( !v40 )
    goto LABEL_60;
  v41 = v40 - 1;
  if ( !v41 )
  {
LABEL_79:
    v17 = -1073741275;
    goto LABEL_80;
  }
  if ( v41 != 3 )
    goto LABEL_31;
LABEL_60:
  if ( *(_BYTE *)(v16 + 19721) && a8 == 3 && *(_DWORD *)(a2 + 508) >= 0x64u )
  {
    IppLogAutoConfiguredRouteFailureEvent(a2, v49[0], v16, (unsigned int)v58, a5, (__int64)Src);
  }
  else
  {
    v42 = (__int64)P;
    if ( v28 )
      v42 = v52;
    UnicastRoute = IppCreateUnicastRoute(v49[0], (int)v58, v48, v53[0], a2, v28, v42, Src);
    if ( UnicastRoute )
    {
      if ( a8 == 3 && _InterlockedIncrement((volatile signed __int32 *)(a2 + 508)) == 100 )
      {
        ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
        if ( ErrorLogEntry )
        {
          *ErrorLogEntry = 0LL;
          ErrorLogEntry[1] = 0LL;
          ErrorLogEntry[2] = 0LL;
          *((_DWORD *)ErrorLogEntry + 3) = -2147479443;
          IoWriteErrorLogEntry(ErrorLogEntry);
        }
      }
      *(_DWORD *)(UnicastRoute + 48) = a8;
      *(_BYTE *)(UnicastRoute + 72) = 0;
      v46 = MEMORY[0xFFFFF78000000008];
      *(_BYTE *)(UnicastRoute + 29) |= 3u;
      *(_DWORD *)(UnicastRoute + 124) = 256;
      *(_DWORD *)(UnicastRoute + 128) = 3;
      *(_DWORD *)(UnicastRoute + 112) = -1;
      *(_DWORD *)(UnicastRoute + 116) = -1;
      v47 = v46 / 0x2710 / 0x1F4;
      *(_DWORD *)(UnicastRoute + 104) = v47;
      *(_DWORD *)(UnicastRoute + 108) = v47;
      *(_BYTE *)(UnicastRoute + 28) = (Src == 0LL ? 0x10 : 0) | v28 & 0xEF | *(_BYTE *)(UnicastRoute + 28) & 0xEE | 0x28;
      IppCreateBroadcastAddressForRoute(v58, v48, UnicastRoute);
      if ( (__int64)++*(_QWORD *)(UnicastRoute + 40) <= 0 )
        __int2c();
      if ( _InterlockedIncrement64((volatile signed __int64 *)(UnicastRoute + 32)) <= 1 )
        __fastfail(0xEu);
      *v54 = UnicastRoute;
      if ( (byte_1402338A5 & 4) != 0 )
        IppLogRouteChangeEvents(0LL, *(_QWORD *)v49, UnicastRoute, 0LL);
      goto LABEL_80;
    }
    v44 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
    ++*(_DWORD *)(v44 + *(_QWORD *)(v16 + 20264) + 204);
  }
  v17 = -1073741670;
LABEL_80:
  if ( P )
    IppDereferenceNeighbor((volatile signed __int64 *)P);
  return v17;
}
