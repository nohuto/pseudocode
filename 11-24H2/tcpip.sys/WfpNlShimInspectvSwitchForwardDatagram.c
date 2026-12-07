/*
 * XREFs of WfpNlShimInspectvSwitchForwardDatagram
 * Callers:
 *     IppInspectForwardedvSwitchPacket
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NlShimCacheMatchedFwLayerFilterList
 *     NLShimDereferenceFwLayerCache
 *     NlShimExcludeDestinationForNblChain
 *     NlShimFwLayerDirectClassify
 *     NlShimMarshalvSwitchFwLayerFields
 *     NlShimSetvSwitchLayerMetadata
 *     ShimIndicateDiscardNoClassify
 *     WfpNlShimCheckIfPacketAbsorbed
 *     WfpShimClassifyOutToIpFilterAction
 *     WfpShimGetStorageForClassifyValues
 *     WfpShimReturnStorageForClassifyValues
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
  __int64 v38; // r15
  __int64 v39; // rax
  bool v40; // cf
  __int64 v42; // [rsp+48h] [rbp-B8h]
  bool v43; // [rsp+80h] [rbp-80h]
  char v44; // [rsp+81h] [rbp-7Fh]
  char StorageForClassifyValues; // [rsp+82h] [rbp-7Eh]
  KIRQL v46; // [rsp+83h] [rbp-7Dh] BYREF
  _BYTE v47[4]; // [rsp+84h] [rbp-7Ch] BYREF
  int v48; // [rsp+88h] [rbp-78h]
  int v49; // [rsp+8Ch] [rbp-74h]
  __int64 v50[2]; // [rsp+90h] [rbp-70h] BYREF
  int v51; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD *v52; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v53; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-40h]
  int v56; // [rsp+C8h] [rbp-38h]
  int v57; // [rsp+CCh] [rbp-34h]
  int v58; // [rsp+D0h] [rbp-30h]
  __int64 v59; // [rsp+D8h] [rbp-28h]
  void *v60; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v61; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v62; // [rsp+F8h] [rbp-8h]
  __int64 v63; // [rsp+100h] [rbp+0h] BYREF
  int v64; // [rsp+108h] [rbp+8h]
  __int64 v65; // [rsp+110h] [rbp+10h] BYREF
  int v66; // [rsp+118h] [rbp+18h]
  __int64 v67; // [rsp+120h] [rbp+20h] BYREF
  int v68; // [rsp+128h] [rbp+28h]
  __int64 v69; // [rsp+130h] [rbp+30h] BYREF
  int v70; // [rsp+138h] [rbp+38h]
  __int64 v71; // [rsp+140h] [rbp+40h] BYREF
  int v72; // [rsp+148h] [rbp+48h]
  __int128 v73; // [rsp+150h] [rbp+50h] BYREF
  __int128 v74; // [rsp+160h] [rbp+60h]
  __int64 v75; // [rsp+170h] [rbp+70h]

  v8 = a7;
  v59 = a8;
  v9 = 0LL;
  v56 = a4;
  v53 = 0LL;
  v10 = 0;
  v60 = 0LL;
  v11 = 1;
  memset((char *)v50 + 4, 0, 12);
  v13 = *(_BYTE *)(a7 + 73) == 0;
  v72 = 0;
  v70 = 0;
  v68 = 0;
  v66 = 0;
  v64 = 0;
  v54 = 0LL;
  LODWORD(v55) = 0;
  WORD2(v55) = 0;
  StorageForClassifyValues = 0;
  v43 = 0;
  v71 = 0LL;
  v69 = 0LL;
  v67 = 0LL;
  v65 = 0LL;
  v63 = 0LL;
  LODWORD(v75) = 0;
  v44 = 0;
  v14 = 1;
  v57 = a3;
  v58 = a1;
  v62 = a7;
  LODWORD(v50[0]) = 1;
  LOBYTE(v48) = 0;
  v61 = 0LL;
  v46 = 0;
  v47[0] = 0;
  v73 = 0LL;
  v74 = 0LL;
  if ( v13 )
  {
    v14 = *(_DWORD *)(a7 + 12);
  }
  v49 = v14;
  if ( a1 )
  {
    v15 = 75;
    if ( v14 != 1 )
    {
      v15 = 77;
    }
  }
  else
  {
    v15 = 74;
    if ( v14 != 1 )
    {
      v15 = 76;
    }
  }
  v16 = *(_QWORD **)(a2 + 64);
  if ( *(_BYTE *)(a2 + 72) )
  {
    while ( v16 )
    {
      v17 = FwppGetvSwitchNblContext((__int64)v16);
      if ( !v17 )
      {
        LODWORD(v42) = 0;
        if ( FwppNetBufferListAssociateContext(
               1LL,
               (__int64)v16,
               0xFFFFLL,
               a7,
               2LL,
               0LL,
               0LL,
               0LL,
               (__int64)NlShimvSwitchNetBufferListEventNotifyFn,
               v42) )
        {
          goto LABEL_93;
        }
        FwppReferencevSwitchNblContext(a7);
        v17 = a7;
      }
      FwppReferencevSwitchNblContext(v17);
      NetioReferenceNetBufferList((__int64)v16);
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
    v43 = v19 == 1;
    if ( v20 )
    {
      do
      {
        if ( (*(_BYTE *)(v10 * *(_DWORD *)(v18 + 4) + *(_QWORD *)(v18 + 16) + 6LL) & 1) == 0 )
        {
          break;
        }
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
    v50[1] = FwppvSwitchGetDestinationInterface(*(_QWORD *)(a7 + 136), *v9, *((unsigned __int16 *)v9 + 2));
  }
  if ( !*(_BYTE *)(a2 + 72) && (v49 == 1 || v21) )
  {
    v22 = v59;
    if ( v59 )
    {
      if ( *(_QWORD *)(v59 + 200) )
      {
        v52 = 0LL;
        if ( !(unsigned int)NetioFlowRetrieveContext(v59, 1LL, (__int64)NlShimReferenceFwLayerCache, (__int64)&v52) )
        {
          if ( v52 )
          {
            v51 = 0;
            KfdGetLayerCacheEpoch(v15, (__int64)&v51);
            if ( v52[22] == v51 )
            {
              if ( v50[1] )
              {
                v23 = *(_DWORD *)(v50[1] + 1040);
              }
              else
              {
                v23 = 0;
              }
              if ( v52[6] == v23 )
              {
                v24 = NlShimFwLayerDirectClassify((__int64)v50, v15, v52, a2, 0LL, a7, v50[1], v50);
                v11 = v50[0];
                if ( v24 )
                {
                  WfpNlShimCheckIfPacketAbsorbed(v50[0], *(_QWORD *)(a2 + 64));
                  v25 = (unsigned __int8)v48;
                  if ( v11 == 1 )
                  {
                    v25 = 1;
                  }
                  v48 = v25;
                  if ( v9 && v11 )
                  {
                    *(_BYTE *)(a7 + 64) = 1;
                    NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v10);
                  }
                  NLShimDereferenceFwLayerCache((void **)&v52);
                  goto LABEL_93;
                }
              }
            }
            else
            {
              v52[22] = v51;
            }
            NetioFlowRemoveContext(v22, 1LL);
            NLShimDereferenceFwLayerCache((void **)&v52);
          }
        }
      }
    }
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues((void **)&v53, &v60, v47, &v46);
  if ( StorageForClassifyValues )
  {
    v26 = (char *)v60;
    while ( 1 )
    {
      HIDWORD(v54) = NlShimMarshalvSwitchFwLayerFields(
                       v58,
                       (_DWORD ***)a2,
                       v57,
                       v56,
                       a5,
                       a6,
                       a7,
                       v50[1],
                       v49,
                       (__int64)&v71,
                       (__int64)&v69,
                       (__int64)&v67,
                       (__int64)&v65,
                       (__int64)&v63,
                       v53);
      v55 = v53;
      LOWORD(v54) = v15;
      memset(v26, 0, 0x2A8uLL);
      v27 = v50[1];
      *((_QWORD *)v26 + 79) = v26 + 624;
      *((_QWORD *)v26 + 78) = v26 + 624;
      NlShimSetvSwitchLayerMetadata(a7, v27, v44, (__int64)v26);
      if ( !*(_BYTE *)(a2 + 72) && v59 && (v49 == 1 || v43) )
      {
        *((_QWORD *)&v61 + 1) = &v61;
        *(_QWORD *)&v61 = &v61;
        *((_QWORD *)v26 + 64) = &v61;
      }
      if ( (unsigned int)KfdClassify(v15, (__int64)&v54, (__int64)v26, *(_QWORD *)(a2 + 64), 0LL, (__int64)&v73) )
      {
        v73 = 0LL;
        LODWORD(v73) = 4097;
        v74 = 0LL;
        v75 = 0LL;
      }
      else
      {
        v28 = WfpShimClassifyOutToIpFilterAction(&v73);
        WfpNlShimCheckIfPacketAbsorbed(v28, *(_QWORD *)(a2 + 64));
        if ( (_DWORD)v73 == 4097 )
        {
          v29 = v48;
          if ( (BYTE12(v74) & 1) == 0 )
          {
            v29 = 1;
          }
          LOBYTE(v48) = v29;
        }
        if ( !*(_BYTE *)(a2 + 72) && v59 && *((_DWORD *)v26 + 134) && (v49 == 1 || v43) )
        {
          v30 = v50[1] ? *(_DWORD *)(v50[1] + 1040) : 0;
          if ( (int)NlShimCacheMatchedFwLayerFilterList(
                      v59,
                      *((_DWORD *)v26 + 132),
                      0LL,
                      v30,
                      *((_QWORD *)v26 + 64),
                      (__int64)&v54,
                      1) < 0 )
          {
            KfdReleaseCachedFilters((__int64)&v61);
          }
        }
      }
      if ( *(_QWORD *)(a7 + 56) )
      {
        if ( (_DWORD)v73 == 4097 )
        {
          if ( (BYTE12(v74) & 1) == 0 )
          {
            *(_BYTE *)(a7 + 64) = 1;
          }
          if ( (unsigned int)NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v10) )
          {
            goto LABEL_93;
          }
        }
        else
        {
          ++HIDWORD(v50[0]);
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
          v50[1] = FwppvSwitchGetDestinationInterface(*(_QWORD *)(a7 + 136), *v9, *((unsigned __int16 *)v9 + 2));
          v44 = 1;
        }
      }
      v34 = WfpShimClassifyOutToIpFilterAction(&v73);
      v11 = v34;
      if ( v34 && HIDWORD(v50[0]) )
      {
        v11 = 0;
      }
      else if ( v34 == 1 )
      {
        *((_QWORD *)v26 + 64) = 0LL;
        ShimIndicateDiscardNoClassify(v15, (__int64)&v54, (__int64)v26, *(_QWORD *)(a2 + 64), 0, v74, 0);
      }
      if ( !v9 )
      {
        goto LABEL_93;
      }
    }
  }
  v11 = 1;
LABEL_93:
  if ( *(_BYTE *)(a2 + 72) )
  {
    v35 = *(_QWORD **)(a2 + 64);
    v36 = v11;
    v37 = 1;
    v38 = (__int64)v35;
    if ( v35 )
    {
      do
      {
        v35 = (_QWORD *)*v35;
        v39 = FwppGetvSwitchNblContext(v38);
        if ( v11 != 3 )
        {
          *(_QWORD *)v38 = 0LL;
          if ( v37 )
          {
            v36 = v11;
          }
          v37 = 0;
          if ( v36 != v11 )
          {
            v11 = 1;
            v36 = 1;
          }
        }
        FwppDereferencevSwitchNblContext(v39);
        *(_DWORD *)(v38 + 136) &= ~0x800000u;
        NetioDereferenceNetBufferList(v38, 0LL);
        v38 = (__int64)v35;
      }
      while ( v35 );
      v8 = v62;
    }
    v11 = v36;
  }
  else
  {
    FwppDereferencevSwitchNblContext(a7);
    NetioDereferenceNetBufferList(*(_QWORD *)(a2 + 64), 0LL);
  }
  if ( StorageForClassifyValues )
  {
    WfpShimReturnStorageForClassifyValues((void **)&v53, &v60, v47, &v46);
  }
  if ( v11 == 1 )
  {
    v40 = (_BYTE)v48 != 0;
    LOBYTE(v48) = -(char)v48;
    *(_DWORD *)(v8 + 68) = v40 ? -1073741790 : -1073741670;
  }
  return v11;
}
