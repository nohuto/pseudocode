/*
 * XREFs of IppSendDatagramsCommon
 * Callers:
 *     InetFastSendDatagramsOnPathAf
 *     InetSendDatagramsAf
 *     InetSendDatagramsOnPathAf
 *     IpNlpSendDatagrams
 *     IppInspectInjectRawSend
 *     IppInspectInjectTlSend
 *     IppSendDatagrams
 *     IppSlowSendDatagrams
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IpNlpFastContinueSendDatagrams
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IppBatchSendPacket
 *     IppCanonicalizeScopeId
 *     IppCleanupParsedAncillaryData
 *     IppCleanupSendState
 *     IppCompleteAndFreePacketList
 *     IppDoesNeighborNeedResolution
 *     IppFindNextHopAndSource
 *     IppFindPath
 *     IppFixupDatagramForUsoInjection
 *     IppGetNextHopFromPath
 *     IppGetPacketCount
 *     IppInitializeOnStackControlForLocalSend
 *     IppInspectLocalDatagramsOut
 *     IppIsFragNeededForNbl
 *     IppJoinPath
 *     IppLogSendDatagramsDiscard
 *     IppMoveParsedDataToControl
 *     IppPacketizeDatagrams
 *     IppParseAncillaryData
 *     IppParseSessionState
 *     IppPreparePacketChecksum
 *     IppProcessAncillaryData
 *     IppProcessDefaults
 *     IppProcessRawData
 *     IppProcessSessionState
 *     IppResolveNeighbor
 *     IppSendBatchAllocatedRequest
 *     IppSendBatchReturnRequest
 *     IppValidatePath
 *     IppValidateRouteLookup
 *     IsSessionStateFastPathCompatible
 *     IsSessionStateFastPathCompatible_scrap
 *     McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     NlppNextHopAddressType
 *     PplAllocateFromLookasideList
 *     PplFreeToLookasideList
 *     WfpTlShimInspectFastLoopbackSendDatagram
 */

void IppSendDatagramsCommon(__int64 a1, char a2, __int64 a3, __int64 a4, ...)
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
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v15; // r15d
  int *v16; // rdx
  int v17; // ecx
  const void *v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // r8
  int v21; // eax
  int *v22; // rbx
  int v23; // eax
  __int64 *v24; // r15
  int v25; // eax
  int v26; // eax
  const IN6_ADDR *v27; // rdx
  int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rax
  char *v31; // r15
  _DWORD *v32; // rcx
  unsigned __int8 v33; // dl
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rcx
  int v38; // eax
  int v39; // eax
  __int64 v40; // r9
  unsigned __int16 v41; // r13
  __int64 v42; // rbx
  __int64 v43; // r15
  __int64 v44; // rcx
  int v45; // r13d
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // r8
  __int64 v52; // rcx
  __int64 *v53; // rdx
  int v54; // r11d
  __int64 v55; // rcx
  char v56; // bl
  unsigned int v57; // r15d
  int *v58; // r13
  KIRQL v59; // cl
  int v60; // eax
  int v61; // ecx
  int v62; // ecx
  int v63; // eax
  int v64; // ecx
  int v65; // r11d
  int v66; // r10d
  SIZE_T v67; // rax
  __int64 v68; // r8
  __int64 v69; // rdx
  __int64 v70; // rdi
  int PacketCount; // eax
  __int64 v72; // r9
  int v73; // eax
  __int64 v74; // rdx
  __int16 v75; // r10
  __int64 v76; // r8
  int v77; // eax
  __int64 v78; // rdx
  __int64 v79; // r8
  __int64 v80; // rcx
  __int64 v81; // r8
  _QWORD *v82; // r13
  int v83; // eax
  _QWORD *v84; // rcx
  __int64 v85; // rax
  int v86; // eax
  __int64 NextHopFromPath; // rax
  __int64 v88; // rdx
  __int64 v89; // r8
  __int64 v90; // rdx
  __int64 v91; // r8
  int v92; // r10d
  char v93; // r10
  __int64 v94; // rdx
  __int64 v95; // r8
  __int64 v96; // rax
  unsigned __int8 NetBufferListTrafficClass2; // al
  __int64 v98; // rdx
  __int64 v99; // r8
  unsigned int v100; // r9d
  unsigned __int128 v101; // rax
  __int64 v102; // r8
  __int64 v103; // rcx
  __int64 v104; // rcx
  __int64 v105; // r8
  __int64 v106; // rcx
  __int64 v107; // r8
  int v108; // r10d
  __int64 v109; // rdx
  __int64 v110; // r8
  __int64 v111; // rcx
  __int64 v112; // r8
  int v113; // r10d
  __int64 v114; // r13
  __int64 *v115; // rcx
  unsigned int v116; // ebx
  _QWORD *Path; // rax
  __int64 v118; // rax
  _QWORD *v119; // rax
  __int64 v120; // rax
  __int64 v121; // rcx
  __int64 v122; // r8
  __int64 v123; // rax
  int v124; // r10d
  unsigned __int16 v125; // [rsp+80h] [rbp-80h]
  char v126; // [rsp+82h] [rbp-7Eh]
  unsigned int v127; // [rsp+84h] [rbp-7Ch]
  int NextHopAndSource; // [rsp+88h] [rbp-78h]
  __int64 v129; // [rsp+88h] [rbp-78h]
  char v130; // [rsp+90h] [rbp-70h]
  int v131; // [rsp+94h] [rbp-6Ch]
  char *v132; // [rsp+98h] [rbp-68h]
  __int64 v133; // [rsp+A0h] [rbp-60h]
  KIRQL v134; // [rsp+A8h] [rbp-58h]
  char v135; // [rsp+ACh] [rbp-54h]
  __int16 v136; // [rsp+B0h] [rbp-50h]
  __int64 v137; // [rsp+B8h] [rbp-48h]
  __int64 v138[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v139; // [rsp+E0h] [rbp-20h]
  __int64 v140; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v141[20]; // [rsp+100h] [rbp+0h] BYREF
  char v142; // [rsp+1B0h] [rbp+B0h]
  __int64 v145; // [rsp+1D0h] [rbp+D0h] BYREF
  va_list va; // [rsp+1D0h] [rbp+D0h]
  va_list va1; // [rsp+1D8h] [rbp+D8h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v145 = va_arg(va1, _QWORD);
  v4 = v145;
  v5 = a3;
  NextHopAndSource = 0;
  v7 = 0LL;
  v132 = 0LL;
  v8 = 0;
  v130 = 0;
  v135 = 0;
  v126 = 0;
  memset(v141, 0, 0x68uLL);
  v136 = *(_WORD *)(v145 + 48);
  v133 = *(_QWORD *)v145;
  v137 = 0LL;
  v142 = 0;
  memset(v138, 0, sizeof(v138));
  LOBYTE(v145) = 0;
  v139 = 0LL;
  v9 = KfRaiseIrql(2u);
  v134 = v9;
  LODWORD(v10) = HIDWORD(KeGetPcr()[1].LockArray);
  v127 = v10;
  v11 = (int *)*((_QWORD *)SendPerProcessorState + v10);
  if ( *(_BYTE *)(v4 + 188) )
  {
    v8 = 0;
    v7 = IppSendBatchAllocatedRequest((int *)v5, v10);
    if ( v7 )
    {
      v8 = v93;
    }
    v135 = v8;
  }
  v12 = *v11;
  if ( (int)v12 < 3 )
  {
    if ( !v8 )
    {
      v7 = &v11[84 * v12 + 2];
    }
    *v11 = v12 + 1;
    v13 = &v11[40 * v12 + 254];
    v132 = (char *)v13;
LABEL_6:
    memset(v7, 0, 0x150uLL);
    IppInitializeOnStackControlForLocalSend((__int64)v7, a2, v133);
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      v138[3] = 0xFFFFFFFFFFLL;
      memset(v138, 0, 24);
      HIDWORD(v139) = 0;
      LODWORD(v139) = -1;
      *(_QWORD *)((char *)&v139 + 4) = (unsigned __int8)(2 * (a2 & 2));
    }
    *((_BYTE *)v7 + 186) ^= (*((_BYTE *)v7 + 186) ^ (4 * *(_BYTE *)(v4 + 184))) & 4;
    v15 = *(unsigned __int16 *)(v5 + 28);
    v16 = *(int **)(v4 + 16);
    v125 = *(_WORD *)(v5 + 28);
    if ( !v16 )
    {
      NextHopAndSource = IppProcessRawData(v5, v4, (__int64)v7);
      v64 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v70 = v133;
        v65 = 269;
        v57 = v127;
        v66 = -536854175;
        goto LABEL_116;
      }
      v142 = 1;
      if ( (unk_1402339C2 & 0x40) != 0 )
      {
        IppGetPacketCount(*(_QWORD *)v4, v78, v79, *(_QWORD *)v4);
        if ( v15 == 2 )
        {
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(*(unsigned __int16 *)(v4 + 56), &TCPIP_SEND_SLOW_PATH, v81);
        }
        else
        {
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v80, &TCPIP_SEND_SLOW_PATH, v81);
        }
      }
