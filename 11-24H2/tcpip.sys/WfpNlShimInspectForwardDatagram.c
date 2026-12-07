/*
 * XREFs of WfpNlShimInspectForwardDatagram
 * Callers:
 *     IppInspectForwardedFragmentGroup
 *     IppInspectForwardedPacket
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DetermineDiscardLayerId
 *     IndicateDropAudit
 *     IndicateVetoAudit
 *     IpSecFwPacketsProcessing
 *     memset
 *     NlShimCacheMatchedFwLayerFilterList
 *     NLShimDereferenceFwLayerCache
 *     NlShimFillFwEdgeInfo
 *     NlShimFwLayerDirectClassify
 *     NlShimIsFwLayerCacheHit
 *     NlShimMarshalFwLayerFields
 *     PplFreeToLookasideList
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpIsInjectedByHandle
 *     WfpLowerIrqlFromDispatchLevel
 *     WfpNlShimLogShimPacketDrop
 *     WfpQueueFwdPacket
 *     WfpRaiseIrqlToDispatchLevel
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpNlShimInspectForwardDatagram(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  _BYTE *v7; // r15
  unsigned int v8; // esi
  __int64 *v9; // rbx
  char v10; // r13
  __int64 IsLayerEmpty; // rax
  __int64 v12; // r10
  _BYTE *v13; // r12
  bool v14; // cf
  char v15; // al
  _BYTE *v16; // r14
  __int64 v17; // rcx
  char v18; // si
  void *v19; // rsi
  __int64 v20; // r9
  bool v21; // zf
  __int16 v22; // cx
  int v23; // eax
  unsigned __int16 v24; // r10
  int v25; // eax
  HANDLE v26; // rcx
  __int16 v28; // r13
  __int64 v29; // r9
  __int64 v30; // rax
  _OWORD *v31; // rdx
  __int64 *v32; // rax
  __int64 v33; // rcx
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int64 v43; // r9
  __int128 v44; // xmm1
  __int64 v45; // rax
  __int128 v46; // xmm0
  __int64 v47; // rcx
  NET_BUFFER_LIST *v48; // r9
  int v49; // ecx
  __int64 *v50; // rdi
  void **v51; // rbx
  void *v52; // rsi
  _QWORD *v53; // r14
  char v54; // cl
  int v55; // r12d
  _QWORD *v56; // r15
  __int64 v57; // rbx
  unsigned int v58; // r13d
  int Context; // eax
  unsigned __int16 v60; // si
  __int64 v61; // rcx
  _QWORD *v62; // r11
  __int64 v63; // rcx
  _QWORD *v64; // rcx
  int v65; // [rsp+20h] [rbp-E0h]
  int v66; // [rsp+28h] [rbp-D8h]
  char v67; // [rsp+40h] [rbp-C0h]
  char v68; // [rsp+41h] [rbp-BFh]
  KIRQL v69; // [rsp+42h] [rbp-BEh]
  char v70; // [rsp+43h] [rbp-BDh]
  unsigned int v71; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v72; // [rsp+48h] [rbp-B8h]
  int v73; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v74; // [rsp+54h] [rbp-ACh]
  int v75; // [rsp+58h] [rbp-A8h]
  _DWORD *v76; // [rsp+60h] [rbp-A0h] BYREF
  void *v77; // [rsp+68h] [rbp-98h] BYREF
  __int64 v78; // [rsp+70h] [rbp-90h] BYREF
  void *v79; // [rsp+78h] [rbp-88h]
  __int64 *v80; // [rsp+80h] [rbp-80h]
  __int64 *v81; // [rsp+88h] [rbp-78h] BYREF
  __int128 v82; // [rsp+90h] [rbp-70h] BYREF
  __int64 v83; // [rsp+A0h] [rbp-60h]
  __int128 v84; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v85[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v86; // [rsp+D8h] [rbp-28h]
  int v87; // [rsp+E0h] [rbp-20h]
  int v88; // [rsp+E4h] [rbp-1Ch]
  __int128 v89; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v90; // [rsp+F8h] [rbp-8h]
  __int64 v91; // [rsp+108h] [rbp+8h]
  _DWORD v92[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v93; // [rsp+118h] [rbp+18h]
  __int64 v94; // [rsp+120h] [rbp+20h]
  __int64 v95; // [rsp+128h] [rbp+28h]
  int v96; // [rsp+130h] [rbp+30h]
  _OWORD v97[43]; // [rsp+140h] [rbp+40h] BYREF

  v74 = a1;
  v86 = 0LL;
  v87 = 0;
  v72 = a4;
  v5 = 8;
  v71 = 0;
  v77 = 0LL;
  v7 = (_BYTE *)(a3 + 12);
  v8 = 0;
  v9 = 0LL;
  v69 = 0;
  if ( a1 )
  {
    LOWORD(v5) = 10;
  }
  v70 = 0;
  v10 = 0;
  v75 = v5;
  HIDWORD(IsLayerEmpty) = 0;
  v80 = 0LL;
  v78 = 0LL;
  v12 = a4;
  LODWORD(v79) = 0;
  WORD2(v79) = 0;
  v81 = 0LL;
  v67 = 0;
  v91 = 0LL;
  memset(v85, 0, sizeof(v85));
  v82 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  if ( (_BYTE)a2 )
  {
    v13 = (_BYTE *)(a3 + 72);
    v16 = (_BYTE *)(a3 + 28);
    goto LABEL_50;
  }
  if ( (gWfpPacketQueue & 2) != 0 && !*v7 && !*(_BYTE *)(a3 + 72) )
  {
    v26 = qword_140230F48;
    if ( (a1 & 0xFFFFFFFB) != 0 )
    {
      v26 = qword_140230F58;
    }
    if ( !WfpIsInjectedByHandle(v26, *(const NET_BUFFER_LIST **)(a3 + 64)) && !WfpQueueFwdPacket(a1, (__int64 *)a3) )
    {
      return 3LL;
    }
  }
  v13 = (_BYTE *)(a3 + 72);
  v14 = *v7 != 0;
  LODWORD(v85[0]) = a1;
  v15 = *(_BYTE *)(a3 + 72);
  v16 = (_BYTE *)(a3 + 28);
  *((_QWORD *)&v85[0] + 1) = a3;
  v88 = (*(_BYTE *)(a3 + 28) != 0 ? 0x80000 : 0) | (v15 != 0 ? 0x40 : 0) | (v14 ? 0x40000 : 0);
  NlShimFillFwEdgeInfo((_QWORD *)a3, (__int64)v85);
  if ( v72 )
  {
    if ( *(_QWORD *)(v72 + 184) )
    {
      v76 = 0LL;
      Context = NetioFlowRetrieveContext(v72, 0LL, (__int64)NlShimReferenceFwLayerCache, (__int64)&v76);
      if ( !Context && v76 )
      {
        v60 = v75;
        v73 = 0;
        KfdGetLayerCacheEpoch((unsigned __int16)v75, (__int64)&v73);
        if ( v76[22] == v73 )
        {
          if ( NlShimIsFwLayerCacheHit((__int64)v76, (__int64)v85, 0)
            && NlShimFwLayerDirectClassify(v61, v60, v62, a3, v85, 0LL, 0LL, &v71) )
          {
            IsLayerEmpty = NLShimDereferenceFwLayerCache((void **)&v76);
            v8 = v71;
LABEL_44:
            v12 = v72;
            goto LABEL_50;
          }
        }
        else
        {
          v76[22] = v73;
        }
        NetioFlowRemoveContext(v72, 0LL);
        NetioFlowRemoveContext(v72, 2LL);
        NLShimDereferenceFwLayerCache((void **)&v76);
      }
    }
  }
  if ( KeGetCurrentIrql() >= 2u )
  {
    v18 = 0;
  }
  else
  {
    v18 = 1;
    v69 = WfpRaiseIrqlToDispatchLevel();
    v70 = 1;
  }
  LODWORD(v17) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * v17 + 32) )
  {
    v19 = (void *)*((_QWORD *)gPerProcessorContext + 9 * v17 + 3);
    v9 = (__int64 *)*((_QWORD *)gPerProcessorContext + 9 * v17 + 2);
    v77 = v19;
    v81 = v9;
    *((_BYTE *)gPerProcessorContext + 72 * v17 + 32) = 1;
    goto LABEL_10;
  }
  IsLayerEmpty = WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v77);
  if ( IsLayerEmpty )
  {
LABEL_75:
    v80 = 0LL;
    v67 = 0;
    v77 = 0LL;
    v81 = 0LL;
    if ( v18 )
    {
      WfpLowerIrqlFromDispatchLevel(v69);
    }
    else
    {
      v67 = 0;
    }
    v8 = 1;
    v71 = 1;
    goto LABEL_44;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v81) )
  {
    PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v77);
    goto LABEL_75;
  }
  v19 = v77;
  v9 = v81;
LABEL_10:
  v80 = v9;
  memset(v19, 0, 0x2A0uLL);
  memset(v9, 0, 0x2A8uLL);
  v21 = v74 == 0;
  v9[79] = (__int64)(v9 + 78);
  v9[78] = (__int64)(v9 + 78);
  v22 = 2;
  v10 = 1;
  if ( !v21 )
  {
    v22 = 23;
  }
  v67 = 1;
  v23 = NlShimMarshalFwLayerFields(v22, (__int64)v85, (__int64)v19, v20);
  v24 = v75;
  HIDWORD(v78) = v23;
  LOWORD(v78) = v75;
  v79 = v19;
  v25 = *(_DWORD *)v9 | 0x800;
  *(_DWORD *)v9 = v25;
  *((_DWORD *)v9 + 20) = ***(_DWORD ***)(a3 + 16);
  if ( *v7 )
  {
    v25 |= 0x100000u;
    *(_DWORD *)v9 = v25;
  }
  if ( *v16 )
  {
    *(_DWORD *)v9 = v25 | 0x200000;
  }
  *((_DWORD *)v9 + 136) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 48LL) + 12LL);
  v21 = v72 == 0;
  v9[69] = *(_QWORD *)(a3 + 16) + 60LL;
  *((_QWORD *)&v82 + 1) = &v82;
  *(_QWORD *)&v82 = &v82;
  if ( !v21 )
  {
    v9[64] = (__int64)&v82;
  }
  IsLayerEmpty = KfdClassify(v24, (__int64)&v78, (__int64)v9, *(_QWORD *)(a3 + 64), 0LL, (__int64)&v89);
  if ( !(_DWORD)IsLayerEmpty )
  {
    v12 = v72;
    if ( v72 )
    {
      if ( !*((_DWORD *)v9 + 134) )
      {
        goto LABEL_48;
      }
      if ( (int)NlShimCacheMatchedFwLayerFilterList(
                  v72,
                  *((_DWORD *)v9 + 132),
                  (__int64)v85,
                  0,
                  v9[64],
                  (__int64)&v78,
                  0) < 0 )
      {
        KfdReleaseCachedFilters((__int64)&v82);
      }
      IsLayerEmpty = ((__int64 (__fastcall *)(__int64, _QWORD))qword_140231098)(v72, *(_QWORD *)(a3 + 64));
    }
    else
    {
      if ( !*((_DWORD *)v9 + 134) )
      {
        goto LABEL_48;
      }
      IsLayerEmpty = KfdReleaseCachedFilters((__int64)&v82);
    }
    v12 = v72;
LABEL_48:
    if ( (_DWORD)v89 != 4097 )
    {
      v8 = 0;
      v71 = 0;
      goto LABEL_50;
    }
    goto LABEL_33;
  }
  HIDWORD(IsLayerEmpty) = 0;
  v89 = 0LL;
  LODWORD(v89) = 4097;
  v90 = 0LL;
  v91 = 0LL;
LABEL_33:
  if ( (BYTE12(v90) & 1) == 0 )
  {
    v28 = v75;
    *(_QWORD *)&v84 = 2LL;
    v9[64] = 0LL;
    v8 = 1;
    v29 = *(_QWORD *)(a3 + 64);
    LOWORD(v73) = 0;
    v83 = v29;
    *((_QWORD *)&v84 + 1) = v90;
    v71 = 1;
    DetermineDiscardLayerId(v28, &v73);
    LODWORD(v76) = v91;
    v92[1] = 0;
    v95 = 0LL;
    v96 = 0;
    memset(v97, 0, 0x2A8uLL);
    if ( v83 )
    {
      v30 = *(_QWORD *)(v83 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v30 = v9[63];
    }
    IndicateDropAudit(v28, (__int64)&v78, (__int64)v9, (int *)&v84, v30);
    if ( ((unsigned int)v76 & 0x10000000) != 0 )
    {
      IndicateVetoAudit(v28, (__int64)&v78, (__int64)v97, (__int64)&v84);
    }
    v10 = 1;
    v67 = 1;
    IsLayerEmpty = KfdIsLayerEmpty((unsigned __int16)v73);
    if ( !(_DWORD)IsLayerEmpty )
    {
      v92[0] = 4097;
      *((_DWORD *)v9 + 1) &= ~1u;
      v31 = v97;
      v93 = 0LL;
      v32 = v9;
      v94 = 0LL;
      v33 = 5LL;
      do
      {
        v31 += 8;
        v34 = *(_OWORD *)v32;
        v35 = *((_OWORD *)v32 + 1);
        v32 += 16;
        *(v31 - 8) = v34;
        v36 = *((_OWORD *)v32 - 6);
        *(v31 - 7) = v35;
        v37 = *((_OWORD *)v32 - 5);
        *(v31 - 6) = v36;
        v38 = *((_OWORD *)v32 - 4);
        *(v31 - 5) = v37;
        v39 = *((_OWORD *)v32 - 3);
        *(v31 - 4) = v38;
        v40 = *((_OWORD *)v32 - 2);
        *(v31 - 3) = v39;
        v41 = *((_OWORD *)v32 - 1);
        *(v31 - 2) = v40;
        *(v31 - 1) = v41;
        --v33;
      }
      while ( v33 );
      v42 = *(_OWORD *)v32;
      v43 = v83;
      v44 = *((_OWORD *)v32 + 1);
      v45 = v32[4];
      *v31 = v42;
      v46 = v84;
      v31[1] = v44;
      *((_QWORD *)v31 + 4) = v45;
      LODWORD(v97[0]) |= 1u;
      v97[1] = v46;
      LOWORD(v78) = v73;
      IsLayerEmpty = KfdClassify((unsigned __int16)v73, (__int64)&v78, (__int64)v97, v43, 0LL, (__int64)v92);
      if ( (_DWORD)IsLayerEmpty )
      {
        IsLayerEmpty = WfpReportSysErrorAsNtStatus(v47, "KfdClassify", IsLayerEmpty);
      }
      v10 = 1;
      v67 = 1;
    }
    goto LABEL_44;
  }
  v12 = v72;
  v8 = 3;
  v71 = 3;
  v67 = 1;
LABEL_50:
  if ( *v13 )
  {
    v53 = *(_QWORD **)(a3 + 64);
    v54 = 1;
    v68 = 1;
    v55 = v8;
    v56 = v53;
    if ( v53 )
    {
      v57 = v72;
      v58 = v74;
      do
      {
        v53 = (_QWORD *)*v53;
        if ( v8 != 3 )
        {
          *v56 = 0LL;
          if ( !qword_140231088 || v8 )
          {
            IsLayerEmpty = v8;
          }
          else
          {
            LOBYTE(v66) = *(_BYTE *)(a3 + 12);
            LOBYTE(v65) = 0;
            LOBYTE(a2) = 1;
            IsLayerEmpty = qword_140231088(v58, a2, v57, v56, v65, v66);
            v54 = v68;
          }
          if ( v54 )
          {
            v54 = 0;
            v55 = IsLayerEmpty;
            v68 = 0;
          }
          else if ( v55 != (_DWORD)IsLayerEmpty )
          {
            v8 = 1;
            v55 = 1;
          }
        }
        *((_DWORD *)v56 + 34) &= ~0x800000u;
        v56 = v53;
      }
      while ( v53 );
      v9 = v80;
      v10 = v67;
    }
    v8 = v55;
  }
  else
  {
    if ( v8 )
    {
      goto LABEL_59;
    }
    HIDWORD(IsLayerEmpty) = HIDWORD(qword_140231088);
    if ( !qword_140231088 )
    {
      goto LABEL_57;
    }
    v48 = *(NET_BUFFER_LIST **)(a3 + 64);
    LOBYTE(v66) = *v7;
    LOBYTE(v65) = *v16;
    if ( (char *)qword_140231088 == (char *)IpSecFwPacketsProcessing )
    {
      IsLayerEmpty = IpSecFwPacketsProcessing(v74, 0, v12, v48, v65, v66);
    }
    else
    {
      IsLayerEmpty = qword_140231088(v74, 0LL, v12, v48, v65, v66);
    }
    v8 = IsLayerEmpty;
  }
  v71 = v8;
  if ( !v8 )
  {
LABEL_57:
    if ( (BYTE8(v90) & 1) != 0 )
    {
      IsLayerEmpty = *(_QWORD *)(a3 + 64);
      v49 = *(_DWORD *)(IsLayerEmpty + 136);
      if ( (v49 & 0x4000000) != 0 && (v49 & 0x8000000) == 0 && !*(_BYTE *)(a3 + 28) )
      {
        v63 = *(_QWORD *)(a3 + 16);
        if ( !v63 )
        {
          goto LABEL_111;
        }
        if ( *(_DWORD *)(*(_QWORD *)(v63 + 48) + 12LL) != 23 )
        {
          goto LABEL_111;
        }
        v64 = (_QWORD *)(v63 + 60);
        if ( !v64 )
        {
          goto LABEL_111;
        }
        IsLayerEmpty = *v64 - RasInterfaceGuid;
        if ( *v64 == RasInterfaceGuid )
        {
          IsLayerEmpty = v64[1] + 0x425BEAF79FFF0B46LL;
        }
        if ( IsLayerEmpty )
        {
LABEL_111:
          WfpNlShimLogShimPacketDrop(v10, v74, a3, (__int64)&v78, (__int64)v9, v75);
          v8 = 1;
          v71 = 1;
        }
      }
    }
  }
LABEL_59:
  if ( !v10 )
  {
    return v8;
  }
  LODWORD(IsLayerEmpty) = HIDWORD(KeGetPcr()[1].LockArray);
  v50 = v81;
  v51 = (void **)((char *)gPerProcessorContext + 72 * IsLayerEmpty);
  KfdReleaseTerminatingFilters((__int64)(v81 + 78));
  v52 = v77;
  if ( v77 == v51[3] )
  {
    *((_BYTE *)v51 + 32) = 0;
  }
  else
  {
    PplFreeToLookasideList((__int64)gMetadataLookasideList, v50);
    PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v52);
  }
  if ( v70 )
  {
    WfpLowerIrqlFromDispatchLevel(v69);
  }
  return v71;
}
