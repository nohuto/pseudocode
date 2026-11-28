/*
 * XREFs of WfpTlShimInspectRecvTcpDatagram @ 0x140058F20
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x140058520 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     TlShimPurgeLayerCache @ 0x14003EA04 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x14003F800 (TlShimReleaseLayerCache.c)
 *     InitializeEndpointContextFromParentContext @ 0x14004D1C4 (InitializeEndpointContextFromParentContext.c)
 *     TlShimSetInTransportMetadata @ 0x1400551E0 (TlShimSetInTransportMetadata.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x140059990 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x140059DC0 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x140059F50 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimMarshalInTransportFields @ 0x14005A830 (TlShimMarshalInTransportFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x14005BB30 (WfpShimIndicateDiscardGeneral.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AF30 (WfpGetProfileIdFromInterface.c)
 *     TlShimInspectTcpTransportReceiveFast @ 0x1400C05E0 (TlShimInspectTcpTransportReceiveFast.c)
 *     TlShimDirectClassify @ 0x1400DDF50 (TlShimDirectClassify.c)
 *     TlShimCacheMatchedFilterList @ 0x1400DED14 (TlShimCacheMatchedFilterList.c)
 *     TlShimLookupLayerCache @ 0x1400EE580 (TlShimLookupLayerCache.c)
 *     AleIsReauthNeeded @ 0x1400F57C0 (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x140117C84 (WfpAleCanPermitTcpDatagramGroup.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WfpTlShimInspectRecvTcpDatagram(
        KSPIN_LOCK *a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9,
        char *a10)
{
  unsigned int v10; // r14d
  __int64 v11; // rbx
  int v12; // eax
  char v13; // di
  __int64 v17; // rdx
  unsigned int v18; // edi
  char *v19; // rcx
  __int64 v21; // rcx
  int ProfileIdFromInterface; // eax
  bool v23; // zf
  _BYTE *v24; // rax
  int v25; // ecx
  int *v26; // rax
  unsigned __int16 v27; // di
  int v28; // ecx
  int v29; // r8d
  __int64 v30; // rcx
  __int64 v31; // rcx
  int *v32; // r8
  __int64 v33; // rdx
  int v34; // [rsp+20h] [rbp-E0h]
  __int64 v35; // [rsp+28h] [rbp-D8h]
  int v36; // [rsp+38h] [rbp-C8h]
  char v37; // [rsp+60h] [rbp-A0h]
  char v38; // [rsp+61h] [rbp-9Fh]
  _WORD v39[5]; // [rsp+62h] [rbp-9Eh] BYREF
  int v40; // [rsp+6Ch] [rbp-94h]
  __int16 v41[2]; // [rsp+70h] [rbp-90h] BYREF
  int v42; // [rsp+74h] [rbp-8Ch]
  int *v43; // [rsp+78h] [rbp-88h] BYREF
  __int64 v44; // [rsp+80h] [rbp-80h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-78h] BYREF
  __int64 v46; // [rsp+90h] [rbp-70h] BYREF
  __int64 v47; // [rsp+98h] [rbp-68h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v49; // [rsp+A8h] [rbp-58h]
  __int64 v50[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v51; // [rsp+C0h] [rbp-40h]
  char *v52; // [rsp+C8h] [rbp-38h]
  PVOID P[2]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v54[3]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v55[2]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v56; // [rsp+120h] [rbp+20h]
  __int64 v57; // [rsp+130h] [rbp+30h]

  v10 = 0;
  SpinLock = a1;
  v51 = a5;
  v11 = (__int64)a1;
  if ( !a1 )
    v11 = 0LL;
  v44 = a9;
  v12 = 12;
  v52 = a10;
  *(_DWORD *)&v39[1] = 0;
  if ( a2 != 2 )
    LOWORD(v12) = 14;
  v40 = 0;
  v42 = v12;
  v13 = 1;
  v46 = 0LL;
  v37 = 1;
  v48 = 0LL;
  LODWORD(v49) = 0;
  WORD2(v49) = 0;
  v47 = 0LL;
  v43 = 0LL;
  *(_DWORD *)&v39[3] = 0;
  LODWORD(v57) = 0;
  v38 = 0;
  LOBYTE(v39[0]) = 0;
  *(_OWORD *)P = 0LL;
  memset(v54, 0, sizeof(v54));
  *(_OWORD *)v55 = 0LL;
  v56 = 0LL;
  *(_OWORD *)v50 = 0LL;
  if ( a2 == 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(12LL) )
    {
LABEL_7:
      v18 = 1;
      *(_DWORD *)&v39[1] = 1;
      goto LABEL_8;
    }
  }
  else if ( (unsigned int)KfdIsLayerEmpty(14LL) )
  {
    goto LABEL_7;
  }
  v21 = *(_QWORD *)(a6 + 56);
  if ( *(_DWORD *)(*(_QWORD *)(v21 + 48) + 12LL) == 131 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v21, v17, *(_QWORD *)(a6 + 32), 0LL, *(_QWORD *)(a6 + 8));
  else
    ProfileIdFromInterface = *(_DWORD *)(v21 + 56);
  *(_DWORD *)&v39[3] = ProfileIdFromInterface;
  if ( !v11 )
    goto LABEL_36;
  if ( (*(_DWORD *)(v11 + 48) & 0x40000000) != 0 || (*(_DWORD *)(v11 + 48) & 0x800) != 0 )
    return 0LL;
  if ( a7 )
  {
    InitializeEndpointContextFromParentContext((__int64)SpinLock);
LABEL_61:
    v40 = 256;
    goto LABEL_35;
  }
  if ( (*(_DWORD *)(v11 + 48) & 0x1000) == 0 )
    InitializeEndpointContextFromParentContext((__int64)SpinLock);
  v24 = (_BYTE *)v44;
  if ( !v44 )
    goto LABEL_59;
  if ( !*(_BYTE *)v44 )
  {
    if ( a6 == v51 )
    {
      v23 = (unsigned __int8)WfpAleCanPermitTcpDatagramGroup(SpinLock) == 0;
      v24 = (_BYTE *)v44;
      if ( v23 )
        v38 = 1;
      else
        *(_BYTE *)v44 = 1;
    }
    if ( !*v24 )
    {
LABEL_59:
      if ( !(unsigned __int8)AleIsReauthNeeded((PKSPIN_LOCK)v11, (__int64)&v46, (__int64)&v46 + 4, (__int64)v39) )
      {
        v37 = 1;
        goto LABEL_35;
      }
      v13 = 0;
      v37 = 0;
      goto LABEL_61;
    }
  }
LABEL_35:
  WfpAleCopySecurityRealmIdFromEndpoint(v11, P);
  if ( *(_QWORD *)(v11 + 344) )
  {
    v44 = TlShimLookupLayerCache((PKSPIN_LOCK)v11);
    if ( v44 )
    {
      KfdGetLayerCacheEpoch((unsigned __int16)v42, v11 + 376);
      if ( *(_DWORD *)(v11 + 376) == *(_DWORD *)(v44 + 44) )
      {
        v13 = v37;
        if ( (unsigned __int8)TlShimDirectClassify(v11, a2, v44, 6, a3, a4, a6, 0LL, a8, v37 ^ 1u, 0, (__int64)&v39[1]) )
        {
          TlShimReleaseLayerCache((__int64)&v44);
          v18 = *(_DWORD *)&v39[1];
LABEL_51:
          if ( !v18 )
          {
            v33 = *(_QWORD *)(a6 + 8);
            if ( (*(_DWORD *)(v33 + 136) & 0x400000) != 0 )
            {
              LOWORD(v35) = a4;
              LOWORD(v34) = a3;
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, __int64, int))qword_140230F70)(
                a2,
                *(_QWORD *)(a6 + 32),
                *(_QWORD *)(a6 + 24),
                6LL,
                v34,
                v35,
                v33,
                a8);
            }
            goto LABEL_14;
          }
          if ( v18 != 1 )
          {
LABEL_14:
            if ( v11 )
            {
              if ( (*(_DWORD *)(v11 + 48) & 0x100000) != 0 )
                _InterlockedOr((volatile signed __int32 *)(v11 + 48), 0x200000u);
              v18 = *(_DWORD *)&v39[1];
            }
            if ( v18 == 1 )
              v18 = TlShimInspectTcpTransportReceiveFast(a6, a2, a3, a4, v11);
            goto LABEL_20;
          }
LABEL_8:
          if ( !qword_140230F60 )
            goto LABEL_12;
          if ( a2 != 2 )
            v10 = 41;
          LOWORD(v35) = a4;
          LOWORD(v34) = a3;
          LOBYTE(v36) = *(_BYTE *)(a6 + 16) & 1;
          *(_DWORD *)&v39[1] = qword_140230F60(
                                 v10,
                                 *(_QWORD *)(a6 + 32),
                                 *(_QWORD *)(a6 + 24),
                                 6LL,
                                 v34,
                                 v35,
                                 v11,
                                 v36,
                                 *(_QWORD *)(a6 + 8));
          v18 = *(_DWORD *)&v39[1];
          if ( *(_DWORD *)&v39[1] == 1 )
          {
LABEL_12:
            v19 = v52;
            *v52 = v37;
            if ( !v37 )
            {
              *((_DWORD *)v19 + 1) = v46;
              *((_DWORD *)v19 + 2) = *(_DWORD *)&v39[3];
              *((_DWORD *)v19 + 3) = HIDWORD(v46);
              v19[1] = v38;
              v19[2] = v39[0];
            }
          }
          goto LABEL_14;
        }
        TlShimPurgeLayerCache(v11, v44);
        TlShimReleaseLayerCache((__int64)&v44);
      }
      else
      {
        TlShimPurgeLayerCache(v11, v44);
        TlShimReleaseLayerCache((__int64)&v44);
        v13 = v37;
      }
    }
  }
LABEL_36:
  if ( (unsigned __int8)WfpShimGetStorageForClassifyValues(&v47, &v43, 0LL, 0LL) )
  {
    v25 = v40 | 1;
    if ( (*(_BYTE *)(a6 + 16) & 1) == 0 )
      v25 = v40;
    HIDWORD(v48) = TlShimMarshalInTransportFields(a2, 6, a3, a4, a6, *(_DWORD *)&v39[3], v25, (__int64)P, v47);
    v49 = v47;
    LOWORD(v48) = v42;
    TlShimSetInTransportMetadata(v11, a6, a7, a8, v13, v54, v43);
    v50[1] = (__int64)v50;
    v50[0] = (__int64)v50;
    v26 = v43;
    if ( v11 )
      *((_QWORD *)v43 + 64) = v50;
    v27 = v42;
    v40 = KfdClassify((unsigned __int16)v42, &v48, v26, *(_QWORD *)(a6 + 8), 0LL, v55);
    if ( qword_140230F48
      && (v30 = *(_QWORD *)(a6 + 8),
          v41[0] = 0,
          LODWORD(SpinLock) = 0,
          (unsigned int)qword_140230F48(v30, v41, &SpinLock)) )
    {
      v31 = v47;
      *(_DWORD *)(v47 + 152) = (_DWORD)SpinLock;
      *(_WORD *)(v31 + 88) = v41[0];
      v32 = v43;
      *((_QWORD *)v43 + 64) = 0LL;
      v40 = KfdClassify(v27, &v48, v32, *(_QWORD *)(a6 + 8), 0LL, v55);
    }
    else if ( v11 && v43[134] )
    {
      if ( (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)v11, (__int64)v50, v35) >= 0 )
      {
LABEL_46:
        if ( v40 )
        {
          *(_OWORD *)v55 = 0LL;
          LODWORD(v55[0]) = 4097;
          v56 = 0LL;
          v57 = 0LL;
        }
        else if ( LODWORD(v55[0]) != 4097 )
        {
          v18 = 1;
          goto LABEL_49;
        }
        if ( (BYTE12(v56) & 1) == 0 )
        {
          v28 = (unsigned __int16)v42;
          v29 = (int)v43;
          v18 = 0;
          *(_DWORD *)&v39[1] = 0;
          *((_QWORD *)v43 + 64) = 0LL;
          WfpShimIndicateDiscardGeneral(v28, (unsigned int)&v48, v29, *(_QWORD *)(a6 + 8), 0, (__int64)v55);
          goto LABEL_50;
        }
        v18 = 2;
LABEL_49:
        *(_DWORD *)&v39[1] = v18;
LABEL_50:
        WfpShimReturnStorageForClassifyValues(&v47, &v43, 0LL, 0LL);
        goto LABEL_51;
      }
LABEL_45:
      KfdReleaseCachedFilters(v50);
      goto LABEL_46;
    }
    if ( !v43[134] )
      goto LABEL_46;
    goto LABEL_45;
  }
  v18 = 0;
LABEL_20:
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0x52537049u);
  return v18;
}