LABEL_14:
      v18 = *(const void **)(v4 + 144);
      if ( !v18 )
      {
        v18 = *(const void **)(*(_QWORD *)(v4 + 32) + 16LL);
      }
      memmove(v7 + 58, v18, *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL));
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      {
        v21 = Feature_5988_5730__private_featureState & 1;
      }
      else
      {
        v21 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      }
      v22 = (int *)(v4 + 72);
      if ( v21 )
      {
        if ( !*v22 || (v7[46] & 2) != 0 )
        {
          goto LABEL_20;
        }
        NextHopAndSource = IppParseAncillaryData(
                             (int *)a3,
                             *(_QWORD *)(v4 + 8),
                             *(_QWORD **)(v4 + 80),
                             (unsigned int)*v22,
                             v133,
                             1,
                             0,
                             (__int64)v138,
                             (__int64 *)va);
        v64 = NextHopAndSource;
        if ( NextHopAndSource >= 0 )
        {
          if ( (_BYTE)v145 )
          {
            v142 = 1;
            if ( (unk_1402339C2 & 0x40) != 0 )
            {
              IppGetPacketCount(*(_QWORD *)v4, v19, v20, *(_QWORD *)v4);
              if ( v15 == 2 )
              {
                v104 = *(unsigned __int16 *)(v4 + 56);
              }
              McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v104, &TCPIP_SEND_SLOW_PATH, v105);
            }
          }
          goto LABEL_20;
        }
      }
      else
      {
        if ( !*v22 )
        {
          goto LABEL_20;
        }
        v142 = 1;
        if ( (unk_1402339C2 & 0x40) != 0 )
        {
          IppGetPacketCount(*(_QWORD *)v4, v19, v20, *(_QWORD *)v4);
          if ( v15 == 2 )
          {
            v103 = *(unsigned __int16 *)(v4 + 56);
          }
          else
          {
            v103 = v15;
          }
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v103, &TCPIP_SEND_SLOW_PATH, v102);
        }
        NextHopAndSource = IppProcessAncillaryData(a3, *(_QWORD **)(v4 + 80), (unsigned int)*v22, 1, (__int64)v7);
        v64 = NextHopAndSource;
        if ( NextHopAndSource >= 0 )
        {
LABEL_20:
          if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
          {
            v23 = Feature_5988_5730__private_featureState & 1;
          }
          else
          {
            v23 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
          }
          v24 = (__int64 *)(v4 + 24);
          if ( v23 )
          {
            if ( !*v24 || (v7[46] & 2) != 0 )
            {
              goto LABEL_24;
            }
            v137 = *v24;
            v63 = (*(__int64 (__fastcall **)(int *))(a3 + 176))(v7 + 58);
            v60 = IppParseSessionState(a3, *v24, v63, 0, (__int64)v138, 0LL);
          }
          else
          {
            v19 = *v24;
            if ( !*v24 )
            {
              goto LABEL_24;
            }
            v137 = *v24;
            v60 = IppProcessSessionState(a3, v19, (__int64)v7);
          }
          NextHopAndSource = v60;
          v64 = v60;
          if ( v60 < 0 )
          {
            v65 = 270;
            v66 = -536854173;
LABEL_105:
            v5 = a3;
            v13 = (int *)v132;
LABEL_262:
            v70 = v133;
            v57 = v127;
LABEL_116:
            if ( unk_1402339C6 < 0 || byte_14022EC10 )
            {
              IppLogSendDatagramsDiscard(v5, (_QWORD *)v4, (__int64)v7, v70, v65, v66);
              v64 = NextHopAndSource;
            }
            *(_DWORD *)(v70 + 140) = v64;
            if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
            {
              v73 = Feature_5988_5730__private_featureState & 1;
            }
            else
            {
              v73 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
            }
            if ( v73 )
            {
              IppCleanupParsedAncillaryData((__int64)v138);
            }
            v132 = (char *)v13;
            IppCleanupSendState(v7);
            LOBYTE(v74) = 1;
            IppCompleteAndFreePacketList(v7, v74);
            v56 = v135;
LABEL_78:
            v58 = (int *)a3;
LABEL_79:
            if ( v130 )
            {
              if ( !v56 )
              {
                PplFreeToLookasideList((__int64)IppControlPool, v7);
              }
              if ( v132 )
              {
                PplFreeToLookasideList((__int64)IppJoinPathArgsPool, v132);
              }
            }
            else
            {
              --*v11;
            }
            if ( v56 )
            {
              IppSendBatchReturnRequest(v58, v57);
            }
            v59 = v134;
            goto LABEL_84;
          }
LABEL_24:
          if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
          {
            v25 = Feature_5988_5730__private_featureState & 1;
          }
          else
          {
            v25 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
          }
          if ( v25 )
          {
            if ( !*(_DWORD *)(v4 + 168) || (v7[46] & 2) != 0 )
            {
              goto LABEL_28;
            }
            NextHopAndSource = IppParseAncillaryData(
                                 (int *)a3,
                                 *(_QWORD *)(v4 + 8),
                                 *(_QWORD **)(v4 + 176),
                                 *(unsigned int *)(v4 + 168),
                                 v133,
                                 0,
                                 0,
                                 (__int64)v138,
                                 (__int64 *)va);
            v64 = NextHopAndSource;
            if ( NextHopAndSource >= 0 )
            {
              if ( (_BYTE)v145 )
              {
                v142 = 1;
                if ( (unk_1402339C2 & 0x40) != 0 )
                {
                  IppGetPacketCount(*(_QWORD *)v4, v109, v110, *(_QWORD *)v4);
                  if ( v113 == 2 )
                  {
                    v111 = *(unsigned __int16 *)(v4 + 56);
                  }
                  McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v111, &TCPIP_SEND_SLOW_PATH, v112);
                }
              }
              goto LABEL_28;
            }
            v66 = -536854172;
          }
          else
          {
            if ( !*(_DWORD *)(v4 + 168) )
            {
              goto LABEL_28;
            }
            v142 = 1;
            if ( (unk_1402339C2 & 0x40) != 0 )
            {
              IppGetPacketCount(*(_QWORD *)v4, v19, v20, *(_QWORD *)v4);
              if ( v108 == 2 )
              {
                v106 = *(unsigned __int16 *)(v4 + 56);
              }
              McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v106, &TCPIP_SEND_SLOW_PATH, v107);
            }
            NextHopAndSource = IppProcessAncillaryData(
                                 a3,
                                 *(_QWORD **)(v4 + 176),
                                 *(unsigned int *)(v4 + 168),
                                 0,
                                 (__int64)v7);
            v64 = NextHopAndSource;
            if ( NextHopAndSource >= 0 )
            {
LABEL_28:
              if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
              {
                v26 = Feature_5988_5730__private_featureState & 1;
              }
              else
              {
                v26 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
              }
              if ( v26 )
              {
                IppMoveParsedDataToControl((__int64)v138, (__int64)v7);
              }
              v27 = (const IN6_ADDR *)*((_QWORD *)v7 + 31);
              if ( !v27 )
              {
                *((_QWORD *)v7 + 31) = v7 + 58;
                v27 = (const IN6_ADDR *)(v7 + 58);
              }
              v28 = *(unsigned __int16 *)(v4 + 56);
              v7[8] = v28;
              v29 = *(_QWORD *)(v4 + 32);
              *((_QWORD *)v7 + 26) = v29;
              if ( v29 )
              {
                *((_QWORD *)v7 + 28) = *(_QWORD *)v29;
                v30 = *(_QWORD *)(v4 + 40);
                if ( v30 )
                {
                  v31 = (char *)(v7 + 54);
                  *((_QWORD *)v7 + 27) = v30;
LABEL_37:
                  v5 = a3;
                  v13 = (int *)v132;
LABEL_38:
                  if ( (*((_BYTE *)v7 + 185) & 0x10) != 0 && **(_DWORD **)v31 == 1701736521 )
                  {
                    v67 = RtlCompareMemory(
                            (const void *)(*(_QWORD *)v31 + 168LL),
                            *((const void **)v7 + 31),
                            *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL));
                    v69 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
                    if ( v67 != v69 )
                    {
                      NextHopAndSource = -1073741811;
                      goto LABEL_114;
                    }
                  }
                  if ( *((_WORD *)v7 + 25) || *((_WORD *)v7 + 24) )
                  {
                    v88 = *(_QWORD *)(*(_QWORD *)v4 + 160LL);
                    v89 = *(_QWORD *)(*(_QWORD *)v31 + 8LL);
                    if ( (_DWORD)v88 && (v88 & 0x40000000) == 0 && (*(_DWORD *)(v89 + 836) & 0xC) != 4 )
                    {
                      v64 = -1073741637;
                      v65 = 266;
                      NextHopAndSource = -1073741637;
                      v66 = -536854162;
                      goto LABEL_262;
                    }
                    if ( *(_DWORD *)(*(_QWORD *)v4 + 320LL) && (*(_DWORD *)(v89 + 892) & 3) != 1 )
                    {
                      v64 = -1073741637;
                      v65 = 266;
                      NextHopAndSource = -1073741637;
                      v66 = -536854161;
                      goto LABEL_262;
                    }
                  }
                  v32 = (_DWORD *)*((_QWORD *)v7 + 27);
                  *((_QWORD *)v7 + 25) = **(_QWORD **)(*((_QWORD *)v7 + 28) + 8LL);
                  v7[64] = NlppNextHopAddressType(v32);
                  v33 = *(_BYTE *)(v4 + 192);
                  v34 = v33;
                  LOBYTE(v34) = *((_BYTE *)v7 + 187) ^ (*((_BYTE *)v7 + 187) ^ (2 * v33)) & 2;
                  *((_BYTE *)v7 + 187) = v34;
                  if ( (v33 & 1) != 0 && *(_DWORD *)(*((_QWORD *)v7 + 1) + 320LL) )
                  {
                    IppFixupDatagramForUsoInjection(v5, (__int64)v7);
                    v136 = -1;
                  }
                  IppProcessDefaults(v34, *(_WORD *)(v4 + 64), *(_WORD *)(v4 + 56), (__int64)v7);
                  if ( *(_BYTE *)(v4 + 186) )
                  {
LABEL_51:
                    if ( (*((_BYTE *)v7 + 186) & 2) == 0 )
                    {
                      v40 = *((_QWORD *)v7 + 1);
                      if ( *(_QWORD *)(v40 + 168) )
                      {
                        v96 = *((_QWORD *)v7 + 27);
                        LOBYTE(v145) = 0;
                        NetBufferListTrafficClass2 = NetioQueryNetBufferListTrafficClass2(
                                                       v40,
                                                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v96 + 8) + 48LL) + 56LL),
                                                       (__int64)va);
                        if ( !(_BYTE)v145 )
                        {
                          *((_BYTE *)v7 + 186) |= 2u;
                          v7[10] = NetBufferListTrafficClass2;
                        }
                      }
                      if ( (*((_BYTE *)v7 + 186) & 2) == 0 )
                      {
                        goto LABEL_54;
                      }
                    }
                    v142 = 1;
                    if ( (unk_1402339C2 & 0x40) != 0 )
                    {
                      v41 = v125;
                      IppGetPacketCount(*(_QWORD *)v4, v35, v36, *(_QWORD *)v4);
                      if ( v125 == 2 )
                      {
                        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                          *(unsigned __int16 *)(v4 + 56),
                          &TCPIP_SEND_SLOW_PATH,
                          v122);
                      }
                      else
                      {
                        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v121, &TCPIP_SEND_SLOW_PATH, v122);
                      }
                    }
                    else
                    {
LABEL_54:
                      v41 = v125;
                    }
                    if ( !*(_BYTE *)(v4 + 185) )
                    {
                      goto LABEL_75;
                    }
                    if ( (*(_DWORD *)(*((_QWORD *)v7 + 1) + 136LL) & 0x400000) != 0 )
                    {
                      if ( (unk_1402339C2 & 0x40) == 0 )
                      {
                        goto LABEL_75;
                      }
                      IppGetPacketCount(*(_QWORD *)v4, v35, v36, *(_QWORD *)v4);
                      if ( v41 == 2 )
                      {
                        v55 = *(unsigned __int16 *)(v4 + 56);
                        goto LABEL_74;
                      }
                    }
                    else
                    {
                      v42 = *(_QWORD *)(v4 + 40);
                      v43 = *(_QWORD *)(v4 + 32);
                      if ( v42 && v43 )
                      {
                        v44 = *(_QWORD *)(v42 + 8);
                        v45 = *(_DWORD *)(v42 + 24);
                        v129 = v44;
                        if ( *(_DWORD *)v42 == 1701736521 )
                        {
                          if ( v45 != 1 )
                          {
                            if ( v45 != 3
                              || *(_DWORD *)(v42 + 28) != 6
                              || *(int *)(a3 + 19696) < 1
                              || (v123 = *(_QWORD *)(*(_QWORD *)v43 + 8LL), v44 != v123)
                              || (*(_BYTE *)(v123 + 394) & 8) != 0
                              || *(_DWORD *)(v44 + 40) > 1u
                              || !v7[9] )
                            {
                              if ( (unk_1402339C2 & 0x40) != 0 )
                              {
                                IppGetPacketCount(*(_QWORD *)v4, v35, v36, *(_QWORD *)v4);
                                v52 = *(_QWORD *)v43;
                                v53 = *(__int64 **)(*(_QWORD *)v43 + 16LL);
                                if ( v125 == 2 )
                                {
                                  goto LABEL_73;
                                }
                                goto LABEL_110;
                              }
                              goto LABEL_75;
                            }
                            goto LABEL_62;
                          }
                          if ( !IppDoesNeighborNeedResolution((_DWORD *)v42, v44) )
                          {
LABEL_62:
                            v45 = *(_DWORD *)(v42 + 24);
LABEL_63:
                            if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
                            {
                              v46 = Feature_5988_5730__private_featureState & 1;
                            }
                            else
                            {
                              v46 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
                            }
                            if ( v46 )
                            {
                              if ( !IsSessionStateFastPathCompatible(v137, v45) )
                              {
                                if ( (unk_1402339C2 & 0x40) == 0 )
                                {
                                  goto LABEL_75;
                                }
                                IppGetPacketCount(*(_QWORD *)v4, v47, v48, *(_QWORD *)v4);
                                v52 = *(_QWORD *)v43;
                                v53 = *(__int64 **)(*(_QWORD *)v43 + 16LL);
                                if ( v125 == 2 )
                                {
LABEL_73:
                                  v55 = *v53;
LABEL_74:
                                  McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v55, &TCPIP_SEND_SLOW_PATH, v51);
                                  goto LABEL_75;
                                }
                                goto LABEL_110;
                              }
                            }
                            else if ( !IsSessionStateFastPathCompatible_scrap(v137, v45, (__int64 *)va) )
                            {
                              if ( (unk_1402339C2 & 0x40) != 0 )
                              {
                                IppGetPacketCount(*(_QWORD *)v4, v98, v99, *(_QWORD *)v4);
                                v52 = *(_QWORD *)v43;
                                v53 = *(__int64 **)(*(_QWORD *)v43 + 16LL);
                                if ( v125 == 2 )
                                {
                                  goto LABEL_73;
                                }
                                goto LABEL_110;
                              }
                              goto LABEL_75;
                            }
                            v145 = 18LL * (v125 & 1);
                            if ( !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation
                                                                                    + v145
                                                                                    + 10))
                              || **(_DWORD **)(v4 + 40) == 1634496585
                              && !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation
                                                                                    + v145
                                                                                    + 8)) )
                            {
                              if ( (unk_1402339C2 & 0x40) == 0 )
                              {
                                goto LABEL_75;
                              }
                              IppGetPacketCount(*(_QWORD *)v4, v49, v50, *(_QWORD *)v4);
                              v52 = *(_QWORD *)v43;
                              v53 = *(__int64 **)(*(_QWORD *)v43 + 16LL);
                              if ( v125 == 2 )
                              {
                                goto LABEL_73;
                              }
                              goto LABEL_110;
                            }
                            if ( !v126 )
                            {
                              if ( *(_DWORD *)(*(_QWORD *)(v129 + 48) + 12LL) != 6 )
                              {
                                if ( (unk_1402339C2 & 0x40) == 0 )
                                {
                                  goto LABEL_75;
                                }
                                IppGetPacketCount(*(_QWORD *)v4, v129, v50, *(_QWORD *)v4);
                                v52 = *(_QWORD *)v43;
                                v53 = *(__int64 **)(*(_QWORD *)v43 + 16LL);
                                if ( v54 == 2 )
                                {
                                  goto LABEL_73;
                                }
LABEL_110:
                                McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                  v52,
                                  &TCPIP_SEND_SLOW_PATH,
                                  *(unsigned __int16 *)(v4 + 56));
                                goto LABEL_75;
                              }
                              if ( *(_WORD *)(v4 + 56) == 6 )
                              {
                                if ( (*(_BYTE *)(v129 + 128) & 0x20) == 0 )
                                {
                                  if ( (unk_1402339C2 & 0x40) != 0 )
                                  {
                                    IppGetPacketCount(*(_QWORD *)v4, v129, v50, *(_QWORD *)v4);
                                    v55 = *(_QWORD *)v43;
                                    if ( v125 == 2 )
                                    {
                                      v55 = **(_QWORD **)(*(_QWORD *)v43 + 16LL);
                                    }
                                    goto LABEL_74;
                                  }
                                  goto LABEL_75;
                                }
                              }
                              else if ( (*(_BYTE *)(v129 + 395) & 4) == 0 )
                              {
                                if ( (unk_1402339C2 & 0x40) != 0 )
                                {
                                  IppGetPacketCount(*(_QWORD *)v4, v129, v50, *(_QWORD *)v4);
                                  v55 = *(_QWORD *)v43;
                                  if ( v125 == 2 )
                                  {
                                    v55 = **(_QWORD **)(*(_QWORD *)v43 + 16LL);
                                  }
                                  goto LABEL_74;
                                }
                                goto LABEL_75;
                              }
                            }
                            if ( *(_DWORD *)(v129 + 416) )
                            {
                              if ( (unk_1402339C2 & 0x40) != 0 )
                              {
                                IppGetPacketCount(*(_QWORD *)v4, v129, v50, *(_QWORD *)v4);
                                v52 = *(_QWORD *)v43;
                                v53 = *(__int64 **)(*(_QWORD *)v43 + 16LL);
                                if ( v125 == 2 )
                                {
                                  goto LABEL_73;
                                }
                                goto LABEL_110;
                              }
                              goto LABEL_75;
                            }
                            if ( !v133
                              || *(_QWORD *)v133
                              || *(_QWORD *)(v133 + 112)
                              || !*(_QWORD *)(v133 + 8)
                              || *(_DWORD *)(v133 + 140) )
                            {
                              if ( (unk_1402339C2 & 0x40) != 0 )
                              {
                                IppGetPacketCount(*(_QWORD *)v4, v129, v50, *(_QWORD *)v4);
                                v52 = *(_QWORD *)v43;
                                v53 = *(__int64 **)(*(_QWORD *)v43 + 16LL);
                                if ( v125 == 2 )
                                {
                                  goto LABEL_73;
                                }
                                goto LABEL_110;
                              }
                              goto LABEL_75;
                            }
                            v75 = *(_WORD *)(a3 + 28);
                            v76 = *((unsigned __int8 *)&AddressFamilyInformation + 18 * (v125 & 1) + 2);
                            v131 = *((unsigned __int8 *)&AddressFamilyInformation + 18 * (v125 & 1) + 2);
                            LOWORD(v145) = v75;
                            if ( v126 )
                            {
                              if ( (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(
                                                   *(_QWORD *)(v4 + 8),
                                                   v75,
                                                   v133) )
                              {
                                if ( (unk_1402339C2 & 0x40) != 0 )
                                {
                                  IppGetPacketCount(*(_QWORD *)v4, v90, v91, *(_QWORD *)v4);
                                  v52 = *(_QWORD *)v43;
                                  v53 = *(__int64 **)(*(_QWORD *)v43 + 16LL);
                                  if ( v92 == 2 )
                                  {
                                    goto LABEL_73;
                                  }
                                  goto LABEL_110;
                                }
LABEL_75:
                                v56 = v135;
                                v7[24] = *(_DWORD *)(v4 + 52);
                                *((_WORD *)v7 + 46) = v136;
                                *((_WORD *)v7 + 52) = *(_WORD *)(v4 + 56);
                                v7[25] = *(_DWORD *)(v4 + 68);
                                if ( !v135
                                  || (int)IppBatchSendPacket(
                                            (__int64)v7,
                                            *(_BYTE *)(v4 + 189),
                                            *(_BYTE *)(v4 + 190),
                                            *(_BYTE *)(v4 + 191)) < 0 )
                                {
                                  IppPacketizeDatagrams((int)v7);
                                }
                                v57 = v127;
                                goto LABEL_78;
                              }
                            }
                            else
                            {
                              if ( *(_DWORD *)(v43 + 112) < *(_DWORD *)(*(_QWORD *)(v42 + 16) + 92LL) )
                              {
                                if ( (int *)a3 != &Ipv4Global || (v100 = 240, (*(_BYTE *)(v43 + 40) & 8) != 0) )
                                {
                                  v100 = *(_DWORD *)(v129 + 444);
                                }
                                v101 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                     / 0x2710uLL
                                     * (unsigned __int128)0x624DD2F1A9FBE77uLL;
                                if ( (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4)
                                   - *(_DWORD *)(v43 + 116) >= v100 )
                                {
                                  goto LABEL_325;
                                }
                              }
                              if ( *(_WORD *)(v4 + 56) == 17
                                && IppIsFragNeededForNbl(v133, *(_DWORD *)(v43 + 112) - v76) )
                              {
LABEL_325:
                                if ( (unk_1402339C2 & 0x40) != 0 )
                                {
                                  IppGetPacketCount(*(_QWORD *)v4, *((__int64 *)&v101 + 1), v76, *(_QWORD *)v4);
                                  v52 = *(_QWORD *)v43;
                                  v53 = *(__int64 **)(*(_QWORD *)v43 + 16LL);
                                  if ( v124 == 2 )
                                  {
                                    goto LABEL_73;
                                  }
                                  goto LABEL_110;
                                }
                                goto LABEL_75;
                              }
                            }
                            if ( !v142 )
                            {
                              if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
                              {
                                v77 = Feature_5988_5730__private_featureState & 1;
                              }
                              else
                              {
                                v77 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
                              }
                              if ( v77 )
                              {
                                if ( LODWORD(v138[3]) == -1 )
                                {
                                  if ( v45 == 3 )
                                  {
                                    LODWORD(v138[3]) = 1;
                                  }
                                  else if ( *(_BYTE *)(v129 + 448) )
                                  {
                                    LODWORD(v138[3]) = *(unsigned __int8 *)(v129 + 448);
                                  }
                                  else
                                  {
                                    LODWORD(v138[3]) = *(unsigned __int8 *)(*(_QWORD *)v129 + 65LL);
                                  }
                                }
                                if ( HIDWORD(v138[3]) == 255 )
                                {
                                  HIDWORD(v138[3]) = 0;
                                }
                              }
                              v58 = (int *)a3;
                              if ( v126 )
                              {
                                v7[24] = *(_DWORD *)(v4 + 52);
                                *((_WORD *)v7 + 46) = v136;
                                IppPreparePacketChecksum(a3, (__int64)v7);
                                IpNlpFastContinueSendLoopbackDatagrams(
                                  0LL,
                                  v131,
                                  v129,
                                  v4,
                                  a3,
                                  a2,
                                  v7[9],
                                  v11,
                                  v7,
                                  (UINT8 *)v138);
                              }
                              else
                              {
                                IpNlpFastContinueSendDatagrams(
                                  0LL,
                                  v131,
                                  v129,
                                  v4,
                                  a3,
                                  v42,
                                  a2,
                                  v7[9],
                                  0,
                                  (__int64)v138);
                              }
                              v56 = v135;
                              v57 = v127;
                              goto LABEL_79;
                            }
                            goto LABEL_75;
                          }
                          if ( *(_DWORD *)(v42 + 28) >= 2u )
                          {
                            IppResolveNeighbor(v42, 0LL, 0, 0);
                            goto LABEL_62;
                          }
                        }
                        else
                        {
                          v126 = 1;
                          if ( v45 == 1 && *(_BYTE *)(v4 + 187) )
                          {
                            goto LABEL_63;
                          }
                        }
                        if ( (unk_1402339C2 & 0x40) == 0 )
                        {
                          goto LABEL_75;
                        }
                        IppGetPacketCount(*(_QWORD *)v4, v35, v36, *(_QWORD *)v4);
                        v52 = *(_QWORD *)v43;
                        v53 = *(__int64 **)(*(_QWORD *)v43 + 16LL);
                        if ( v125 == 2 )
                        {
                          goto LABEL_73;
                        }
                        goto LABEL_110;
                      }
                      if ( (unk_1402339C2 & 0x40) == 0 )
                      {
                        goto LABEL_75;
                      }
                      if ( v41 == 2 )
                      {
                        IppGetPacketCount(*(_QWORD *)v4, v35, v36, *(_QWORD *)v4);
                        v55 = *(unsigned __int16 *)(v4 + 56);
                        goto LABEL_74;
                      }
                      IppGetPacketCount(*(_QWORD *)v4, v35, v36, *(_QWORD *)v4);
                    }
                    v55 = v41;
                    goto LABEL_74;
                  }
                  v141[0] = *((_QWORD *)v7 + 28);
                  v141[1] = v7 + 58;
                  LODWORD(v141[2]) = v7[64];
                  v141[3] = *((_QWORD *)v7 + 27);
                  v141[4] = *(_QWORD *)(*((_QWORD *)v7 + 27) + 8LL);
                  v37 = *((_QWORD *)v7 + 27);
                  if ( *(_DWORD *)v37 == 1701736521 )
                  {
                    v38 = *(_DWORD *)(*(_QWORD *)(v37 + 16) + 24LL);
                  }
                  else
                  {
                    v38 = 0;
                  }
                  LODWORD(v141[5]) = v38;
                  if ( **((_DWORD **)v7 + 27) != 1634496585 )
                  {
                    goto LABEL_46;
                  }
                  v86 = v7[64];
                  if ( v86 == 3 )
                  {
                    if ( (*((_BYTE *)v7 + 186) & 0x10) == 0 )
                    {
LABEL_46:
                      BYTE4(v141[5]) = 0;
LABEL_47:
                      v141[7] = *((_QWORD *)v7 + 26);
                      LODWORD(v141[8]) = *(_DWORD *)(v4 + 136);
                      v141[9] = *(_QWORD *)(v4 + 80);
                      LODWORD(v141[10]) = *(_DWORD *)(v4 + 72);
                      v141[11] = *((_QWORD *)v7 + 8);
                      LODWORD(v141[12]) = v7[11];
                      BYTE4(v141[10]) = v7[8] == 6 && *(_QWORD *)(v4 + 16);
                      v141[6] = *((_QWORD *)v7 + 1);
                      v39 = IppInspectLocalDatagramsOut(
                              *(_DWORD *)(v5 + 24),
                              (__int64)v141,
                              v7[8],
                              a4,
                              (__int16 *)v7 + 94,
                              v7[49]);
                      if ( v39 >= 1 )
                      {
                        if ( (unsigned int)(v39 - 1) <= 1 )
                        {
                          v64 = -1073741285;
                          v65 = 9;
                          NextHopAndSource = -1073741285;
                        }
                        else
                        {
                          v64 = NextHopAndSource;
                          v65 = 257;
                        }
                        v70 = v133;
                        v66 = -536854160;
                        v57 = v127;
                        goto LABEL_116;
                      }
                      goto LABEL_51;
                    }
                  }
                  else if ( v86 == 4 && (*((_BYTE *)v7 + 186) & 0x20) == 0 )
                  {
                    goto LABEL_46;
                  }
                  BYTE4(v141[5]) = 1;
                  goto LABEL_47;
                }
                if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v29 + 8LL) + 20LL) != *(_DWORD *)(*((_QWORD *)v7 + 26) + 24LL) )
                {
                  IppValidatePath(*((__int64 **)v7 + 26));
                }
                NextHopFromPath = IppGetNextHopFromPath(*((_QWORD **)v7 + 26));
                v31 = (char *)(v7 + 54);
                *((_QWORD *)v7 + 27) = NextHopFromPath;
                if ( NextHopFromPath )
                {
                  *((_BYTE *)v7 + 184) |= 0x80u;
                  goto LABEL_37;
                }
                v5 = a3;
                v13 = (int *)v132;
                NextHopAndSource = -1073741275;
              }
              else
              {
                if ( *(_QWORD *)(v4 + 40) )
                {
                  v31 = (char *)(v7 + 54);
                  v5 = a3;
                  v13 = (int *)v132;
                  *((_QWORD *)v7 + 28) = *(_QWORD *)(v4 + 112);
                  *((_QWORD *)v7 + 27) = *(_QWORD *)(v4 + 40);
                  goto LABEL_38;
                }
                if ( v28 == 6 && !*v22 )
                {
                  v114 = *(_QWORD *)(v4 + 112);
                  if ( v114 )
                  {
                    v115 = *(__int64 **)(v114 + 8);
                    LODWORD(v145) = *(_DWORD *)(v4 + 136);
                    v140 = 0LL;
                    if ( !IppCanonicalizeScopeId(*v115, v27, (int *)va) )
                    {
                      v5 = a3;
                      v13 = (int *)v132;
                      NextHopAndSource = -1073741305;
                      goto LABEL_114;
                    }
                    NextHopAndSource = IppValidateRouteLookup(
                                         **(_QWORD **)(v114 + 8),
                                         *((IN_ADDR **)v7 + 31),
                                         (int *)va,
                                         *(_QWORD *)(v114 + 8),
                                         v114);
                    if ( NextHopAndSource < 0 )
                    {
                      v5 = a3;
                      v13 = (int *)v132;
                      goto LABEL_114;
                    }
                    v116 = v145;
                    Path = (_QWORD *)IppFindPath(
                                       **(_QWORD **)(v114 + 8),
                                       0LL,
                                       *((const void **)v7 + 31),
                                       v145,
                                       *(_QWORD *)(v114 + 8),
                                       v114);
                    *((_QWORD *)v7 + 26) = Path;
                    v31 = (char *)(v7 + 54);
                    if ( Path )
                    {
                      *((_BYTE *)v7 + 184) |= 0x20u;
                      v118 = IppGetNextHopFromPath(Path);
                      *(_QWORD *)v31 = v118;
                      if ( !v118 )
                      {
                        v5 = a3;
                        v13 = (int *)v132;
                        NextHopAndSource = -1073741275;
                        goto LABEL_114;
                      }
                      v119 = (_QWORD *)*((_QWORD *)v7 + 26);
                      *((_BYTE *)v7 + 184) |= 0x80u;
                      *((_QWORD *)v7 + 28) = *v119;
                    }
                    else
                    {
                      NextHopAndSource = IppFindNextHopAndSource(
                                           **(_QWORD **)(v114 + 8),
                                           *(_QWORD *)(v114 + 8),
                                           *((_QWORD *)v7 + 31),
                                           v116,
                                           v114,
                                           v7 + 54,
                                           &v140,
                                           0LL,
                                           0LL);
                      if ( NextHopAndSource < 0 )
                      {
                        v5 = a3;
                        v13 = (int *)v132;
                        goto LABEL_114;
                      }
                      v120 = v140;
                      *((_BYTE *)v7 + 184) |= 0xC0u;
                      *((_QWORD *)v7 + 28) = v120;
                    }
                    v5 = a3;
                    v13 = (int *)v132;
                    goto LABEL_38;
                  }
                }
                v82 = v132;
                if ( !v132 )
                {
                  v132 = (char *)PplAllocateFromLookasideList((__int64)IppJoinPathArgsPool);
                  v82 = v132;
                  if ( !v132 )
                  {
                    if ( unk_1402339C3 < 0 )
                    {
                      McTemplateK0z_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_MEMORY_FAILURES,
                        v68,
                        L"join path arguments (IPNG)");
                    }
                    v5 = a3;
                    v13 = 0LL;
                    NextHopAndSource = -1073741670;
                    goto LABEL_114;
                  }
                }
                memset(v82, 0, 0xA0uLL);
                *(_OWORD *)v82 = *(_OWORD *)(v4 + 152);
                v82[2] = *v24;
                v83 = *v22;
                v13 = (int *)v132;
                v5 = a3;
                *((_DWORD *)v132 + 6) = v83;
                *((_QWORD *)v132 + 4) = *(_QWORD *)(v4 + 80);
                *(_OWORD *)(v132 + 40) = *(_OWORD *)(v4 + 96);
                *((_DWORD *)v132 + 14) = *(_DWORD *)(v4 + 136);
                *((_QWORD *)v132 + 8) = *((_QWORD *)v7 + 31);
                *(_OWORD *)(v132 + 72) = *(_OWORD *)(v4 + 112);
                *((_QWORD *)v132 + 11) = *(_QWORD *)(v4 + 128);
                NextHopAndSource = IppJoinPath(a3, (__int64)v132);
                if ( NextHopAndSource >= 0 )
                {
                  v84 = (_QWORD *)*((_QWORD *)v132 + 15);
                  *((_BYTE *)v7 + 184) |= 0x20u;
                  *((_QWORD *)v7 + 26) = v84;
                  *((_QWORD *)v7 + 28) = *v84;
                  v85 = IppGetNextHopFromPath(v84);
                  v31 = (char *)(v7 + 54);
                  *((_QWORD *)v7 + 27) = v85;
                  if ( v85 )
                  {
                    *((_BYTE *)v7 + 184) |= 0x80u;
                    goto LABEL_38;
                  }
                  NextHopAndSource = -1073741275;
                }
              }
