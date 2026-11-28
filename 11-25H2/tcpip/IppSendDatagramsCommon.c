/*
 * XREFs of IppSendDatagramsCommon @ 0x1400903C0
 * Callers:
 *     InetFastSendDatagramsOnPathAf @ 0x140030AA0 (InetFastSendDatagramsOnPathAf.c)
 *     IppSendDatagrams @ 0x140047B28 (IppSendDatagrams.c)
 *     IppInspectInjectRawSend @ 0x14008FC00 (IppInspectInjectRawSend.c)
 *     InetSendDatagramsOnPathAf @ 0x14008FEA0 (InetSendDatagramsOnPathAf.c)
 *     IppSlowSendDatagrams @ 0x1400900D0 (IppSlowSendDatagrams.c)
 *     IpNlpSendDatagrams @ 0x140090360 (IpNlpSendDatagrams.c)
 *     IppInspectInjectTlSend @ 0x140091990 (IppInspectInjectTlSend.c)
 *     InetSendDatagramsAf @ 0x1400F4F20 (InetSendDatagramsAf.c)
 * Callees:
 *     IppGetPacketCount @ 0x140002C30 (IppGetPacketCount.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppPreparePacketChecksum @ 0x140004C40 (IppPreparePacketChecksum.c)
 *     IppCanonicalizeScopeId @ 0x14000D8E0 (IppCanonicalizeScopeId.c)
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     IppValidateRouteLookup @ 0x140018460 (IppValidateRouteLookup.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x14001D620 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppFindPath @ 0x14001EC20 (IppFindPath.c)
 *     IppGetNextHopFromPath @ 0x140021800 (IppGetNextHopFromPath.c)
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     IppProcessRawData @ 0x14004FB60 (IppProcessRawData.c)
 *     IppFindNextHopAndSource @ 0x140051D90 (IppFindNextHopAndSource.c)
 *     IppInspectLocalDatagramsOut @ 0x140057260 (IppInspectLocalDatagramsOut.c)
 *     IppResolveNeighbor @ 0x14006C328 (IppResolveNeighbor.c)
 *     McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer @ 0x140091724 (McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer.c)
 *     NlppNextHopAddressType @ 0x1400A75E0 (NlppNextHopAddressType.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1400C32C0 (IpNlpFastContinueSendDatagrams.c)
 *     IppLogSendDatagramsDiscard @ 0x1400CD0B8 (IppLogSendDatagramsDiscard.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1400DEEAC (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     IppInitializeOnStackControlForLocalSend @ 0x1400E0DB0 (IppInitializeOnStackControlForLocalSend.c)
 *     IppIsFragNeededForNbl @ 0x1400E3C90 (IppIsFragNeededForNbl.c)
 *     IppCleanupSendState @ 0x1400E3DF0 (IppCleanupSendState.c)
 *     IppProcessAncillaryData @ 0x1400EFFB0 (IppProcessAncillaryData.c)
 *     IppDoesNeighborNeedResolution @ 0x1400F7C3C (IppDoesNeighborNeedResolution.c)
 *     IppMoveParsedDataToControl @ 0x140108E4C (IppMoveParsedDataToControl.c)
 *     IsSessionStateFastPathCompatible_scrap @ 0x140109860 (IsSessionStateFastPathCompatible_scrap.c)
 *     IppParseAncillaryData @ 0x1401104C0 (IppParseAncillaryData.c)
 *     IppProcessDefaults @ 0x1401111C8 (IppProcessDefaults.c)
 *     IppValidatePath @ 0x140115FAC (IppValidatePath.c)
 *     IppParseSessionState @ 0x140116D10 (IppParseSessionState.c)
 *     IsSessionStateFastPathCompatible @ 0x140117694 (IsSessionStateFastPathCompatible.c)
 *     IppFixupDatagramForUsoInjection @ 0x140127FE4 (IppFixupDatagramForUsoInjection.c)
 *     IppSendBatchAllocatedRequest @ 0x14012A3FC (IppSendBatchAllocatedRequest.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013D180 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     IppSendBatchReturnRequest @ 0x1401403EC (IppSendBatchReturnRequest.c)
 *     IppCleanupParsedAncillaryData @ 0x14017A700 (IppCleanupParsedAncillaryData.c)
 *     IppProcessSessionState @ 0x14017AF14 (IppProcessSessionState.c)
 *     IppBatchSendPacket @ 0x140180030 (IppBatchSendPacket.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void IppSendDatagramsCommon(__int64 a1, unsigned __int8 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // r14
  __int64 v5; // r13
  int *v7; // rsi
  char v8; // bl
  KIRQL v9; // r15
  __int64 v10; // rax
  int *v11; // r12
  __int64 v12; // rdx
  int *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v17; // r15d
  int *v18; // rdx
  int v19; // ecx
  const void *v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // r9d
  int v24; // eax
  unsigned int *v25; // rbx
  int v26; // eax
  __int64 *v27; // r15
  int v28; // eax
  int v29; // eax
  const IN6_ADDR *v30; // rdx
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rax
  char *v34; // r15
  __int64 v35; // rcx
  unsigned __int8 v36; // dl
  __int64 v37; // rcx
  __int64 v38; // rcx
  int v39; // eax
  int v40; // eax
  __int64 v41; // r9
  unsigned __int16 v42; // r13
  __int64 v43; // rbx
  __int64 *v44; // r15
  __int64 v45; // rcx
  unsigned int v46; // r13d
  int v47; // eax
  unsigned __int128 v48; // rax
  char v49; // al
  int v50; // r8d
  int v51; // r9d
  int *v52; // r10
  int v53; // r11d
  __int64 v54; // rcx
  _DWORD **v55; // rdx
  int v56; // eax
  char v57; // bl
  unsigned int v58; // r15d
  __int64 v59; // r13
  KIRQL v60; // cl
  int v61; // eax
  int v62; // ecx
  int v63; // ecx
  char v64; // bl
  char v65; // al
  char v66; // al
  int v67; // eax
  int v68; // r11d
  int v69; // r10d
  char v70; // al
  __int64 v71; // rdi
  int v72; // eax
  __int64 v73; // r9
  int v74; // eax
  unsigned __int16 v75; // r10
  unsigned int v76; // r8d
  __int64 v77; // rcx
  int v78; // eax
  char PacketCount; // al
  int v80; // ecx
  int v81; // r8d
  int v82; // r9d
  _QWORD *v83; // r13
  int v84; // eax
  _QWORD *v85; // rcx
  __int64 v86; // rax
  int v87; // eax
  __int64 NextHopFromPath; // rax
  __int64 v89; // r8
  char v90; // al
  int v91; // r10d
  int *v92; // r11
  char v93; // r10
  __int64 v94; // rdx
  __int64 v95; // r8
  __int64 v96; // r8
  __int64 v97; // rax
  unsigned __int8 NetBufferListTrafficClass2; // al
  char v99; // al
  unsigned int v100; // r9d
  char v101; // al
  char v102; // al
  int v103; // r8d
  int v104; // r9d
  char v105; // al
  int v106; // ecx
  int v107; // r8d
  int v108; // r9d
  char v109; // al
  int v110; // ecx
  int v111; // r8d
  int v112; // r9d
  int v113; // r10d
  char v114; // al
  int v115; // ecx
  int v116; // r8d
  int v117; // r9d
  int v118; // r10d
  __int64 v119; // r13
  __int64 *v120; // rcx
  unsigned int v121; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  __int64 v123; // rax
  _QWORD *v124; // rax
  __int64 v125; // rax
  char v126; // al
  int v127; // ecx
  int v128; // r8d
  int v129; // r9d
  char v130; // al
  int v131; // r8d
  int v132; // r9d
  __int64 v133; // rax
  char v134; // bl
  char v135; // al
  int v136; // r8d
  int v137; // r9d
  char v138; // r10
  _DWORD *v139; // r11
  __int64 v140; // rcx
  __int64 *v141; // rdx
  char v142; // al
  char v143; // al
  char v144; // al
  int v145; // r8d
  int v146; // r9d
  char v147; // r10
  char v148; // r11
  __int64 v149; // rbx
  __int64 v150; // r11
  int v151; // r10d
  char v152; // [rsp+28h] [rbp-D8h]
  int v153; // [rsp+40h] [rbp-C0h]
  _DWORD *v154; // [rsp+48h] [rbp-B8h]
  __int64 v155; // [rsp+48h] [rbp-B8h]
  int v156; // [rsp+50h] [rbp-B0h]
  __int64 v157; // [rsp+58h] [rbp-A8h]
  __int64 v158; // [rsp+58h] [rbp-A8h]
  char v159; // [rsp+60h] [rbp-A0h]
  char v160; // [rsp+60h] [rbp-A0h]
  char v161; // [rsp+60h] [rbp-A0h]
  char v162; // [rsp+60h] [rbp-A0h]
  char v163; // [rsp+68h] [rbp-98h]
  char v164; // [rsp+68h] [rbp-98h]
  char v165; // [rsp+68h] [rbp-98h]
  char v166; // [rsp+68h] [rbp-98h]
  __int16 v167; // [rsp+80h] [rbp-80h]
  char v168; // [rsp+82h] [rbp-7Eh]
  unsigned int v169; // [rsp+84h] [rbp-7Ch]
  int NextHopAndSource; // [rsp+88h] [rbp-78h]
  int v171[2]; // [rsp+88h] [rbp-78h]
  char v172; // [rsp+90h] [rbp-70h]
  unsigned int v173; // [rsp+94h] [rbp-6Ch]
  char *v174; // [rsp+98h] [rbp-68h]
  __int64 v175; // [rsp+A0h] [rbp-60h]
  KIRQL v176; // [rsp+A8h] [rbp-58h]
  char v177; // [rsp+ACh] [rbp-54h]
  __int16 v178; // [rsp+B0h] [rbp-50h]
  __int64 v179; // [rsp+B8h] [rbp-48h]
  __int64 v180[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v181; // [rsp+E0h] [rbp-20h]
  __int64 v182; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v183[20]; // [rsp+100h] [rbp+0h] BYREF
  char v184; // [rsp+1B0h] [rbp+B0h]
  __int64 v187; // [rsp+1D0h] [rbp+D0h] BYREF
  va_list va; // [rsp+1D0h] [rbp+D0h]
  va_list va1; // [rsp+1D8h] [rbp+D8h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v187 = va_arg(va1, _QWORD);
  v4 = v187;
  v5 = a3;
  NextHopAndSource = 0;
  v7 = 0LL;
  v174 = 0LL;
  v8 = 0;
  v172 = 0;
  v177 = 0;
  v168 = 0;
  memset(v183, 0, 0x68uLL);
  v178 = *(_WORD *)(v187 + 48);
  v175 = *(_QWORD *)v187;
  v179 = 0LL;
  v184 = 0;
  memset(v180, 0, sizeof(v180));
  LOBYTE(v187) = 0;
  v181 = 0LL;
  v9 = KfRaiseIrql(2u);
  v176 = v9;
  LODWORD(v10) = HIDWORD(KeGetPcr()[1].LockArray);
  v169 = v10;
  v11 = (int *)*((_QWORD *)SendPerProcessorState + v10);
  if ( *(_BYTE *)(v4 + 188) )
  {
    v8 = 0;
    v7 = (int *)IppSendBatchAllocatedRequest(v5, (unsigned int)v10);
    if ( v7 )
      v8 = v93;
    v177 = v8;
  }
  v12 = *v11;
  if ( (int)v12 < 3 )
  {
    if ( !v8 )
      v7 = &v11[84 * v12 + 2];
    *v11 = v12 + 1;
    v13 = &v11[40 * v12 + 254];
    v174 = (char *)v13;
LABEL_6:
    memset(v7, 0, 0x150uLL);
    IppInitializeOnStackControlForLocalSend(v7, a2, v175);
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v15, v14);
    if ( IsEnabledDeviceUsageNoInline )
    {
      v180[3] = 0xFFFFFFFFFFLL;
      memset(v180, 0, 24);
      HIDWORD(v181) = 0;
      LODWORD(v181) = -1;
      *(_QWORD *)((char *)&v181 + 4) = (unsigned __int8)(2 * (a2 & 2));
    }
    *((_BYTE *)v7 + 186) ^= (*((_BYTE *)v7 + 186) ^ (4 * *(_BYTE *)(v4 + 184))) & 4;
    v17 = *(unsigned __int16 *)(v5 + 28);
    v18 = *(int **)(v4 + 16);
    v167 = *(_WORD *)(v5 + 28);
    if ( !v18 )
    {
      NextHopAndSource = IppProcessRawData(v5, v4, (__int64)v7);
      v22 = (unsigned int)NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v71 = v175;
        v68 = 269;
        v58 = v169;
        v69 = -536854175;
        goto LABEL_118;
      }
      v184 = 1;
      if ( (byte_1402338A2 & 0x40) != 0 )
      {
        PacketCount = IppGetPacketCount(*(_QWORD *)v4);
        if ( v17 == 2 )
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            *(unsigned __int16 *)(v4 + 56),
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v81,
            v82,
            *(_WORD *)(v4 + 56),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            20,
            PacketCount,
            4);
        else
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            v80,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v81,
            v82,
            *(_WORD *)(v4 + 56),
            v17,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            20,
            PacketCount,
            6);
      }
LABEL_14:
      v20 = *(const void **)(v4 + 144);
      if ( !v20 )
        v20 = *(const void **)(*(_QWORD *)(v4 + 32) + 16LL);
      memmove(v7 + 58, v20, *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL));
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        v24 = Feature_5988_5730__private_featureState & 1;
      else
        v24 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v22, v21);
      v25 = (unsigned int *)(v4 + 72);
      if ( v24 )
      {
        v22 = *v25;
        if ( !(_DWORD)v22 || (v7[46] & 2) != 0 )
          goto LABEL_20;
        NextHopAndSource = IppParseAncillaryData(
                             a3,
                             *(_QWORD *)(v4 + 8),
                             *(_QWORD *)(v4 + 80),
                             *v25,
                             v175,
                             1,
                             0,
                             (__int64)v180,
                             (__int64)va);
        v22 = (unsigned int)NextHopAndSource;
        if ( NextHopAndSource >= 0 )
        {
          if ( (_BYTE)v187 )
          {
            v184 = 1;
            if ( (byte_1402338A2 & 0x40) != 0 )
            {
              v105 = IppGetPacketCount(*(_QWORD *)v4);
              if ( v17 == 2 )
                McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                  *(unsigned __int16 *)(v4 + 56),
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  v107,
                  v108,
                  *(_WORD *)(v4 + 56),
                  2,
                  0,
                  0,
                  0,
                  0LL,
                  0,
                  0LL,
                  21,
                  v105,
                  4);
              else
                McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                  v106,
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  v107,
                  v108,
                  *(_WORD *)(v4 + 56),
                  v17,
                  0,
                  0,
                  0,
                  0LL,
                  0,
                  0LL,
                  21,
                  v105,
                  6);
            }
          }
          goto LABEL_20;
        }
      }
      else
      {
        if ( !*v25 )
          goto LABEL_20;
        v184 = 1;
        if ( (byte_1402338A2 & 0x40) != 0 )
        {
          v102 = IppGetPacketCount(*(_QWORD *)v4);
          if ( v17 == 2 )
            McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
              *(unsigned __int16 *)(v4 + 56),
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v103,
              v104,
              *(_WORD *)(v4 + 56),
              2,
              0,
              0,
              0,
              0LL,
              0,
              0LL,
              21,
              v102,
              4);
          else
            McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
              v17,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v103,
              v104,
              *(_WORD *)(v4 + 56),
              v17,
              0,
              0,
              0,
              0LL,
              0,
              0LL,
              21,
              v102,
              6);
        }
        LOBYTE(v23) = 1;
        NextHopAndSource = IppProcessAncillaryData(a3, *(_QWORD *)(v4 + 80), *v25, v23, (__int64)v7);
        v22 = (unsigned int)NextHopAndSource;
        if ( NextHopAndSource >= 0 )
        {
LABEL_20:
          if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
            v26 = Feature_5988_5730__private_featureState & 1;
          else
            v26 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v22, v21);
          v27 = (__int64 *)(v4 + 24);
          if ( v26 )
          {
            v22 = *v27;
            if ( !*v27 || (v7[46] & 2) != 0 )
              goto LABEL_24;
            v179 = *v27;
            v67 = (*(__int64 (__fastcall **)(int *))(a3 + 176))(v7 + 58);
            v61 = IppParseSessionState(a3, *v27, v67, 0, (__int64)v180, 0LL);
          }
          else
          {
            v21 = *v27;
            if ( !*v27 )
              goto LABEL_24;
            v179 = *v27;
            v61 = IppProcessSessionState(a3, v21, v7);
          }
          NextHopAndSource = v61;
          v22 = (unsigned int)v61;
          if ( v61 < 0 )
          {
            v68 = 270;
            v69 = -536854173;
LABEL_106:
            LODWORD(v5) = a3;
            v13 = (int *)v174;
LABEL_263:
            v71 = v175;
            v58 = v169;
LABEL_118:
            if ( byte_1402338A6 < 0 || byte_14022EB20 )
            {
              IppLogSendDatagramsDiscard(v5, v4, (_DWORD)v7, v71, v68, v69);
              v22 = (unsigned int)NextHopAndSource;
            }
            *(_DWORD *)(v71 + 140) = v22;
            if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
              v74 = Feature_5988_5730__private_featureState & 1;
            else
              v74 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v22, v21);
            if ( v74 )
              IppCleanupParsedAncillaryData(v180);
            v174 = (char *)v13;
            IppCleanupSendState(v7);
            IppCompleteAndFreePacketList(v7, 1u);
            v57 = v177;
LABEL_79:
            v59 = a3;
LABEL_80:
            if ( v172 )
            {
              if ( !v57 )
                PplFreeToLookasideList((__int64)IppControlPool, v7);
              if ( v174 )
                PplFreeToLookasideList((__int64)IppJoinPathArgsPool, v174);
            }
            else
            {
              --*v11;
            }
            if ( v57 )
              IppSendBatchReturnRequest(v59, v58);
            v60 = v176;
            goto LABEL_85;
          }
LABEL_24:
          if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
            v28 = Feature_5988_5730__private_featureState & 1;
          else
            v28 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v22, v21);
          if ( v28 )
          {
            v22 = *(unsigned int *)(v4 + 168);
            if ( !(_DWORD)v22 || (v7[46] & 2) != 0 )
              goto LABEL_28;
            NextHopAndSource = IppParseAncillaryData(
                                 a3,
                                 *(_QWORD *)(v4 + 8),
                                 *(_QWORD *)(v4 + 176),
                                 *(_DWORD *)(v4 + 168),
                                 v175,
                                 0,
                                 0,
                                 (__int64)v180,
                                 (__int64)va);
            v22 = (unsigned int)NextHopAndSource;
            if ( NextHopAndSource >= 0 )
            {
              if ( (_BYTE)v187 )
              {
                v184 = 1;
                if ( (byte_1402338A2 & 0x40) != 0 )
                {
                  v114 = IppGetPacketCount(*(_QWORD *)v4);
                  if ( v118 == 2 )
                    McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                      *(unsigned __int16 *)(v4 + 56),
                      (unsigned int)&TCPIP_SEND_SLOW_PATH,
                      v116,
                      v117,
                      *(_WORD *)(v4 + 56),
                      2,
                      0,
                      0,
                      0,
                      0LL,
                      0,
                      0LL,
                      22,
                      v114,
                      4);
                  else
                    McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                      v115,
                      (unsigned int)&TCPIP_SEND_SLOW_PATH,
                      v116,
                      v117,
                      *(_WORD *)(v4 + 56),
                      v118,
                      0,
                      0,
                      0,
                      0LL,
                      0,
                      0LL,
                      22,
                      v114,
                      6);
                }
              }
              goto LABEL_28;
            }
            v69 = -536854172;
          }
          else
          {
            if ( !*(_DWORD *)(v4 + 168) )
              goto LABEL_28;
            v184 = 1;
            if ( (byte_1402338A2 & 0x40) != 0 )
            {
              v109 = IppGetPacketCount(*(_QWORD *)v4);
              if ( v113 == 2 )
                McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                  *(unsigned __int16 *)(v4 + 56),
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  v111,
                  v112,
                  *(_WORD *)(v4 + 56),
                  2,
                  0,
                  0,
                  0,
                  0LL,
                  0,
                  0LL,
                  22,
                  v109,
                  4);
              else
                McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                  v110,
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  v111,
                  v112,
                  *(_WORD *)(v4 + 56),
                  v113,
                  0,
                  0,
                  0,
                  0LL,
                  0,
                  0LL,
                  22,
                  v109,
                  6);
            }
            NextHopAndSource = IppProcessAncillaryData(a3, *(_QWORD *)(v4 + 176), *(_DWORD *)(v4 + 168), 0, (__int64)v7);
            v22 = (unsigned int)NextHopAndSource;
            if ( NextHopAndSource >= 0 )
            {
LABEL_28:
              if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
                v29 = Feature_5988_5730__private_featureState & 1;
              else
                v29 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v22, v21);
              if ( v29 )
                IppMoveParsedDataToControl(v180, v7);
              v30 = (const IN6_ADDR *)*((_QWORD *)v7 + 31);
              if ( !v30 )
              {
                *((_QWORD *)v7 + 31) = v7 + 58;
                v30 = (const IN6_ADDR *)(v7 + 58);
              }
              v31 = *(unsigned __int16 *)(v4 + 56);
              v7[8] = v31;
              v32 = *(_QWORD *)(v4 + 32);
              *((_QWORD *)v7 + 26) = v32;
              if ( v32 )
              {
                *((_QWORD *)v7 + 28) = *(_QWORD *)v32;
                v33 = *(_QWORD *)(v4 + 40);
                if ( v33 )
                {
                  v34 = (char *)(v7 + 54);
                  *((_QWORD *)v7 + 27) = v33;
LABEL_37:
                  v5 = a3;
                  v13 = (int *)v174;
LABEL_38:
                  if ( (*((_BYTE *)v7 + 185) & 0x10) != 0
                    && **(_DWORD **)v34 == 1701736521
                    && RtlCompareMemory(
                         (const void *)(*(_QWORD *)v34 + 168LL),
                         *((const void **)v7 + 31),
                         *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL)) != *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL) )
                  {
                    NextHopAndSource = -1073741811;
                    goto LABEL_116;
                  }
                  if ( *((_WORD *)v7 + 25) || *((_WORD *)v7 + 24) )
                  {
                    v21 = *(_QWORD *)(*(_QWORD *)v4 + 160LL);
                    v89 = *(_QWORD *)(*(_QWORD *)v34 + 8LL);
                    if ( (_DWORD)v21 && (v21 & 0x40000000) == 0 && (*(_DWORD *)(v89 + 836) & 0xC) != 4 )
                    {
                      v22 = 3221225659LL;
                      v68 = 266;
                      NextHopAndSource = -1073741637;
                      v69 = -536854162;
                      goto LABEL_263;
                    }
                    if ( *(_DWORD *)(*(_QWORD *)v4 + 320LL) && (*(_DWORD *)(v89 + 892) & 3) != 1 )
                    {
                      v22 = 3221225659LL;
                      v68 = 266;
                      NextHopAndSource = -1073741637;
                      v69 = -536854161;
                      goto LABEL_263;
                    }
                  }
                  v35 = *((_QWORD *)v7 + 27);
                  *((_QWORD *)v7 + 25) = **(_QWORD **)(*((_QWORD *)v7 + 28) + 8LL);
                  v7[64] = NlppNextHopAddressType(v35);
                  v36 = *(_BYTE *)(v4 + 192);
                  v37 = v36;
                  LOBYTE(v37) = *((_BYTE *)v7 + 187) ^ (*((_BYTE *)v7 + 187) ^ (2 * v36)) & 2;
                  *((_BYTE *)v7 + 187) = v37;
                  if ( (v36 & 1) != 0 && *(_DWORD *)(*((_QWORD *)v7 + 1) + 320LL) )
                  {
                    IppFixupDatagramForUsoInjection(v5, v7);
                    v178 = -1;
                  }
                  IppProcessDefaults(v37, *(unsigned __int16 *)(v4 + 64), *(unsigned __int16 *)(v4 + 56), v7);
                  if ( *(_BYTE *)(v4 + 186) )
                  {
LABEL_51:
                    if ( (*((_BYTE *)v7 + 186) & 2) == 0 )
                    {
                      v41 = *((_QWORD *)v7 + 1);
                      if ( *(_QWORD *)(v41 + 168) )
                      {
                        v97 = *((_QWORD *)v7 + 27);
                        LOBYTE(v187) = 0;
                        NetBufferListTrafficClass2 = NetioQueryNetBufferListTrafficClass2(
                                                       v41,
                                                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v97 + 8) + 48LL) + 56LL),
                                                       (__int64 *)va);
                        if ( !(_BYTE)v187 )
                        {
                          *((_BYTE *)v7 + 186) |= 2u;
                          v7[10] = NetBufferListTrafficClass2;
                        }
                      }
                      if ( (*((_BYTE *)v7 + 186) & 2) == 0 )
                        goto LABEL_54;
                    }
                    v184 = 1;
                    if ( (byte_1402338A2 & 0x40) != 0 )
                    {
                      v42 = v167;
                      v126 = IppGetPacketCount(*(_QWORD *)v4);
                      if ( v167 == 2 )
                        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                          *(unsigned __int16 *)(v4 + 56),
                          (unsigned int)&TCPIP_SEND_SLOW_PATH,
                          v128,
                          v129,
                          *(_WORD *)(v4 + 56),
                          2,
                          0,
                          0,
                          0,
                          0LL,
                          0,
                          0LL,
                          23,
                          v126,
                          4);
                      else
                        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                          v127,
                          (unsigned int)&TCPIP_SEND_SLOW_PATH,
                          v128,
                          v129,
                          *(_WORD *)(v4 + 56),
                          v167,
                          0,
                          0,
                          0,
                          0LL,
                          0,
                          0LL,
                          23,
                          v126,
                          6);
                    }
                    else
                    {
LABEL_54:
                      v42 = v167;
                    }
                    if ( !*(_BYTE *)(v4 + 185) )
                      goto LABEL_76;
                    if ( (*(_DWORD *)(*((_QWORD *)v7 + 1) + 136LL) & 0x400000) != 0 )
                    {
                      if ( (byte_1402338A2 & 0x40) == 0 )
                        goto LABEL_76;
                      v130 = IppGetPacketCount(*(_QWORD *)v4);
                      if ( v42 == 2 )
                      {
                        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                          *(unsigned __int16 *)(v4 + 56),
                          (unsigned int)&TCPIP_SEND_SLOW_PATH,
                          v131,
                          v132,
                          *(_WORD *)(v4 + 56),
                          2,
                          0,
                          0,
                          0,
                          0LL,
                          0,
                          0LL,
                          24,
                          v130,
                          4);
                        goto LABEL_76;
                      }
                      v165 = v130;
                      v161 = 24;
                      v158 = 0LL;
                      v156 = 0;
                      v155 = 0LL;
                      v153 = 0;
                    }
                    else
                    {
                      v43 = *(_QWORD *)(v4 + 40);
                      v44 = *(__int64 **)(v4 + 32);
                      if ( v43 && v44 )
                      {
                        v45 = *(_QWORD *)(v43 + 8);
                        v46 = *(_DWORD *)(v43 + 24);
                        *(_QWORD *)v171 = v45;
                        if ( *(_DWORD *)v43 == 1701736521 )
                        {
                          if ( v46 != 1 )
                          {
                            if ( v46 == 3 && *(_DWORD *)(v43 + 28) == 6 && *(int *)(a3 + 19696) >= 1 )
                            {
                              v133 = *(_QWORD *)(*v44 + 8);
                              if ( v45 == v133
                                && (*(_BYTE *)(v133 + 394) & 8) == 0
                                && *(_DWORD *)(v45 + 40) <= 1u
                                && v7[9] )
                              {
                                goto LABEL_62;
                              }
                            }
                            if ( (byte_1402338A2 & 0x40) == 0 )
                              goto LABEL_76;
                            v64 = v167;
                            v65 = IppGetPacketCount(*(_QWORD *)v4);
                            v54 = *v44;
                            v55 = *(_DWORD ***)(*v44 + 16);
                            if ( v167 != 2 )
                            {
LABEL_313:
                              v164 = v65;
                              v160 = 12;
                              goto LABEL_315;
                            }
LABEL_312:
                            v163 = v65;
                            v159 = 12;
                            goto LABEL_74;
                          }
                          if ( !(unsigned __int8)IppDoesNeighborNeedResolution(v43, v45) )
                          {
LABEL_62:
                            v46 = *(_DWORD *)(v43 + 24);
LABEL_63:
                            if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
                              v47 = Feature_5988_5730__private_featureState & 1;
                            else
                              v47 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v45, v21);
                            if ( v47 )
                            {
                              if ( (unsigned __int8)IsSessionStateFastPathCompatible(v179, v46) )
                                goto LABEL_67;
                              if ( (byte_1402338A2 & 0x40) == 0 )
                                goto LABEL_76;
                              v64 = v167;
                              v66 = IppGetPacketCount(*(_QWORD *)v4);
                              v54 = *v44;
                              v55 = *(_DWORD ***)(*v44 + 16);
                              if ( v167 == 2 )
                                goto LABEL_100;
                            }
                            else
                            {
                              if ( (unsigned __int8)IsSessionStateFastPathCompatible_scrap(v179, v46, (__int64 *)va) )
                              {
LABEL_67:
                                v187 = 18LL * (v167 & 1);
                                if ( !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation[5]
                                                                                        + v187))
                                  || **(_DWORD **)(v4 + 40) == 1634496585
                                  && !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation[4]
                                                                                        + v187)) )
                                {
                                  if ( (byte_1402338A2 & 0x40) == 0 )
                                    goto LABEL_76;
                                  v64 = v167;
                                  v70 = IppGetPacketCount(*(_QWORD *)v4);
                                  v54 = *v44;
                                  v55 = *(_DWORD ***)(*v44 + 16);
                                  if ( v167 == 2 )
                                  {
                                    v163 = v70;
                                    v159 = 11;
                                    goto LABEL_74;
                                  }
                                  v164 = v70;
                                  v160 = 11;
                                  goto LABEL_315;
                                }
                                *((_QWORD *)&v48 + 1) = *(_QWORD *)v171;
                                if ( !v168 )
                                {
                                  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v171 + 48LL) + 12LL) != 6 )
                                  {
                                    if ( (byte_1402338A2 & 0x40) == 0 )
                                      goto LABEL_76;
                                    v49 = IppGetPacketCount(*(_QWORD *)v4);
                                    v54 = *v44;
                                    v55 = *(_DWORD ***)(*v44 + 16);
                                    if ( v53 != 2 )
                                    {
                                      v164 = v49;
                                      v160 = 25;
                                      v157 = (__int64)v52;
                                      v154 = *v55;
                                      v152 = v53;
LABEL_112:
                                      McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                        v54,
                                        (unsigned int)&TCPIP_SEND_SLOW_PATH,
                                        *(unsigned __int16 *)(v4 + 56),
                                        v51,
                                        *(_WORD *)(v4 + 56),
                                        v152,
                                        0,
                                        0,
                                        16,
                                        (__int64)v154,
                                        16,
                                        v157,
                                        v160,
                                        v164,
                                        6);
                                      goto LABEL_76;
                                    }
                                    v163 = v49;
                                    v159 = 25;
LABEL_74:
                                    v56 = *v52;
LABEL_75:
                                    McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                      (unsigned int)*v55,
                                      (unsigned int)&TCPIP_SEND_SLOW_PATH,
                                      v50,
                                      v51,
                                      *(_WORD *)(v4 + 56),
                                      2,
                                      **v55,
                                      v56,
                                      0,
                                      0LL,
                                      0,
                                      0LL,
                                      v159,
                                      v163,
                                      4);
                                    goto LABEL_76;
                                  }
                                  if ( *(_WORD *)(v4 + 56) == 6 )
                                  {
                                    if ( (*(_BYTE *)(*(_QWORD *)v171 + 128LL) & 0x20) == 0 )
                                    {
                                      if ( (byte_1402338A2 & 0x40) == 0 )
                                        goto LABEL_76;
                                      v134 = v167;
                                      v135 = IppGetPacketCount(*(_QWORD *)v4);
                                      v140 = *v44;
                                      v141 = *(__int64 **)(*v44 + 16);
                                      if ( v167 == 2 )
                                      {
                                        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                          *v141,
                                          (unsigned int)&TCPIP_SEND_SLOW_PATH,
                                          v136,
                                          v137,
                                          6,
                                          2,
                                          *(_DWORD *)*v141,
                                          *v139,
                                          0,
                                          0LL,
                                          0,
                                          0LL,
                                          1,
                                          v135,
                                          4);
                                        goto LABEL_76;
                                      }
                                      v166 = v135;
                                      v162 = 1;
                                      goto LABEL_320;
                                    }
                                  }
                                  else if ( (*(_BYTE *)(*(_QWORD *)v171 + 395LL) & 4) == 0 )
                                  {
                                    if ( (byte_1402338A2 & 0x40) != 0 )
                                    {
                                      v134 = v167;
                                      v142 = IppGetPacketCount(*(_QWORD *)v4);
                                      v140 = *v44;
                                      v141 = *(__int64 **)(*v44 + 16);
                                      if ( v167 != 2 )
                                      {
                                        v166 = v142;
                                        v162 = 2;
LABEL_320:
                                        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                          v140,
                                          (unsigned int)&TCPIP_SEND_SLOW_PATH,
                                          v136,
                                          v137,
                                          v138,
                                          v134,
                                          0,
                                          0,
                                          16,
                                          *v141,
                                          16,
                                          (__int64)v139,
                                          v162,
                                          v166,
                                          6);
                                        goto LABEL_76;
                                      }
                                      McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                        *v141,
                                        (unsigned int)&TCPIP_SEND_SLOW_PATH,
                                        v136,
                                        v137,
                                        v138,
                                        2,
                                        *(_DWORD *)*v141,
                                        *v139,
                                        0,
                                        0LL,
                                        0,
                                        0LL,
                                        2,
                                        v142,
                                        4);
                                    }
                                    goto LABEL_76;
                                  }
                                }
                                if ( *(_DWORD *)(*(_QWORD *)v171 + 416LL) )
                                {
                                  if ( (byte_1402338A2 & 0x40) == 0 )
                                    goto LABEL_76;
                                  v64 = v167;
                                  v99 = IppGetPacketCount(*(_QWORD *)v4);
                                  v54 = *v44;
                                  v55 = *(_DWORD ***)(*v44 + 16);
                                  if ( v167 == 2 )
                                  {
                                    v163 = v99;
                                    v159 = 14;
                                    goto LABEL_74;
                                  }
                                  v164 = v99;
                                  v160 = 14;
                                }
                                else
                                {
                                  if ( v175
                                    && !*(_QWORD *)v175
                                    && !*(_QWORD *)(v175 + 112)
                                    && *(_QWORD *)(v175 + 8)
                                    && !*(_DWORD *)(v175 + 140) )
                                  {
                                    v75 = *(_WORD *)(a3 + 28);
                                    v76 = LOBYTE(AddressFamilyInformation[9 * (v167 & 1) + 1]);
                                    v173 = v76;
                                    LOWORD(v187) = v75;
                                    if ( v168 )
                                    {
                                      if ( (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(
                                                           *(_QWORD *)(v4 + 8),
                                                           v75,
                                                           v175) )
                                      {
                                        if ( (byte_1402338A2 & 0x40) == 0 )
                                          goto LABEL_76;
                                        v90 = IppGetPacketCount(*(_QWORD *)v4);
                                        v54 = *v44;
                                        v55 = *(_DWORD ***)(*v44 + 16);
                                        if ( v91 == 2 )
                                        {
                                          v163 = v90;
                                          v159 = 28;
                                          goto LABEL_332;
                                        }
                                        v164 = v90;
                                        v160 = 28;
LABEL_334:
                                        v157 = (__int64)v92;
                                        v154 = *v55;
                                        v152 = v91;
                                        goto LABEL_112;
                                      }
                                    }
                                    else
                                    {
                                      v77 = *(unsigned int *)(*(_QWORD *)(v43 + 16) + 92LL);
                                      if ( *((_DWORD *)v44 + 28) < (unsigned int)v77 )
                                      {
                                        if ( (int *)a3 != &Ipv4Global || (v100 = 240, (v44[5] & 8) != 0) )
                                          v100 = *(_DWORD *)(*(_QWORD *)v171 + 444LL);
                                        v48 = MEMORY[0xFFFFF78000000008]
                                            / 0x2710uLL
                                            * (unsigned __int128)0x624DD2F1A9FBE77uLL;
                                        v77 = (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4)
                                            - *((_DWORD *)v44 + 29);
                                        if ( (unsigned int)v77 >= v100 )
                                          goto LABEL_328;
                                      }
                                      if ( *(_WORD *)(v4 + 56) == 17
                                        && (unsigned __int8)IppIsFragNeededForNbl(v175, *((_DWORD *)v44 + 28) - v76) )
                                      {
LABEL_328:
                                        if ( (byte_1402338A2 & 0x40) != 0 )
                                        {
                                          v143 = IppGetPacketCount(*(_QWORD *)v4);
                                          v54 = *v44;
                                          v55 = *(_DWORD ***)(*v44 + 16);
                                          if ( v91 == 2 )
                                          {
                                            v163 = v143;
                                            v159 = 4;
LABEL_332:
                                            v56 = *v92;
                                            goto LABEL_75;
                                          }
                                          v164 = v143;
                                          v160 = 4;
                                          goto LABEL_334;
                                        }
LABEL_76:
                                        v57 = v177;
                                        v7[24] = *(_DWORD *)(v4 + 52);
                                        *((_WORD *)v7 + 46) = v178;
                                        *((_WORD *)v7 + 52) = *(_WORD *)(v4 + 56);
                                        v7[25] = *(_DWORD *)(v4 + 68);
                                        if ( !v177
                                          || (int)IppBatchSendPacket(
                                                    v7,
                                                    *(unsigned __int8 *)(v4 + 189),
                                                    *(unsigned __int8 *)(v4 + 190),
                                                    *(unsigned __int8 *)(v4 + 191)) < 0 )
                                        {
                                          IppPacketizeDatagrams((__int64)v7, 0);
                                        }
                                        v58 = v169;
                                        goto LABEL_79;
                                      }
                                    }
                                    if ( !v184 )
                                    {
                                      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
                                        v78 = Feature_5988_5730__private_featureState & 1;
                                      else
                                        v78 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(
                                                v77,
                                                *((_QWORD *)&v48 + 1));
                                      if ( v78 )
                                      {
                                        if ( LODWORD(v180[3]) == -1 )
                                        {
                                          if ( v46 == 3 )
                                          {
                                            LODWORD(v180[3]) = 1;
                                          }
                                          else if ( *(_BYTE *)(*(_QWORD *)v171 + 448LL) )
                                          {
                                            LODWORD(v180[3]) = *(unsigned __int8 *)(*(_QWORD *)v171 + 448LL);
                                          }
                                          else
                                          {
                                            LODWORD(v180[3]) = *(unsigned __int8 *)(**(_QWORD **)v171 + 65LL);
                                          }
                                        }
                                        if ( HIDWORD(v180[3]) == 255 )
                                          HIDWORD(v180[3]) = 0;
                                      }
                                      v59 = a3;
                                      if ( v168 )
                                      {
                                        v7[24] = *(_DWORD *)(v4 + 52);
                                        *((_WORD *)v7 + 46) = v178;
                                        IppPreparePacketChecksum(a3, (__int64)v7);
                                        IpNlpFastContinueSendLoopbackDatagrams(
                                          0LL,
                                          v173,
                                          v171[0],
                                          v4,
                                          a3,
                                          a2,
                                          v7[9],
                                          v11,
                                          v7,
                                          (__int64)v180);
                                      }
                                      else
                                      {
                                        IpNlpFastContinueSendDatagrams(
                                          0,
                                          v173,
                                          v171[0],
                                          v4,
                                          a3,
                                          v43,
                                          a2,
                                          v7[9],
                                          0,
                                          (__int64)v180);
                                      }
                                      v57 = v177;
                                      v58 = v169;
                                      goto LABEL_80;
                                    }
                                    goto LABEL_76;
                                  }
                                  if ( (byte_1402338A2 & 0x40) == 0 )
                                    goto LABEL_76;
                                  v64 = v167;
                                  v101 = IppGetPacketCount(*(_QWORD *)v4);
                                  v54 = *v44;
                                  v55 = *(_DWORD ***)(*v44 + 16);
                                  if ( v167 == 2 )
                                  {
                                    v163 = v101;
                                    v159 = 26;
                                    goto LABEL_74;
                                  }
                                  v164 = v101;
                                  v160 = 26;
                                }
LABEL_315:
                                v157 = (__int64)v52;
                                v154 = *v55;
                                v152 = v64;
                                goto LABEL_112;
                              }
                              if ( (byte_1402338A2 & 0x40) == 0 )
                                goto LABEL_76;
                              v64 = v167;
                              v66 = IppGetPacketCount(*(_QWORD *)v4);
                              v54 = *v44;
                              v55 = *(_DWORD ***)(*v44 + 16);
                              if ( v167 == 2 )
                              {
LABEL_100:
                                v163 = v66;
                                v159 = 16;
                                goto LABEL_74;
                              }
                            }
                            v164 = v66;
                            v160 = 16;
                            goto LABEL_315;
                          }
                          if ( *(_DWORD *)(v43 + 28) >= 2u )
                          {
                            IppResolveNeighbor(v43, 0LL, 0);
                            goto LABEL_62;
                          }
                        }
                        else
                        {
                          v168 = 1;
                          if ( v46 == 1 && *(_BYTE *)(v4 + 187) )
                            goto LABEL_63;
                        }
                        if ( (byte_1402338A2 & 0x40) == 0 )
                          goto LABEL_76;
                        v64 = v167;
                        v65 = IppGetPacketCount(*(_QWORD *)v4);
                        v54 = *v44;
                        v55 = *(_DWORD ***)(*v44 + 16);
                        if ( v167 != 2 )
                          goto LABEL_313;
                        goto LABEL_312;
                      }
                      if ( (byte_1402338A2 & 0x40) == 0 )
                        goto LABEL_76;
                      if ( v42 == 2 )
                      {
                        v144 = IppGetPacketCount(*(_QWORD *)v4);
                        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                          *(unsigned __int16 *)(v4 + 56),
                          (unsigned int)&TCPIP_SEND_SLOW_PATH,
                          v145,
                          v146,
                          *(_WORD *)(v4 + 56),
                          2,
                          v148,
                          v147,
                          0,
                          0LL,
                          0,
                          0LL,
                          12,
                          v144,
                          4);
                        goto LABEL_76;
                      }
                      if ( v44 )
                        v149 = **(_QWORD **)(*v44 + 16);
                      else
                        v149 = 0LL;
                      v165 = IppGetPacketCount(*(_QWORD *)v4);
                      v161 = 12;
                      v158 = v150;
                      v156 = v151;
                      v155 = v149;
                      v153 = v151;
                    }
                    McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                      v42,
                      (unsigned int)&TCPIP_SEND_SLOW_PATH,
                      v131,
                      v132,
                      *(_WORD *)(v4 + 56),
                      v42,
                      0,
                      0,
                      v153,
                      v155,
                      v156,
                      v158,
                      v161,
                      v165,
                      6);
                    goto LABEL_76;
                  }
                  v183[0] = *((_QWORD *)v7 + 28);
                  v183[1] = v7 + 58;
                  LODWORD(v183[2]) = v7[64];
                  v183[3] = *((_QWORD *)v7 + 27);
                  v183[4] = *(_QWORD *)(*((_QWORD *)v7 + 27) + 8LL);
                  v38 = *((_QWORD *)v7 + 27);
                  if ( *(_DWORD *)v38 == 1701736521 )
                    v39 = *(_DWORD *)(*(_QWORD *)(v38 + 16) + 24LL);
                  else
                    v39 = 0;
                  LODWORD(v183[5]) = v39;
                  if ( **((_DWORD **)v7 + 27) != 1634496585 )
                    goto LABEL_46;
                  v87 = v7[64];
                  if ( v87 == 3 )
                  {
                    if ( (*((_BYTE *)v7 + 186) & 0x10) == 0 )
                    {
LABEL_46:
                      BYTE4(v183[5]) = 0;
LABEL_47:
                      v183[7] = *((_QWORD *)v7 + 26);
                      LODWORD(v183[8]) = *(_DWORD *)(v4 + 136);
                      v183[9] = *(_QWORD *)(v4 + 80);
                      LODWORD(v183[10]) = *(_DWORD *)(v4 + 72);
                      v183[11] = *((_QWORD *)v7 + 8);
                      LODWORD(v183[12]) = v7[11];
                      BYTE4(v183[10]) = v7[8] == 6 && *(_QWORD *)(v4 + 16);
                      v183[6] = *((_QWORD *)v7 + 1);
                      v40 = IppInspectLocalDatagramsOut(
                              *(_DWORD *)(v5 + 24),
                              (__int64)v183,
                              v7[8],
                              a4,
                              (unsigned __int16 *)v7 + 94,
                              v7[49]);
                      if ( v40 >= 1 )
                      {
                        if ( (unsigned int)(v40 - 1) <= 1 )
                        {
                          v22 = 3221226011LL;
                          v68 = 9;
                          NextHopAndSource = -1073741285;
                        }
                        else
                        {
                          v22 = (unsigned int)NextHopAndSource;
                          v68 = 257;
                        }
                        v71 = v175;
                        v69 = -536854160;
                        v58 = v169;
                        goto LABEL_118;
                      }
                      goto LABEL_51;
                    }
                  }
                  else if ( v87 == 4 && (*((_BYTE *)v7 + 186) & 0x20) == 0 )
                  {
                    goto LABEL_46;
                  }
                  BYTE4(v183[5]) = 1;
                  goto LABEL_47;
                }
                if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v32 + 8LL) + 20LL) != *(_DWORD *)(*((_QWORD *)v7 + 26) + 24LL) )
                  IppValidatePath(*((_QWORD *)v7 + 26), v30);
                NextHopFromPath = IppGetNextHopFromPath(*((_QWORD **)v7 + 26));
                v34 = (char *)(v7 + 54);
                *((_QWORD *)v7 + 27) = NextHopFromPath;
                if ( NextHopFromPath )
                {
                  *((_BYTE *)v7 + 184) |= 0x80u;
                  goto LABEL_37;
                }
                LODWORD(v5) = a3;
                v13 = (int *)v174;
                NextHopAndSource = -1073741275;
              }
              else
              {
                if ( *(_QWORD *)(v4 + 40) )
                {
                  v34 = (char *)(v7 + 54);
                  v5 = a3;
                  v13 = (int *)v174;
                  *((_QWORD *)v7 + 28) = *(_QWORD *)(v4 + 112);
                  *((_QWORD *)v7 + 27) = *(_QWORD *)(v4 + 40);
                  goto LABEL_38;
                }
                if ( v31 == 6 && !*v25 )
                {
                  v119 = *(_QWORD *)(v4 + 112);
                  if ( v119 )
                  {
                    v120 = *(__int64 **)(v119 + 8);
                    LODWORD(v187) = *(_DWORD *)(v4 + 136);
                    v182 = 0LL;
                    if ( !IppCanonicalizeScopeId(*v120, v30, (int *)va) )
                    {
                      LODWORD(v5) = a3;
                      v13 = (int *)v174;
                      NextHopAndSource = -1073741305;
                      goto LABEL_116;
                    }
                    NextHopAndSource = IppValidateRouteLookup(
                                         **(_QWORD **)(v119 + 8),
                                         *((IN_ADDR **)v7 + 31),
                                         (int *)va,
                                         *(_QWORD *)(v119 + 8),
                                         v119);
                    if ( NextHopAndSource < 0 )
                    {
                      LODWORD(v5) = a3;
                      v13 = (int *)v174;
                      goto LABEL_116;
                    }
                    v121 = v187;
                    Path = IppFindPath(
                             **(_QWORD **)(v119 + 8),
                             0LL,
                             *((const void **)v7 + 31),
                             v187,
                             *(_LIST_ENTRY **)(v119 + 8),
                             (_LIST_ENTRY *)v119);
                    *((_QWORD *)v7 + 26) = Path;
                    v34 = (char *)(v7 + 54);
                    if ( Path )
                    {
                      *((_BYTE *)v7 + 184) |= 0x20u;
                      v123 = IppGetNextHopFromPath(Path);
                      *(_QWORD *)v34 = v123;
                      if ( !v123 )
                      {
                        LODWORD(v5) = a3;
                        v13 = (int *)v174;
                        NextHopAndSource = -1073741275;
                        goto LABEL_116;
                      }
                      v124 = (_QWORD *)*((_QWORD *)v7 + 26);
                      *((_BYTE *)v7 + 184) |= 0x80u;
                      *((_QWORD *)v7 + 28) = *v124;
                    }
                    else
                    {
                      NextHopAndSource = IppFindNextHopAndSource(
                                           **(_QWORD **)(v119 + 8),
                                           *(_QWORD *)(v119 + 8),
                                           *((void **)v7 + 31),
                                           v121,
                                           v119,
                                           (_QWORD *)v7 + 27,
                                           &v182,
                                           0LL,
                                           0LL);
                      if ( NextHopAndSource < 0 )
                      {
                        LODWORD(v5) = a3;
                        v13 = (int *)v174;
                        goto LABEL_116;
                      }
                      v125 = v182;
                      *((_BYTE *)v7 + 184) |= 0xC0u;
                      *((_QWORD *)v7 + 28) = v125;
                    }
                    v5 = a3;
                    v13 = (int *)v174;
                    goto LABEL_38;
                  }
                }
                v83 = v174;
                if ( !v174 )
                {
                  v174 = (char *)PplAllocateFromLookasideList((__int64)IppJoinPathArgsPool);
                  v83 = v174;
                  if ( !v174 )
                  {
                    if ( byte_1402338A3 < 0 )
                      McTemplateK0z_EtwWriteTransfer(
                        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                        (__int64)&TCPIP_MEMORY_FAILURES,
                        v96,
                        L"join path arguments (IPNG)");
                    LODWORD(v5) = a3;
                    v13 = 0LL;
                    NextHopAndSource = -1073741670;
                    goto LABEL_116;
                  }
                }
                memset(v83, 0, 0xA0uLL);
                *(_OWORD *)v83 = *(_OWORD *)(v4 + 152);
                v83[2] = *v27;
                v84 = *v25;
                v13 = (int *)v174;
                v5 = a3;
                *((_DWORD *)v174 + 6) = v84;
                *((_QWORD *)v174 + 4) = *(_QWORD *)(v4 + 80);
                *(_OWORD *)(v174 + 40) = *(_OWORD *)(v4 + 96);
                *((_DWORD *)v174 + 14) = *(_DWORD *)(v4 + 136);
                *((_QWORD *)v174 + 8) = *((_QWORD *)v7 + 31);
                *(_OWORD *)(v174 + 72) = *(_OWORD *)(v4 + 112);
                *((_QWORD *)v174 + 11) = *(_QWORD *)(v4 + 128);
                NextHopAndSource = IppJoinPath(a3, (__int64)v174);
                if ( NextHopAndSource >= 0 )
                {
                  v85 = (_QWORD *)*((_QWORD *)v174 + 15);
                  *((_BYTE *)v7 + 184) |= 0x20u;
                  *((_QWORD *)v7 + 26) = v85;
                  *((_QWORD *)v7 + 28) = *v85;
                  v86 = IppGetNextHopFromPath(v85);
                  v34 = (char *)(v7 + 54);
                  *((_QWORD *)v7 + 27) = v86;
                  if ( v86 )
                  {
                    *((_BYTE *)v7 + 184) |= 0x80u;
                    goto LABEL_38;
                  }
                  NextHopAndSource = -1073741275;
                }
              }
LABEL_116:
              v58 = v169;
              v71 = v175;
              v72 = IppGetPacketCount(v175);
              *(_DWORD *)(v73 + 164) += v72;
              v22 = (unsigned int)NextHopAndSource;
              if ( v68 == 294 )
                v68 = 267;
              goto LABEL_118;
            }
            v69 = -536854172;
          }
LABEL_262:
          v68 = 268;
          goto LABEL_106;
        }
      }
      v69 = -536854174;
      goto LABEL_262;
    }
    v19 = *(unsigned __int16 *)(v4 + 56);
    if ( v19 == 17 )
      goto LABEL_12;
    v62 = v19 - 1;
    if ( v62 )
    {
      v63 = v62 - 5;
      if ( !v63 )
      {
LABEL_12:
        v7[47] = *v18;
LABEL_13:
        v7[49] = *(_DWORD *)(v4 + 60);
        goto LABEL_14;
      }
      if ( v63 != 52 )
        goto LABEL_13;
    }
    *(_QWORD *)(v7 + 47) = *(_QWORD *)v18;
    goto LABEL_13;
  }
  if ( v8 || (v7 = (int *)PplAllocateFromLookasideList((__int64)IppControlPool)) != 0LL )
  {
    v13 = 0LL;
    v172 = 1;
    goto LABEL_6;
  }
  if ( byte_1402338A3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v95,
      L"control (IPNG)");
  *(_DWORD *)(v175 + 140) = -1073741670;
  if ( byte_1402338A6 < 0 || byte_14022EB20 )
    IppLogSendDatagramsDiscard(v5, v4, 0, v175, 264, -536854176);
  LOBYTE(v94) = 1;
  NetioDereferenceNetBufferListChain(v175, v94);
  v60 = v9;
LABEL_85:
  KeLowerIrql(v60);
}
