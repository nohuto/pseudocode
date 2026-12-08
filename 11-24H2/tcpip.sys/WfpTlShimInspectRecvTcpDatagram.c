/*
 * XREFs of WfpTlShimInspectRecvTcpDatagram
 * Callers:
 *     InetInspectReceiveTcpDatagram
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AleIsReauthNeeded
 *     InitializeEndpointContextFromParentContext
 *     TlShimCacheMatchedFilterList
 *     TlShimDirectClassify
 *     TlShimInspectTcpTransportReceiveFast
 *     TlShimLookupLayerCache
 *     TlShimMarshalInTransportFields
 *     TlShimPurgeLayerCache
 *     TlShimReleaseLayerCache
 *     TlShimSetInTransportMetadata
 *     WfpAleCanPermitTcpDatagramGroup
 *     WfpAleCopySecurityRealmIdFromEndpoint
 *     WfpGetProfileIdFromInterface
 *     WfpShimGetStorageForClassifyValues
 *     WfpShimIndicateDiscardGeneral
 *     WfpShimReturnStorageForClassifyValues
 */

__int64 __fastcall WfpTlShimInspectRecvTcpDatagram(
        KSPIN_LOCK *a1,
        unsigned __int16 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8,
        KSPIN_LOCK a9,
        char *a10)
{
  unsigned int v10; // r14d
  KSPIN_LOCK *v11; // rbx
  int v12; // eax
  char v13; // di
  __int16 v17; // dx
  unsigned int v18; // edi
  char *v19; // rcx
  __int64 v21; // rcx
  int ProfileIdFromInterface; // eax
  bool v23; // zf
  _BYTE *v24; // rax
  unsigned int v25; // ecx
  int *v26; // rax
  unsigned __int16 v27; // di
  __int16 v28; // cx
  int *v29; // r8
  __int64 v30; // rcx
  _DWORD *v31; // rcx
  int *v32; // r8
  __int64 v33; // rdx
  int v34; // [rsp+20h] [rbp-E0h]
  KSPIN_LOCK *v35; // [rsp+28h] [rbp-D8h]
  int v36; // [rsp+38h] [rbp-C8h]
  char v37; // [rsp+60h] [rbp-A0h]
  char v38; // [rsp+61h] [rbp-9Fh]
  _WORD v39[5]; // [rsp+62h] [rbp-9Eh] BYREF
  int v40; // [rsp+6Ch] [rbp-94h]
  __int16 v41[2]; // [rsp+70h] [rbp-90h] BYREF
  int v42; // [rsp+74h] [rbp-8Ch]
  int *v43; // [rsp+78h] [rbp-88h] BYREF
  KSPIN_LOCK v44; // [rsp+80h] [rbp-80h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-78h] BYREF
  __int64 v46; // [rsp+90h] [rbp-70h] BYREF
  _DWORD *v47; // [rsp+98h] [rbp-68h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD *v49; // [rsp+A8h] [rbp-58h]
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
  v11 = a1;
  if ( !a1 )
  {
    v11 = 0LL;
  }
  v44 = a9;
  v12 = 12;
  v52 = a10;
  *(_DWORD *)&v39[1] = 0;
  if ( a2 != 2 )
  {
    LOWORD(v12) = 14;
  }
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
  {
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(
                               (int **)v21,
                               v17,
                               *(_QWORD *)(a6 + 32),
                               0LL,
                               *(NET_BUFFER_LIST **)(a6 + 8));
  }
  else
  {
    ProfileIdFromInterface = *(_DWORD *)(v21 + 56);
  }
  *(_DWORD *)&v39[3] = ProfileIdFromInterface;
  if ( !v11 )
  {
    goto LABEL_36;
  }
  if ( (v11[6] & 0x40000000) != 0 || (v11[6] & 0x800) != 0 )
  {
    return 0LL;
  }
  if ( a7 )
  {
    InitializeEndpointContextFromParentContext((__int64)SpinLock);
LABEL_61:
    v40 = 256;
    goto LABEL_35;
  }
  if ( (v11[6] & 0x1000) == 0 )
  {
    InitializeEndpointContextFromParentContext((__int64)SpinLock);
  }
  v24 = (_BYTE *)v44;
  if ( !v44 )
  {
    goto LABEL_59;
  }
  if ( !*(_BYTE *)v44 )
  {
    if ( a6 == v51 )
    {
      v23 = !WfpAleCanPermitTcpDatagramGroup((unsigned __int16 *)SpinLock, v17, v51);
      v24 = (_BYTE *)v44;
      if ( v23 )
      {
        v38 = 1;
      }
      else
      {
        *(_BYTE *)v44 = 1;
      }
    }
    if ( !*v24 )
    {
LABEL_59:
      if ( !AleIsReauthNeeded((unsigned __int16 *)v11, *(int *)&v39[3], a6, 0LL, (int *)&v46, (_DWORD *)&v46 + 1, v39) )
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
  WfpAleCopySecurityRealmIdFromEndpoint((__int64)v11, (__int64)P);
  if ( v11[43] )
  {
    v44 = TlShimLookupLayerCache((volatile signed __int32 *)v11, v42, *(int *)&v39[3]);
    if ( v44 )
    {
      KfdGetLayerCacheEpoch((unsigned __int16)v42, (__int64)(v11 + 47));
      if ( *((_DWORD *)v11 + 94) == *(_DWORD *)(v44 + 44) )
      {
        v13 = v37;
        if ( (unsigned __int8)TlShimDirectClassify(
                                (__int64)v11,
                                a2,
                                v44,
                                6,
                                a3,
                                a4,
                                a6,
                                0LL,
                                a8,
                                v37 ^ 1u,
                                0,
                                (int *)&v39[1]) )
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
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, __int64, int))qword_140231090)(
                a2,
                *(_QWORD *)(a6 + 32),
                *(_QWORD *)(a6 + 24),
                6LL,
                v34,
                (_DWORD)v35,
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
              if ( (v11[6] & 0x100000) != 0 )
              {
                _InterlockedOr((volatile signed __int32 *)v11 + 12, 0x200000u);
              }
              v18 = *(_DWORD *)&v39[1];
            }
            if ( v18 == 1 )
            {
              v18 = TlShimInspectTcpTransportReceiveFast(a6, a2, a3, a4, (__int64)v11);
            }
            goto LABEL_20;
          }
LABEL_8:
          if ( !qword_140231080 )
          {
            goto LABEL_12;
          }
          if ( a2 != 2 )
          {
            v10 = 41;
          }
          LOWORD(v35) = a4;
          LOWORD(v34) = a3;
          LOBYTE(v36) = *(_BYTE *)(a6 + 16) & 1;
          *(_DWORD *)&v39[1] = qword_140231080(
                                 v10,
                                 *(_QWORD *)(a6 + 32),
                                 *(_QWORD *)(a6 + 24),
                                 6LL,
                                 v34,
                                 (_DWORD)v35,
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
        TlShimPurgeLayerCache((__int64)v11, v44);
        TlShimReleaseLayerCache((__int64)&v44);
      }
      else
      {
        TlShimPurgeLayerCache((__int64)v11, v44);
        TlShimReleaseLayerCache((__int64)&v44);
        v13 = v37;
      }
    }
  }
