/*
 * XREFs of WfpNlShimInspectForwardDatagram @ 0x14005B170
 * Callers:
 *     IppInspectForwardedPacket @ 0x1400527B0 (IppInspectForwardedPacket.c)
 *     IppInspectForwardedFragmentGroup @ 0x14015D5FC (IppInspectForwardedFragmentGroup.c)
 * Callees:
 *     IndicateDropAudit @ 0x14001B650 (IndicateDropAudit.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     NlShimMarshalFwLayerFields @ 0x14005B010 (NlShimMarshalFwLayerFields.c)
 *     NlShimFillFwEdgeInfo @ 0x14005B920 (NlShimFillFwEdgeInfo.c)
 *     DetermineDiscardLayerId @ 0x14005BCF0 (DetermineDiscardLayerId.c)
 *     IpSecFwPacketsProcessing @ 0x14005BF00 (IpSecFwPacketsProcessing.c)
 *     WfpIsInjectedByHandle @ 0x14005C8E4 (WfpIsInjectedByHandle.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1400CB57C (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1400CB5E0 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpQueueFwdPacket @ 0x140138B28 (WfpQueueFwdPacket.c)
 *     IndicateVetoAudit @ 0x14015D2A8 (IndicateVetoAudit.c)
 *     NLShimDereferenceFwLayerCache @ 0x14015DCDC (NLShimDereferenceFwLayerCache.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x14015DD34 (NlShimCacheMatchedFwLayerFilterList.c)
 *     NlShimFwLayerDirectClassify @ 0x14015DFD0 (NlShimFwLayerDirectClassify.c)
 *     NlShimIsFwLayerCacheHit @ 0x14015E208 (NlShimIsFwLayerCacheHit.c)
 *     WfpNlShimLogShimPacketDrop @ 0x14015EFB0 (WfpNlShimLogShimPacketDrop.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpNlShimInspectForwardDatagram(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  _BYTE *v7; // r15
  unsigned int v8; // esi
  __int64 *v9; // rbx
  unsigned __int8 v10; // r13
  __int64 IsLayerEmpty; // rax
  __int64 v12; // r10
  _BYTE *v13; // r12
  bool v14; // cf
  char v15; // al
  _BYTE *v16; // r14
  __int64 v17; // rcx
  char v18; // si
  void *v19; // rsi
  bool v20; // zf
  __int16 v21; // cx
  int v22; // eax
  unsigned __int16 v23; // r10
  int v24; // eax
  HANDLE v25; // rcx
  unsigned __int16 v27; // r13
  __int64 v28; // r9
  __int64 v29; // rax
  _OWORD *v30; // rdx
  __int64 *v31; // rax
  __int64 v32; // rcx
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int64 v42; // r9
  __int128 v43; // xmm1
  __int64 v44; // rax
  __int128 v45; // xmm0
  __int64 v46; // rcx
  __int64 v47; // r9
  int v48; // ecx
  __int64 *v49; // rdi
  void **v50; // rbx
  void *v51; // rsi
  _QWORD *v52; // r14
  char v53; // cl
  int v54; // r12d
  _QWORD *v55; // r15
  __int64 v56; // rbx
  unsigned int v57; // r13d
  int v58; // eax
  unsigned __int16 v59; // si
  int v60; // ecx
  int v61; // r11d
  __int64 v62; // rcx
  _QWORD *v63; // rcx
  __int64 v64; // [rsp+20h] [rbp-E0h]
  int v65; // [rsp+28h] [rbp-D8h]
  char v66; // [rsp+40h] [rbp-C0h]
  char v67; // [rsp+41h] [rbp-BFh]
  unsigned __int8 v68; // [rsp+42h] [rbp-BEh]
  char v69; // [rsp+43h] [rbp-BDh]
  unsigned int v70; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v71; // [rsp+48h] [rbp-B8h]
  int v72; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v73; // [rsp+54h] [rbp-ACh]
  int v74; // [rsp+58h] [rbp-A8h]
  __int64 v75; // [rsp+60h] [rbp-A0h] BYREF
  void *v76; // [rsp+68h] [rbp-98h] BYREF
  __int64 v77; // [rsp+70h] [rbp-90h] BYREF
  void *v78; // [rsp+78h] [rbp-88h]
  __int64 *v79; // [rsp+80h] [rbp-80h]
  __int64 *v80; // [rsp+88h] [rbp-78h] BYREF
  __int128 v81; // [rsp+90h] [rbp-70h] BYREF
  __int64 v82; // [rsp+A0h] [rbp-60h]
  __int128 v83; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v84[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v85; // [rsp+D8h] [rbp-28h]
  int v86; // [rsp+E0h] [rbp-20h]
  int v87; // [rsp+E4h] [rbp-1Ch]
  __int128 v88; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v89; // [rsp+F8h] [rbp-8h]
  __int64 v90; // [rsp+108h] [rbp+8h]
  _DWORD v91[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v92; // [rsp+118h] [rbp+18h]
  __int64 v93; // [rsp+120h] [rbp+20h]
  __int64 v94; // [rsp+128h] [rbp+28h]
  int v95; // [rsp+130h] [rbp+30h]
  _OWORD v96[43]; // [rsp+140h] [rbp+40h] BYREF

  v73 = a1;
  v85 = 0LL;
  v86 = 0;
  v71 = a4;
  v5 = 8;
  v70 = 0;
  v76 = 0LL;
  v7 = (_BYTE *)(a3 + 12);
  v8 = 0;
  v9 = 0LL;
  v68 = 0;
  if ( a1 )
    LOWORD(v5) = 10;
  v69 = 0;
  v10 = 0;
  v74 = v5;
  HIDWORD(IsLayerEmpty) = 0;
  v79 = 0LL;
  v77 = 0LL;
  v12 = a4;
  LODWORD(v78) = 0;
  WORD2(v78) = 0;
  v80 = 0LL;
  v66 = 0;
  v90 = 0LL;
  memset(v84, 0, sizeof(v84));
  v81 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  if ( (_BYTE)a2 )
  {
    v13 = (_BYTE *)(a3 + 72);
    v16 = (_BYTE *)(a3 + 28);
    goto LABEL_50;
  }
  if ( (gWfpPacketQueue & 2) != 0 && !*v7 && !*(_BYTE *)(a3 + 72) )
  {
    v25 = qword_140230F48;
    if ( (a1 & 0xFFFFFFFB) != 0 )
      v25 = qword_140230F58;
    if ( !(unsigned __int8)WfpIsInjectedByHandle(v25, *(_QWORD *)(a3 + 64)) && !WfpQueueFwdPacket(a1, a3) )
      return 3LL;
  }
  v13 = (_BYTE *)(a3 + 72);
  v14 = *v7 != 0;
  LODWORD(v84[0]) = a1;
  v15 = *(_BYTE *)(a3 + 72);
  v16 = (_BYTE *)(a3 + 28);
  *((_QWORD *)&v84[0] + 1) = a3;
  v87 = (*(_BYTE *)(a3 + 28) != 0 ? 0x80000 : 0) | (v15 != 0 ? 0x40 : 0) | (v14 ? 0x40000 : 0);
  NlShimFillFwEdgeInfo(a3, v84);
  if ( v71 )
  {
    if ( *(_QWORD *)(v71 + 184) )
    {
      v75 = 0LL;
      v58 = NetioFlowRetrieveContext(v71, 0LL, NlShimReferenceFwLayerCache, &v75);
      if ( !v58 && v75 )
      {
        v59 = v74;
        v72 = 0;
        KfdGetLayerCacheEpoch((unsigned __int16)v74, &v72);
        if ( *(_DWORD *)(v75 + 88) == v72 )
        {
          if ( (unsigned __int8)NlShimIsFwLayerCacheHit(v75, v84, 0LL)
            && (unsigned __int8)NlShimFwLayerDirectClassify(v60, v59, v61, a3, (__int64)v84, 0LL, 0LL, (__int64)&v70) )
          {
            IsLayerEmpty = NLShimDereferenceFwLayerCache(&v75);
            v8 = v70;
LABEL_44:
            v12 = v71;
            goto LABEL_50;
          }
        }
        else
        {
          *(_DWORD *)(v75 + 88) = v72;
        }
        NetioFlowRemoveContext(v71, 0LL);
        NetioFlowRemoveContext(v71, 2LL);
        NLShimDereferenceFwLayerCache(&v75);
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
    v68 = WfpRaiseIrqlToDispatchLevel();
    v69 = 1;
  }
  LODWORD(v17) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * v17 + 32) )
  {
    v19 = (void *)*((_QWORD *)gPerProcessorContext + 9 * v17 + 3);
    v9 = (__int64 *)*((_QWORD *)gPerProcessorContext + 9 * v17 + 2);
    v76 = v19;
    v80 = v9;
    *((_BYTE *)gPerProcessorContext + 72 * v17 + 32) = 1;
    goto LABEL_10;
  }
  IsLayerEmpty = WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v76);
  if ( IsLayerEmpty )
  {
LABEL_75:
    v79 = 0LL;
    v66 = 0;
    v76 = 0LL;
    v80 = 0LL;
    if ( v18 )
      IsLayerEmpty = WfpLowerIrqlFromDispatchLevel(v68);
    else
      v66 = 0;
    v8 = 1;
    v70 = 1;
    goto LABEL_44;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v80) )
  {
    PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v76);
    goto LABEL_75;
  }
  v19 = v76;
  v9 = v80;
LABEL_10:
  v79 = v9;
  memset(v19, 0, 0x2A0uLL);
  memset(v9, 0, 0x2A8uLL);
  v20 = v73 == 0;
  v9[79] = (__int64)(v9 + 78);
  v9[78] = (__int64)(v9 + 78);
  v21 = 2;
  v10 = 1;
  if ( !v20 )
    v21 = 23;
  v66 = 1;
  v22 = NlShimMarshalFwLayerFields(v21, (__int64)v84, (__int64)v19);
  v23 = v74;
  HIDWORD(v77) = v22;
  LOWORD(v77) = v74;
  v78 = v19;
  v24 = *(_DWORD *)v9 | 0x800;
  *(_DWORD *)v9 = v24;
  *((_DWORD *)v9 + 20) = ***(_DWORD ***)(a3 + 16);
  if ( *v7 )
  {
    v24 |= 0x100000u;
    *(_DWORD *)v9 = v24;
  }
  if ( *v16 )
    *(_DWORD *)v9 = v24 | 0x200000;
  *((_DWORD *)v9 + 136) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 48LL) + 12LL);
  v20 = v71 == 0;
  v9[69] = *(_QWORD *)(a3 + 16) + 60LL;
  *((_QWORD *)&v81 + 1) = &v81;
  *(_QWORD *)&v81 = &v81;
  if ( !v20 )
    v9[64] = (__int64)&v81;
  IsLayerEmpty = KfdClassify(v23, &v77, v9, *(_QWORD *)(a3 + 64), 0LL, &v88);
  if ( !(_DWORD)IsLayerEmpty )
  {
    v12 = v71;
    if ( v71 )
    {
      if ( !*((_DWORD *)v9 + 134) )
        goto LABEL_48;
      if ( (int)NlShimCacheMatchedFwLayerFilterList(
                  v71,
                  *((_DWORD *)v9 + 132),
                  (unsigned int)v84,
                  0,
                  v9[64],
                  (__int64)&v77,
                  0) < 0 )
        KfdReleaseCachedFilters(&v81);
      IsLayerEmpty = ((__int64 (__fastcall *)(__int64, _QWORD))qword_140231098)(v71, *(_QWORD *)(a3 + 64));
    }
    else
    {
      if ( !*((_DWORD *)v9 + 134) )
        goto LABEL_48;
      IsLayerEmpty = KfdReleaseCachedFilters(&v81);
    }
    v12 = v71;
LABEL_48:
    if ( (_DWORD)v88 != 4097 )
    {
      v8 = 0;
      v70 = 0;
      goto LABEL_50;
    }
    goto LABEL_33;
  }
  HIDWORD(IsLayerEmpty) = 0;
  v88 = 0LL;
  LODWORD(v88) = 4097;
  v89 = 0LL;
  v90 = 0LL;
LABEL_33:
  if ( (BYTE12(v89) & 1) == 0 )
  {
    v27 = v74;
    *(_QWORD *)&v83 = 2LL;
    v9[64] = 0LL;
    v8 = 1;
    v28 = *(_QWORD *)(a3 + 64);
    LOWORD(v72) = 0;
    v82 = v28;
    *((_QWORD *)&v83 + 1) = v89;
    v70 = 1;
    DetermineDiscardLayerId(v27, &v72);
    LODWORD(v75) = v90;
    v91[1] = 0;
    v94 = 0LL;
    v95 = 0;
    memset(v96, 0, 0x2A8uLL);
    if ( v82 )
      v29 = *(_QWORD *)(v82 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v29 = v9[63];
    v64 = v29;
    IndicateDropAudit(v27, (__int64)&v77, (__int64)v9, (int *)&v83);
    if ( (v75 & 0x10000000) != 0 )
      IndicateVetoAudit(v27, &v77, v96, &v83);
    v10 = 1;
    v66 = 1;
    IsLayerEmpty = KfdIsLayerEmpty((unsigned __int16)v72);
    if ( !(_DWORD)IsLayerEmpty )
    {
      v91[0] = 4097;
      *((_DWORD *)v9 + 1) &= ~1u;
      v30 = v96;
      v92 = 0LL;
      v31 = v9;
      v93 = 0LL;
      v32 = 5LL;
      do
      {
        v30 += 8;
        v33 = *(_OWORD *)v31;
        v34 = *((_OWORD *)v31 + 1);
        v31 += 16;
        *(v30 - 8) = v33;
        v35 = *((_OWORD *)v31 - 6);
        *(v30 - 7) = v34;
        v36 = *((_OWORD *)v31 - 5);
        *(v30 - 6) = v35;
        v37 = *((_OWORD *)v31 - 4);
        *(v30 - 5) = v36;
        v38 = *((_OWORD *)v31 - 3);
        *(v30 - 4) = v37;
        v39 = *((_OWORD *)v31 - 2);
        *(v30 - 3) = v38;
        v40 = *((_OWORD *)v31 - 1);
        *(v30 - 2) = v39;
        *(v30 - 1) = v40;
        --v32;
      }
      while ( v32 );
      v41 = *(_OWORD *)v31;
      v42 = v82;
      v43 = *((_OWORD *)v31 + 1);
      v44 = v31[4];
      *v30 = v41;
      v45 = v83;
      v30[1] = v43;
      *((_QWORD *)v30 + 4) = v44;
      LODWORD(v96[0]) |= 1u;
      v96[1] = v45;
      LOWORD(v77) = v72;
      IsLayerEmpty = KfdClassify((unsigned __int16)v72, &v77, v96, v42, 0LL, v91);
      if ( (_DWORD)IsLayerEmpty )
        IsLayerEmpty = WfpReportSysErrorAsNtStatus(v46, (int)"KfdClassify", IsLayerEmpty);
      v10 = 1;
      v66 = 1;
    }
    goto LABEL_44;
  }
  v12 = v71;
  v8 = 3;
  v70 = 3;
  v66 = 1;
LABEL_50:
  if ( *v13 )
  {
    v52 = *(_QWORD **)(a3 + 64);
    v53 = 1;
    v67 = 1;
    v54 = v8;
    v55 = v52;
    if ( v52 )
    {
      v56 = v71;
      v57 = v73;
      do
      {
        v52 = (_QWORD *)*v52;
        if ( v8 != 3 )
        {
          *v55 = 0LL;
          if ( !qword_140231088 || v8 )
          {
            IsLayerEmpty = v8;
          }
          else
          {
            LOBYTE(v65) = *(_BYTE *)(a3 + 12);
            LOBYTE(v64) = 0;
            LOBYTE(a2) = 1;
            IsLayerEmpty = qword_140231088(v57, a2, v56, v55, v64, v65);
            v53 = v67;
          }
          if ( v53 )
          {
            v53 = 0;
            v54 = IsLayerEmpty;
            v67 = 0;
          }
          else if ( v54 != (_DWORD)IsLayerEmpty )
          {
            v8 = 1;
            v54 = 1;
          }
        }
        *((_DWORD *)v55 + 34) &= ~0x800000u;
        v55 = v52;
      }
      while ( v52 );
      v9 = v79;
      v10 = v66;
    }
    v8 = v54;
  }
  else
  {
    if ( v8 )
      goto LABEL_59;
    HIDWORD(IsLayerEmpty) = HIDWORD(qword_140231088);
    if ( !qword_140231088 )
      goto LABEL_57;
    v47 = *(_QWORD *)(a3 + 64);
    LOBYTE(v65) = *v7;
    LOBYTE(v64) = *v16;
    if ( (char *)qword_140231088 == (char *)IpSecFwPacketsProcessing )
      IsLayerEmpty = IpSecFwPacketsProcessing(v73, 0, v12, v47, v64, v65);
    else
      IsLayerEmpty = qword_140231088(v73, 0LL, v12, v47, v64, v65);
    v8 = IsLayerEmpty;
  }
  v70 = v8;
  if ( !v8 )
  {
LABEL_57:
    if ( (BYTE8(v89) & 1) != 0 )
    {
      IsLayerEmpty = *(_QWORD *)(a3 + 64);
      v48 = *(_DWORD *)(IsLayerEmpty + 136);
      if ( (v48 & 0x4000000) != 0 && (v48 & 0x8000000) == 0 && !*(_BYTE *)(a3 + 28) )
      {
        v62 = *(_QWORD *)(a3 + 16);
        if ( !v62 )
          goto LABEL_111;
        if ( *(_DWORD *)(*(_QWORD *)(v62 + 48) + 12LL) != 23 )
          goto LABEL_111;
        v63 = (_QWORD *)(v62 + 60);
        if ( !v63 )
          goto LABEL_111;
        IsLayerEmpty = *v63 - RasInterfaceGuid;
        if ( *v63 == RasInterfaceGuid )
          IsLayerEmpty = v63[1] + 0x425BEAF79FFF0B46LL;
        if ( IsLayerEmpty )
        {
LABEL_111:
          IsLayerEmpty = WfpNlShimLogShimPacketDrop(v10, v73, a3, (unsigned int)&v77, (__int64)v9, v74);
          v8 = 1;
          v70 = 1;
        }
      }
    }
  }
LABEL_59:
  if ( !v10 )
    return v8;
  LODWORD(IsLayerEmpty) = HIDWORD(KeGetPcr()[1].LockArray);
  v49 = v80;
  v50 = (void **)((char *)gPerProcessorContext + 72 * IsLayerEmpty);
  KfdReleaseTerminatingFilters(v80 + 78);
  v51 = v76;
  if ( v76 == v50[3] )
  {
    *((_BYTE *)v50 + 32) = 0;
  }
  else
  {
    PplFreeToLookasideList((__int64)gMetadataLookasideList, v49);
    PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v51);
  }
  if ( v69 )
    WfpLowerIrqlFromDispatchLevel(v68);
  return v70;
}