LABEL_114:
              v57 = v127;
              v70 = v133;
              PacketCount = IppGetPacketCount(v133, v69, v68, *(_QWORD *)(v5 + 20264) + ((unsigned __int64)v127 << 8));
              *(_DWORD *)(v72 + 164) += PacketCount;
              v64 = NextHopAndSource;
              if ( v65 == 294 )
              {
                v65 = 267;
              }
              goto LABEL_116;
            }
            v66 = -536854172;
          }
LABEL_261:
          v65 = 268;
          goto LABEL_105;
        }
      }
      v66 = -536854174;
      goto LABEL_261;
    }
    v17 = *(unsigned __int16 *)(v4 + 56);
    if ( v17 == 17 )
    {
      goto LABEL_12;
    }
    v61 = v17 - 1;
    if ( v61 )
    {
      v62 = v61 - 5;
      if ( !v62 )
      {
LABEL_12:
        v7[47] = *v16;
LABEL_13:
        v7[49] = *(_DWORD *)(v4 + 60);
        goto LABEL_14;
      }
      if ( v62 != 52 )
      {
        goto LABEL_13;
      }
    }
    *(_QWORD *)(v7 + 47) = *(_QWORD *)v16;
    goto LABEL_13;
  }
  if ( v8 || (v7 = (int *)PplAllocateFromLookasideList((__int64)IppControlPool)) != 0LL )
  {
    v13 = 0LL;
    v130 = 1;
    goto LABEL_6;
  }
  if ( unk_1402339C3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v95, L"control (IPNG)");
  }
  *(_DWORD *)(v133 + 140) = -1073741670;
  if ( unk_1402339C6 < 0 || byte_14022EC10 )
  {
    IppLogSendDatagramsDiscard(v5, (_QWORD *)v4, 0LL, v133, 264, -536854176);
  }
  LOBYTE(v94) = 1;
  NetioDereferenceNetBufferListChain(v133, v94);
  v59 = v9;
LABEL_84:
  KeLowerIrql(v59);
}
