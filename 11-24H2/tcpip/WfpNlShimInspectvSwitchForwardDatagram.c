/*
 * XREFs of WfpNlShimInspectvSwitchForwardDatagram @ 0x14015E7F4
 * Callers:
 *     IppInspectForwardedvSwitchPacket @ 0x140106708 (IppInspectForwardedvSwitchPacket.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x140059910 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x140059D40 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1400F0CA0 (WfpShimClassifyOutToIpFilterAction.c)
 *     ShimIndicateDiscardNoClassify @ 0x1400F63F0 (ShimIndicateDiscardNoClassify.c)
 *     NLShimDereferenceFwLayerCache @ 0x14015DCDC (NLShimDereferenceFwLayerCache.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x14015DD34 (NlShimCacheMatchedFwLayerFilterList.c)
 *     NlShimExcludeDestinationForNblChain @ 0x14015DEE8 (NlShimExcludeDestinationForNblChain.c)
 *     NlShimFwLayerDirectClassify @ 0x14015DFD0 (NlShimFwLayerDirectClassify.c)
 *     NlShimMarshalvSwitchFwLayerFields @ 0x14015E284 (NlShimMarshalvSwitchFwLayerFields.c)
 *     NlShimSetvSwitchLayerMetadata @ 0x14015E63C (NlShimSetvSwitchLayerMetadata.c)
 *     WfpNlShimCheckIfPacketAbsorbed @ 0x14015E784 (WfpNlShimCheckIfPacketAbsorbed.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpNlShimInspectvSwitchForwardDatagram(
        int a1,
        __int64 a2,
        int a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rsi
  unsigned int *v9; // r15
  unsigned int v10; // r13d
  unsigned int v11; // ebx
  bool v13; // zf
  int v14; // eax
  unsigned __int16 v15; // r12
  _QWORD *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // r8d
  unsigned int v20; // edx
  bool v21; // di
  __int64 v22; // rdi
  int v23; // ecx
  char v24; // al
  int v25; // eax
  char *v26; // rdi
  __int64 v27; // rdx
  int v28; // eax
  char v29; // al
  int v30; // r9d
  __int64 v31; // r8
  unsigned int v32; // edx
  int v33; // ecx
  unsigned int v34; // eax
  _QWORD *v35; // r14
  int v36; // edi
  char v37; // r12
  _QWORD *v38; // r15
  __int64 v39; // rax
  bool v40; // cf
  bool v42; // [rsp+80h] [rbp-80h]
  char v43; // [rsp+81h] [rbp-7Fh]
  char StorageForClassifyValues; // [rsp+82h] [rbp-7Eh]
  KIRQL v45; // [rsp+83h] [rbp-7Dh] BYREF
  _BYTE v46[4]; // [rsp+84h] [rbp-7Ch] BYREF
  int v47; // [rsp+88h] [rbp-78h]
  int v48; // [rsp+8Ch] [rbp-74h]
  __int64 v49[2]; // [rsp+90h] [rbp-70h] BYREF
  int v50; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD *v51; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v52; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v53; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v54; // [rsp+C0h] [rbp-40h]
  int v55; // [rsp+C8h] [rbp-38h]
  int v56; // [rsp+CCh] [rbp-34h]
  int v57; // [rsp+D0h] [rbp-30h]
  __int64 v58; // [rsp+D8h] [rbp-28h]
  void *v59; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v60; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v61; // [rsp+F8h] [rbp-8h]
  __int64 v62; // [rsp+100h] [rbp+0h] BYREF
  int v63; // [rsp+108h] [rbp+8h]
  __int64 v64; // [rsp+110h] [rbp+10h] BYREF
  int v65; // [rsp+118h] [rbp+18h]
  __int64 v66; // [rsp+120h] [rbp+20h] BYREF
  int v67; // [rsp+128h] [rbp+28h]
  __int64 v68; // [rsp+130h] [rbp+30h] BYREF
  int v69; // [rsp+138h] [rbp+38h]
  __int64 v70; // [rsp+140h] [rbp+40h] BYREF
  int v71; // [rsp+148h] [rbp+48h]
  __int128 v72; // [rsp+150h] [rbp+50h] BYREF
  __int128 v73; // [rsp+160h] [rbp+60h]
  __int64 v74; // [rsp+170h] [rbp+70h]

  v8 = a7;
  v58 = a8;
  v9 = 0LL;
  v55 = a4;
  v52 = 0LL;
  v10 = 0;
  v59 = 0LL;
  v11 = 1;
  memset((char *)v49 + 4, 0, 12);
  v13 = *(_BYTE *)(a7 + 73) == 0;
  v71 = 0;
  v69 = 0;
  v67 = 0;
  v65 = 0;
  v63 = 0;
  v53 = 0LL;
  LODWORD(v54) = 0;
  WORD2(v54) = 0;
  StorageForClassifyValues = 0;
  v42 = 0;
  v70 = 0LL;
  v68 = 0LL;
  v66 = 0LL;
  v64 = 0LL;
  v62 = 0LL;
  LODWORD(v74) = 0;
  v43 = 0;
  v14 = 1;
  v56 = a3;
  v57 = a1;
  v61 = a7;
  LODWORD(v49[0]) = 1;
  LOBYTE(v47) = 0;
  v60 = 0LL;
  v45 = 0;
  v46[0] = 0;
  v72 = 0LL;
  v73 = 0LL;
  if ( v13 )
    v14 = *(_DWORD *)(a7 + 12);
  v48 = v14;
  if ( a1 )
  {
    v15 = 75;
    if ( v14 != 1 )
      v15 = 77;
  }
  else
  {
    v15 = 74;
    if ( v14 != 1 )
      v15 = 76;
  }
  v16 = *(_QWORD **)(a2 + 64);
  if ( *(_BYTE *)(a2 + 72) )
  {
    while ( v16 )
    {
      v17 = FwppGetvSwitchNblContext(v16);
      if ( !v17 )
      {
        if ( FwppNetBufferListAssociateContext(
               1LL,
               v16,
               0xFFFFLL,
               a7,
               2LL,
               0LL,
               0LL,
               0LL,
               NlShimvSwitchNetBufferListEventNotifyFn,
               0) )
        {
          goto LABEL_93;
        }
        FwppReferencevSwitchNblContext(a7);
        v17 = a7;
      }
      FwppReferencevSwitchNblContext(v17);
      NetioReferenceNetBufferList(v16);
      v16 = (_QWORD *)*v16;
    }
  }
  else
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a2 + 64));
    FwppReferencevSwitchNblContext(a7);
  }
  v18 = *(_QWORD *)(a7 + 56);
  if ( !v18 || *(_BYTE *)(a7 + 73) )
  {
    v21 = 0;
  }
  else
  {
    v19 = *(_DWORD *)(v18 + 12);
    v20 = *(_DWORD *)(v18 + 8);
    v21 = v19 == 1;
    v42 = v19 == 1;
    if ( v20 )
    {
      do
      {
        if ( (*(_BYTE *)(v10 * *(_DWORD *)(v18 + 4) + *(_QWORD *)(v18 + 16) + 6LL) & 1) == 0 )
          break;
        ++v10;
      }
      while ( v10 < v20 );
    }
    if ( v10 == v19 )
    {
      v11 = 0;
      *(_DWORD *)(a7 + 68) = 0;
      goto LABEL_93;
    }
    v9 = (unsigned int *)(*(_QWORD *)(v18 + 16) + *(_DWORD *)(v18 + 4) * v10);
    v49[1] = FwppvSwitchGetDestinationInterface(*(_QWORD *)(a7 + 136), *v9, *((unsigned __int16 *)v9 + 2));
  }
  if ( !*(_BYTE *)(a2 + 72) && (v48 == 1 || v21) )
  {
    v22 = v58;
    if ( v58 )
    {
      if ( *(_QWORD *)(v58 + 200) )
      {
        v51 = 0LL;
        if ( !(unsigned int)NetioFlowRetrieveContext(v58, 1LL, NlShimReferenceFwLayerCache, &v51) )
        {
          if ( v51 )
          {
            v50 = 0;
            KfdGetLayerCacheEpoch(v15, &v50);
            if ( v51[22] == v50 )
            {
              if ( v49[1] )
                v23 = *(_DWORD *)(v49[1] + 1040);
              else
                v23 = 0;
              if ( v51[6] == v23 )
              {
                v24 = NlShimFwLayerDirectClassify((__int64)v49, v15, v51, a2, 0LL, a7, v49[1], v49);
                v11 = v49[0];
                if ( v24 )
                {
                  WfpNlShimCheckIfPacketAbsorbed(v49[0], *(_QWORD *)(a2 + 64));
                  v25 = (unsigned __int8)v47;
                  if ( v11 == 1 )
                    v25 = 1;
                  v47 = v25;
                  if ( v9 && v11 )
                  {
                    *(_BYTE *)(a7 + 64) = 1;
                    NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v10);
                  }
                  NLShimDereferenceFwLayerCache((void **)&v51);
                  goto LABEL_93;
                }
              }
            }
            else
            {
              v51[22] = v50;
            }
            NetioFlowRemoveContext(v22, 1LL);
            NLShimDereferenceFwLayerCache((void **)&v51);
          }
        }
      }
    }
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues((void **)&v52, &v59, v46, &v45);
  if ( StorageForClassifyValues )
  {
    v26 = (char *)v59;
    while ( 1 )
    {
      HIDWORD(v53) = NlShimMarshalvSwitchFwLayerFields(
                       v57,
                       (_DWORD ***)a2,
                       v56,
                       v55,
                       a5,
                       a6,
                       a7,
                       v49[1],
                       v48,
                       (__int64)&v70,
                       (__int64)&v68,
                       (__int64)&v66,
                       (__int64)&v64,
                       (__int64)&v62,
                       v52);
      v54 = v52;
      LOWORD(v53) = v15;
      memset(v26, 0, 0x2A8uLL);
      v27 = v49[1];
      *((_QWORD *)v26 + 79) = v26 + 624;
      *((_QWORD *)v26 + 78) = v26 + 624;
      NlShimSetvSwitchLayerMetadata(a7, v27, v43, (__int64)v26);
      if ( !*(_BYTE *)(a2 + 72) && v58 && (v48 == 1 || v42) )
      {
        *((_QWORD *)&v60 + 1) = &v60;
        *(_QWORD *)&v60 = &v60;
        *((_QWORD *)v26 + 64) = &v60;
      }
      if ( (unsigned int)KfdClassify(v15, &v53, v26, *(_QWORD *)(a2 + 64), 0LL, &v72) )
      {
        v72 = 0LL;
        LODWORD(v72) = 4097;
        v73 = 0LL;
        v74 = 0LL;
      }
      else
      {
        v28 = WfpShimClassifyOutToIpFilterAction(&v72);
        WfpNlShimCheckIfPacketAbsorbed(v28, *(_QWORD *)(a2 + 64));
        if ( (_DWORD)v72 == 4097 )
        {
          v29 = v47;
          if ( (BYTE12(v73) & 1) == 0 )
            v29 = 1;
          LOBYTE(v47) = v29;
        }
        if ( !*(_BYTE *)(a2 + 72) && v58 && *((_DWORD *)v26 + 134) && (v48 == 1 || v42) )
        {
          v30 = v49[1] ? *(_DWORD *)(v49[1] + 1040) : 0;
          if ( (int)NlShimCacheMatchedFwLayerFilterList(
                      v58,
                      *((_DWORD *)v26 + 132),
                      0LL,
                      v30,
                      *((_QWORD *)v26 + 64),
                      (__int64)&v53,
                      1) < 0 )
            KfdReleaseCachedFilters(&v60);
        }
      }
      if ( *(_QWORD *)(a7 + 56) )
      {
        if ( (_DWORD)v72 == 4097 )
        {
          if ( (BYTE12(v73) & 1) == 0 )
            *(_BYTE *)(a7 + 64) = 1;
          if ( (unsigned int)NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v10) )
            goto LABEL_93;
        }
        else
        {
          ++HIDWORD(v49[0]);
        }
        v31 = *(_QWORD *)(a7 + 56);
        v32 = v10 + 1;
        v33 = -1;
        while ( v32 < *(_DWORD *)(v31 + 8) )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v31 + 16) + *(_DWORD *)(v31 + 4) * v32 + 6LL) & 1) == 0 )
          {
            v33 = v32;
            break;
          }
          ++v32;
        }
        v10 = v33;
        if ( v33 == -1 )
        {
          v9 = 0LL;
        }
        else
        {
          v9 = (unsigned int *)(*(_QWORD *)(v31 + 16) + (unsigned int)(*(_DWORD *)(v31 + 4) * v33));
          v49[1] = FwppvSwitchGetDestinationInterface(*(_QWORD *)(a7 + 136), *v9, *((unsigned __int16 *)v9 + 2));
          v43 = 1;
        }
      }
      v34 = WfpShimClassifyOutToIpFilterAction(&v72);
      v11 = v34;
      if ( v34 && HIDWORD(v49[0]) )
      {
        v11 = 0;
      }
      else if ( v34 == 1 )
      {
        *((_QWORD *)v26 + 64) = 0LL;
        ShimIndicateDiscardNoClassify(v15, (__int64)&v53, (__int64)v26, *(_QWORD *)(a2 + 64), 0, v73, 0);
      }
      if ( !v9 )
        goto LABEL_93;
    }
  }
  v11 = 1;
LABEL_93:
  if ( *(_BYTE *)(a2 + 72) )
  {
    v35 = *(_QWORD **)(a2 + 64);
    v36 = v11;
    v37 = 1;
    v38 = v35;
    if ( v35 )
    {
      do
      {
        v35 = (_QWORD *)*v35;
        v39 = FwppGetvSwitchNblContext(v38);
        if ( v11 != 3 )
        {
          *v38 = 0LL;
          if ( v37 )
            v36 = v11;
          v37 = 0;
          if ( v36 != v11 )
          {
            v11 = 1;
            v36 = 1;
          }
        }
        FwppDereferencevSwitchNblContext(v39);
        *((_DWORD *)v38 + 34) &= ~0x800000u;
        NetioDereferenceNetBufferList(v38, 0LL);
        v38 = v35;
      }
      while ( v35 );
      v8 = v61;
    }
    v11 = v36;
  }
  else
  {
    FwppDereferencevSwitchNblContext(a7);
    NetioDereferenceNetBufferList(*(_QWORD *)(a2 + 64), 0LL);
  }
  if ( StorageForClassifyValues )
    WfpShimReturnStorageForClassifyValues((void **)&v52, &v59, v46, &v45);
  if ( v11 == 1 )
  {
    v40 = (_BYTE)v47 != 0;
    LOBYTE(v47) = -(char)v47;
    *(_DWORD *)(v8 + 68) = v40 ? -1073741790 : -1073741670;
  }
  return v11;
}
