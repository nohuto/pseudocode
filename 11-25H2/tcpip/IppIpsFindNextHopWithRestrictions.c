/*
 * XREFs of IppIpsFindNextHopWithRestrictions @ 0x140182B14
 * Callers:
 *     IpIpsProviderFindNextHop @ 0x140181AC0 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppFreeRouteLookupContext @ 0x1400781FC (IppFreeRouteLookupContext.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x140078228 (IppAllocateAndInitializeRouteLookupContext.c)
 *     IppGetRouteKey @ 0x140078F80 (IppGetRouteKey.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x14007A790 (IppFindNextHopAtDpcForForwarding.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IppIpsFindNextHopWithRestrictions(
        __int64 a1,
        __int64 a2,
        int a3,
        __int128 *a4,
        _DWORD *a5,
        unsigned int a6,
        char a7,
        unsigned int *a8,
        volatile signed __int64 **a9)
{
  int v9; // esi
  __int64 v10; // rdi
  int NextHopAtDpcForForwarding; // r12d
  __int64 v12; // rax
  __int64 v13; // r8
  void *v14; // r15
  void **v16; // r14
  void *v17; // rcx
  char v18; // cl
  volatile signed __int64 *v19; // rsi
  void **v20; // rax
  __int64 v21; // rdi
  bool v22; // zf
  int v23; // eax
  char v24; // al
  __int64 v25; // [rsp+70h] [rbp-90h] BYREF
  int v26; // [rsp+78h] [rbp-88h]
  __int64 v27; // [rsp+80h] [rbp-80h]
  int v28; // [rsp+88h] [rbp-78h] BYREF
  volatile signed __int64 *v29; // [rsp+90h] [rbp-70h] BYREF
  unsigned int *v30; // [rsp+98h] [rbp-68h]
  __int64 v31; // [rsp+A0h] [rbp-60h]
  __int128 *v32; // [rsp+A8h] [rbp-58h]
  volatile signed __int64 **v33; // [rsp+B0h] [rbp-50h]
  _OWORD v34[5]; // [rsp+C0h] [rbp-40h] BYREF

  v9 = a3;
  v10 = a2;
  v30 = a8;
  NextHopAtDpcForForwarding = -1073741275;
  v31 = a1;
  v32 = a4;
  v26 = a3;
  *a9 = 0LL;
  v27 = a2;
  v33 = a9;
  v29 = 0LL;
  v28 = 0;
  v12 = IppAllocateAndInitializeRouteLookupContext();
  v14 = (void *)v12;
  if ( !v12 )
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v13,
        L"IPS route lookup context (IPNG)");
    return 3221225626LL;
  }
  v16 = (void **)(v12 + 24);
  while ( 1 )
  {
    v25 = 0LL;
    v17 = *v16;
    if ( *v16 == v16 )
    {
      if ( a5 )
        v18 = a5[2] != v9;
      else
        v18 = 0;
      NextHopAtDpcForForwarding = IppFindNextHopAtDpcForForwarding(
                                    (__int64)"IppIpsFindNextHopWithRestrictions",
                                    v10,
                                    v32,
                                    0LL,
                                    a5,
                                    a6,
                                    (__int64)v14,
                                    v18,
                                    *(_BYTE *)(v31 + 65),
                                    v30,
                                    &v29,
                                    (char *)&v28,
                                    &v25);
      if ( NextHopAtDpcForForwarding < 0 )
        goto LABEL_41;
      v19 = v29;
    }
    else
    {
      if ( *((void ***)v17 + 1) != v16 || (v20 = *(void ***)v17, *(void **)(*(_QWORD *)v17 + 8LL) != v17) )
        __fastfail(3u);
      *v16 = v20;
      v20[1] = v16;
      v21 = *((_QWORD *)v17 + 2);
      if ( v21 )
        v25 = *((_QWORD *)v17 + 2);
      else
        v21 = v25;
      v22 = (*((_BYTE *)v17 + 40) & 1) == 0;
      v19 = (volatile signed __int64 *)*((_QWORD *)v17 + 3);
      v29 = v19;
      if ( v22 )
        goto LABEL_21;
      ExFreePoolWithTag(v17, 0);
    }
    v21 = v25;
LABEL_21:
    if ( (a7 & 1) != 0 )
    {
      v23 = *(_DWORD *)v19;
      if ( *(_DWORD *)v19 == 1634496585 )
        goto LABEL_28;
      if ( !v21 || !*(_QWORD *)(v21 + 160) )
        goto LABEL_25;
    }
    if ( (a7 & 2) == 0 )
      break;
    if ( v21 )
    {
      if ( *(int **)(v27 + 40) == &Ipv4Global )
      {
        memset(v34, 0, 48);
        IppGetRouteKey(v21, (__int64)v34);
        v24 = BYTE8(v34[0]);
      }
      else
      {
        memset(v34, 0, 0x48uLL);
        IppGetRouteKey(v21, (__int64)v34);
        v24 = BYTE4(v34[1]);
      }
      v21 = v25;
      if ( !v24 )
        break;
    }
    v23 = *(_DWORD *)v19;
LABEL_25:
    if ( v23 == 1634496585 )
    {
LABEL_28:
      IppDereferenceLocalAddress((__int64)v19);
      goto LABEL_29;
    }
    if ( v23 != 1701736521 )
      goto LABEL_30;
    IppDereferenceNeighbor(v19);
LABEL_29:
    v21 = v25;
LABEL_30:
    v9 = v26;
    if ( v21 )
      IppDereferenceRoute((volatile signed __int64 *)v21);
    v10 = v27;
  }
  *v33 = v19;
  if ( v21 )
    IppDereferenceRoute((volatile signed __int64 *)v21);
LABEL_41:
  IppFreeRouteLookupContext(v14);
  return (unsigned int)NextHopAtDpcForForwarding;
}