LABEL_36:
  if ( WfpShimGetStorageForClassifyValues((void **)&v47, (void **)&v43, 0LL, 0LL) )
  {
    v25 = v40 | 1;
    if ( (*(_BYTE *)(a6 + 16) & 1) == 0 )
    {
      v25 = v40;
    }
    HIDWORD(v48) = TlShimMarshalInTransportFields(
                     a2,
                     6u,
                     a3,
                     a4,
                     a6,
                     *(unsigned int *)&v39[3],
                     v25,
                     (__int64)P,
                     (__int64)v47);
    v49 = v47;
    LOWORD(v48) = v42;
    TlShimSetInTransportMetadata((__int64)v11, a6, a7, a8, v13, (__int64 *)v54, v43);
    v50[1] = (__int64)v50;
    v50[0] = (__int64)v50;
    v26 = v43;
    if ( v11 )
    {
      *((_QWORD *)v43 + 64) = v50;
    }
    v27 = v42;
    v40 = KfdClassify((unsigned __int16)v42, (__int64)&v48, (__int64)v26, *(_QWORD *)(a6 + 8), 0LL, (__int64)v55);
    if ( qword_140231068
      && (v30 = *(_QWORD *)(a6 + 8),
          v41[0] = 0,
          LODWORD(SpinLock) = 0,
          (unsigned int)qword_140231068(v30, v41, &SpinLock)) )
    {
      v31 = v47;
      v47[38] = (_DWORD)SpinLock;
      *((_WORD *)v31 + 44) = v41[0];
      v32 = v43;
      *((_QWORD *)v43 + 64) = 0LL;
      v40 = KfdClassify(v27, (__int64)&v48, (__int64)v32, *(_QWORD *)(a6 + 8), 0LL, (__int64)v55);
    }
    else if ( v11 && v43[134] )
    {
      if ( (int)TlShimCacheMatchedFilterList(v11, v27, v43[132], *(int *)&v39[3], (__int64)v50, v35) >= 0 )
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
          v28 = v42;
          v29 = v43;
          v18 = 0;
          *(_DWORD *)&v39[1] = 0;
          *((_QWORD *)v43 + 64) = 0LL;
          WfpShimIndicateDiscardGeneral(
            v28,
            (unsigned __int16 *)&v48,
            (__int64)v29,
            *(_QWORD *)(a6 + 8),
            0,
            (__int64)v55);
          goto LABEL_50;
        }
        v18 = 2;
LABEL_49:
        *(_DWORD *)&v39[1] = v18;
LABEL_50:
        WfpShimReturnStorageForClassifyValues((void **)&v47, (void **)&v43, 0LL, 0LL);
        goto LABEL_51;
      }
LABEL_45:
      KfdReleaseCachedFilters((__int64)v50);
      goto LABEL_46;
    }
    if ( !v43[134] )
    {
      goto LABEL_46;
    }
    goto LABEL_45;
  }
  v18 = 0;
LABEL_20:
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 'RSpI');
  }
  return v18;
}
