/*
 * XREFs of Ipv4pAddressInterface @ 0x140097EF0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x140047580 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1400497A8 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppUpdateUnicastRoute @ 0x140095860 (IppUpdateUnicastRoute.c)
 *     IppFindOrCreateLocalAddress @ 0x14009760C (IppFindOrCreateLocalAddress.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1400984EC (Ipv4pConfigureIscsiInterface.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x140099128 (IppStartLinkLocalAddressConfiguration.c)
 *     IppDereferenceAddressPrimitive @ 0x1400CDD10 (IppDereferenceAddressPrimitive.c)
 *     IppSetAllLocalAddressParameters @ 0x1400D6FCC (IppSetAllLocalAddressParameters.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     McTemplateK0qzq_EtwWriteTransfer @ 0x140178CC0 (McTemplateK0qzq_EtwWriteTransfer.c)
 *     WPP_SF_D_IPV4_ @ 0x1401934EC (WPP_SF_D_IPV4_.c)
 *     WPP_SF_D_IPV4_D @ 0x140193548 (WPP_SF_D_IPV4_D.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall Ipv4pAddressInterface(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r13
  __int64 v4; // rax
  bool v5; // zf
  char v6; // di
  int started; // edi
  IN_ADDR *v8; // rdx
  int v9; // edx
  int v10; // r8d
  int v11; // ecx
  unsigned int i; // r14d
  __int64 v14; // rdi
  __int64 v15; // r9
  int v16; // r8d
  unsigned int v17; // r14d
  __int64 v18; // rdi
  __int64 v19; // r8
  unsigned int v20; // r14d
  __int64 v21; // r12
  int v22; // eax
  int v23; // edx
  int v24; // ecx
  int v25; // r8d
  PVOID v26; // rcx
  unsigned int v27; // edi
  __int64 v28; // rdi
  __int64 v29; // rdx
  int AllParameters; // eax
  __int64 v31; // r14
  __int64 v32; // rdx
  PDEVICE_OBJECT v33; // rcx
  int v34; // edx
  __int64 v35; // rdx
  PDEVICE_OBJECT v36; // rcx
  int v37; // edx
  int v38; // [rsp+60h] [rbp-A0h]
  unsigned int v39; // [rsp+70h] [rbp-90h] BYREF
  __int64 v40; // [rsp+78h] [rbp-88h] BYREF
  PVOID P; // [rsp+80h] [rbp-80h] BYREF
  __int64 v42; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v43; // [rsp+90h] [rbp-70h] BYREF
  PVOID v44; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v46; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v47; // [rsp+C0h] [rbp-40h]
  _QWORD v48[8]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v49[4]; // [rsp+110h] [rbp+10h] BYREF

  v39 = 0;
  v2 = *(_QWORD *)a1;
  v43 = 0LL;
  v46 = 0LL;
  v44 = 0LL;
  v3 = *(_QWORD *)(v2 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v40 = 0LL;
  P = 0LL;
  v42 = 0LL;
  v5 = *(_DWORD *)(v4 + 12) == 24;
  v47 = v3;
  if ( v5 )
  {
    v6 = 1;
    *(_DWORD *)(v2 + 28) = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v6 = 0;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
    ;
  if ( v6 )
  {
    started = IppFindOrCreateLocalAddress(
                *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                (IN_ADDR *)&in4addr_loopback,
                1u,
                a1,
                34,
                -1,
                -1,
                8,
                1,
                0LL,
                0,
                0LL,
                &v43);
    if ( started >= 0 )
    {
      IppDereferenceLocalAddress((__int64)v43);
      goto LABEL_8;
    }
LABEL_44:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)started;
  }
  started = IppStartLinkLocalAddressConfiguration(a1);
  if ( started < 0 )
    goto LABEL_44;
  started = IppFindOrCreateLocalMulticastAddressUnderLock((char *)&in4addr_allnodesonlink, (_QWORD *)a1, 0LL, &v46);
  if ( started < 0 )
    goto LABEL_44;
LABEL_8:
  v8 = (IN_ADDR *)&in4addr_any;
  if ( *(char *)(a1 + 393) >= 0 )
    v8 = (IN_ADDR *)&in4addr_broadcast;
  started = IppFindOrCreateLocalAddress(
              *(_QWORD *)(*(_QWORD *)a1 + 40LL),
              v8,
              4u,
              a1,
              17,
              -1,
              -1,
              8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
              0,
              0LL,
              0,
              0LL,
              (__int64 **)&v44);
  if ( started < 0 )
    goto LABEL_44;
  if ( *((_DWORD *)v44 + 6) == 3 )
    IppDereferenceLocalMulticastAddressUnderLock(v44);
  else
    IppDereferenceAddressPrimitive(v44);
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    started = (*(__int64 (__fastcall **)(__int64))(v3 + 152))(a1);
    if ( started < 0 )
      goto LABEL_44;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  Ipv4pConfigureIscsiInterface(a1);
  if ( *(const NPI_MODULEID **)(v3 + 32) != &NPI_MS_IPV4_MODULEID )
  {
    v11 = -1073741823;
LABEL_22:
    if ( (byte_1402339CE & 2) != 0 )
      McTemplateK0qzq_EtwWriteTransfer(v11, v9, v10, *(_DWORD *)(a1 + 8), (__int64)L"IPAddress", v11);
    goto LABEL_17;
  }
  v11 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeyIPAddressMapping, 1LL, &P);
  if ( v11 < 0 )
    goto LABEL_22;
  if ( P )
  {
    memset(v49, 0, sizeof(v49));
    v19 = *(_QWORD *)P;
    v20 = 0;
    v21 = *((_QWORD *)P + 2);
    v40 = *(_QWORD *)P;
    if ( *((_DWORD *)P + 7) )
    {
      while ( 1 )
      {
        v28 = v21 + 28LL * v20;
        v29 = 16LL * v20;
        *(_QWORD *)(v29 + v19) = *(_QWORD *)(a1 + 16);
        AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 10LL, v29 + v40, 16, v28, 28, 0LL, 0, 0LL, 0);
        if ( AllParameters < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              15LL,
              &WPP_c47043a8b2f7325d7a0d993708d01039_Traceguids,
              (unsigned int)AllParameters);
          }
          *(_WORD *)(v28 + 16) = -1;
          *(_WORD *)(v28 + 24) = -1;
          *(_DWORD *)v28 = -1;
          *(_DWORD *)(v28 + 4) = -1;
          *(_DWORD *)(v28 + 20) = -1;
          *(_DWORD *)(v28 + 8) = 16;
          *(_DWORD *)(v28 + 12) = 16;
        }
        if ( ++v20 >= *((_DWORD *)P + 7) )
          break;
        v19 = v40;
      }
    }
    v22 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeySubnetMaskMapping, 1LL, &P);
    if ( v22 < 0 && (byte_1402339CE & 2) != 0 )
      McTemplateK0qzq_EtwWriteTransfer(v24, v23, v25, *(_DWORD *)(a1 + 8), (__int64)L"SubnetMask", v22);
    v26 = P;
    v27 = 0;
    *(_QWORD *)&v49[0] = *(_QWORD *)(v3 + 19528);
    DWORD2(v49[1]) = 16;
    DWORD2(v49[2]) = 28;
    LODWORD(v49[3]) = 2;
    if ( *((_DWORD *)P + 7) )
    {
      do
      {
        v31 = 16LL * v27;
        *(_QWORD *)(v31 + v40) = *(_QWORD *)(a1 + 16);
        *(_QWORD *)&v49[1] = v31 + v40;
        *(_QWORD *)&v49[2] = v21 + 28LL * v27;
        if ( (int)IppSetAllLocalAddressParameters(v49, 1LL, a1) < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16, v31 + v40 + 8, *(_DWORD *)(a1 + 8), v31 + v40 + 8);
        }
        v26 = P;
        ++v27;
      }
      while ( v27 < *((_DWORD *)P + 7) );
      v3 = v47;
    }
    ExFreePoolWithTag(v26, 0);
    goto LABEL_18;
  }
LABEL_17:
  LOBYTE(v38) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 10LL, &v40, 16, 0LL, 0, 0LL, 0, 0LL, 0, &v39, v38) < 0 )
    goto LABEL_18;
  memset(v49, 0, 28);
  memset(v48, 0, sizeof(v48));
  v17 = 0;
  v48[0] = *(_QWORD *)(v3 + 19528);
  LODWORD(v48[3]) = 16;
  LODWORD(v48[5]) = 28;
  for ( LODWORD(v48[6]) = 2; v17 < v39; ++v17 )
  {
    v18 = 16LL * v17;
    if ( *(_QWORD *)(v18 + v40) == *(_QWORD *)(a1 + 16) )
    {
      v32 = *(_QWORD *)(v3 + 32);
      LOWORD(v49[1]) = -1;
      WORD4(v49[1]) = -1;
      *(_QWORD *)&v49[0] = -1LL;
      DWORD1(v49[1]) = -1;
      *((_QWORD *)&v49[0] + 1) = 0x1000000010LL;
      if ( (int)NsiGetAllParameters(0LL, v32, 10LL, v18 + v40, 16, v49, 28, 0LL, 0, 0LL, 0) >= 0 )
      {
        v48[4] = v49;
        v48[2] = v18 + v40;
        if ( (int)IppSetAllLocalAddressParameters(v48, 1LL, a1) >= 0 )
          continue;
        v33 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v34 = 18;
      }
      else
      {
        v33 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v34 = 17;
      }
      WPP_SF_D_IPV4_(*((_QWORD *)v33 + 3), v34, v18 + v40 + 8, *(_DWORD *)(a1 + 8), v18 + v40 + 8);
    }
  }
  NsiFreeTable(v40, 0LL, 0LL, 0LL);
LABEL_18:
  LOBYTE(v38) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v42, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v39, v38) < 0 )
    goto LABEL_19;
  for ( i = 0; i < v39; ++i )
  {
    memset(v49, 0, 29);
    v14 = 48LL * i;
    v15 = v14 + v42;
    if ( *(_QWORD *)(v14 + v42 + 24) != *(_QWORD *)(a1 + 16) || !*(_BYTE *)(v15 + 8) || *(_DWORD *)(v15 + 40) )
      continue;
    v35 = *(_QWORD *)(v3 + 32);
    v49[0] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v49[1] = v49[0];
    if ( (int)NsiGetAllParameters(0LL, v35, 16LL, v15, 48, v49, 32, 0LL, 0, 0LL, 0) >= 0 )
    {
      if ( (int)IppUpdateUnicastRoute(
                  2,
                  a1,
                  0LL,
                  v14 + v42 + 4,
                  *(_BYTE *)(v14 + v42 + 8),
                  v14 + v42 + 12,
                  *(_BYTE *)(v14 + v42 + 16),
                  0,
                  (unsigned __int8 *)v49,
                  (IN_ADDR *)(v14 + v42 + 40)) >= 0 )
        continue;
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        continue;
      }
      v37 = 20;
    }
    else
    {
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        continue;
      }
      v37 = 19;
    }
    WPP_SF_D_IPV4_D(*((_QWORD *)v36 + 3), v37, *(unsigned __int8 *)(v14 + v42 + 8), *(_DWORD *)(a1 + 8), v14 + v42 + 4);
  }
  NsiFreeTable(v42, 0LL, 0LL, 0LL);
LABEL_19:
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) != 0 )
  {
    v49[1] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v49[0] = v49[1];
    LODWORD(v49[1]) = 2;
    if ( (int)IppUpdateUnicastRoute(
                2,
                a1,
                0LL,
                (__int64)&in4addr_multicastprefix,
                4u,
                0LL,
                0,
                1,
                (unsigned __int8 *)v49,
                0LL) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        21,
        v16,
        *(_DWORD *)(a1 + 8),
        (__int64)&in4addr_multicastprefix);
    }
  }
  return 0LL;
}
