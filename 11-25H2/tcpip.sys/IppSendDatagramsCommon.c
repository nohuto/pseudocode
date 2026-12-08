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
  int v19; // eax
  int *v20; // rbx
  int v21; // eax
  __int64 *v22; // r15
  int v23; // eax
  int v24; // eax
  const IN6_ADDR *v25; // rdx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rax
  char *v29; // r15
  _DWORD *v30; // rcx
  unsigned __int8 v31; // dl
  __int64 v32; // rcx
  __int64 v33; // rcx
  int v34; // eax
  int v35; // eax
  __int64 v36; // r9
  unsigned __int16 v37; // r13
  __int64 v38; // rbx
  __int64 v39; // r15
  __int64 v40; // rcx
  int v41; // r13d
  int v42; // eax
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 *v45; // rdx
  int v46; // r11d
  __int64 v47; // rcx
  char v48; // bl
  unsigned int v49; // r15d
  int *v50; // r13
  KIRQL v51; // cl
  int v52; // eax
  int v53; // ecx
  int v54; // ecx
  int v55; // eax
  int v56; // ecx
  int v57; // r11d
  int v58; // r10d
  __int64 v59; // rdi
  int PacketCount; // eax
  __int64 v61; // r9
  int v62; // eax
  __int64 v63; // rdx
  __int16 v64; // r10
  int v65; // r8d
  int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // r8
  _QWORD *v69; // r13
  int v70; // eax
  _QWORD *v71; // rcx
  __int64 v72; // rax
  int v73; // eax
  __int64 NextHopFromPath; // rax
  __int64 v75; // rdx
  __int64 v76; // r8
  int v77; // r10d
  char v78; // r10
  __int64 v79; // rdx
  __int64 v80; // r8
  __int64 v81; // r8
  __int64 v82; // rax
  unsigned __int8 NetBufferListTrafficClass2; // al
  unsigned int v84; // r9d
  __int64 v85; // r8
  __int64 v86; // rcx
  __int64 v87; // rcx
  __int64 v88; // r8
  __int64 v89; // rcx
  __int64 v90; // r8
  int v91; // r10d
  __int64 v92; // rcx
  __int64 v93; // r8
  int v94; // r10d
  __int64 v95; // r13
  __int64 *v96; // rcx
  unsigned int v97; // ebx
  _QWORD *Path; // rax
  __int64 v99; // rax
  _QWORD *v100; // rax
  __int64 v101; // rax
  __int64 v102; // rcx
  __int64 v103; // r8
  __int64 v104; // rax
  int v105; // r10d
  unsigned __int16 v106; // [rsp+80h] [rbp-80h]
  char v107; // [rsp+82h] [rbp-7Eh]
  unsigned int v108; // [rsp+84h] [rbp-7Ch]
  int NextHopAndSource; // [rsp+88h] [rbp-78h]
  __int64 v110; // [rsp+88h] [rbp-78h]
  char v111; // [rsp+90h] [rbp-70h]
  int v112; // [rsp+94h] [rbp-6Ch]
  char *v113; // [rsp+98h] [rbp-68h]
  __int64 v114; // [rsp+A0h] [rbp-60h]
  KIRQL v115; // [rsp+A8h] [rbp-58h]
  char v116; // [rsp+ACh] [rbp-54h]
  __int16 v117; // [rsp+B0h] [rbp-50h]
  __int64 v118; // [rsp+B8h] [rbp-48h]
  __int64 v119[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v120; // [rsp+E0h] [rbp-20h]
  __int64 v121; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v122[20]; // [rsp+100h] [rbp+0h] BYREF
  char v123; // [rsp+1B0h] [rbp+B0h]
  __int64 v126; // [rsp+1D0h] [rbp+D0h] BYREF
  va_list va; // [rsp+1D0h] [rbp+D0h]
  va_list va1; // [rsp+1D8h] [rbp+D8h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v126 = va_arg(va1, _QWORD);
  v4 = v126;
  v5 = a3;
  NextHopAndSource = 0;
  v7 = 0LL;
  v113 = 0LL;
  v8 = 0;
  v111 = 0;
  v116 = 0;
  v107 = 0;
  memset(v122, 0, 0x68uLL);
  v117 = *(_WORD *)(v126 + 48);
  v114 = *(_QWORD *)v126;
  v118 = 0LL;
  v123 = 0;
  memset(v119, 0, sizeof(v119));
  LOBYTE(v126) = 0;
  v120 = 0LL;
  v9 = KfRaiseIrql(2u);
  v115 = v9;
  LODWORD(v10) = HIDWORD(KeGetPcr()[1].LockArray);
  v108 = v10;
  v11 = (int *)*((_QWORD *)SendPerProcessorState + v10);
  if ( *(_BYTE *)(v4 + 188) )
  {
    v8 = 0;
    v7 = IppSendBatchAllocatedRequest((int *)v5, v10);
    if ( v7 )
    {
      v8 = v78;
    }
    v116 = v8;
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
    v113 = (char *)v13;
LABEL_6:
    memset(v7, 0, 0x150uLL);
    IppInitializeOnStackControlForLocalSend((__int64)v7, a2, v114);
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
      v119[3] = 0xFFFFFFFFFFLL;
      memset(v119, 0, 24);
      HIDWORD(v120) = 0;
      LODWORD(v120) = -1;
      *(_QWORD *)((char *)&v120 + 4) = (unsigned __int8)(2 * (a2 & 2));
    }
    *((_BYTE *)v7 + 186) ^= (*((_BYTE *)v7 + 186) ^ (4 * *(_BYTE *)(v4 + 184))) & 4;
    v15 = *(unsigned __int16 *)(v5 + 28);
    v16 = *(int **)(v4 + 16);
    v106 = *(_WORD *)(v5 + 28);
    if ( !v16 )
    {
      NextHopAndSource = IppProcessRawData(v5, v4, (__int64)v7);
      v56 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v59 = v114;
        v57 = 269;
        v49 = v108;
        v58 = -536854175;
        goto LABEL_116;
      }
      v123 = 1;
      if ( (unk_1402338A2 & 0x40) != 0 )
      {
        IppGetPacketCount(*(_QWORD *)v4);
        if ( v15 == 2 )
        {
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(*(unsigned __int16 *)(v4 + 56), &TCPIP_SEND_SLOW_PATH, v68);
        }
        else
        {
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v67, &TCPIP_SEND_SLOW_PATH, v68);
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
        v19 = Feature_5988_5730__private_featureState & 1;
      }
      else
      {
        v19 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      }
      v20 = (int *)(v4 + 72);
      if ( v19 )
      {
        if ( !*v20 || (v7[46] & 2) != 0 )
        {
          goto LABEL_20;
        }
        NextHopAndSource = IppParseAncillaryData(
                             (int *)a3,
                             *(_QWORD *)(v4 + 8),
                             *(_QWORD **)(v4 + 80),
                             (unsigned int)*v20,
                             v114,
                             1,
                             0,
                             (__int64)v119,
                             (__int64 *)va);
        v56 = NextHopAndSource;
        if ( NextHopAndSource >= 0 )
        {
          if ( (_BYTE)v126 )
          {
            v123 = 1;
            if ( (unk_1402338A2 & 0x40) != 0 )
            {
              IppGetPacketCount(*(_QWORD *)v4);
              if ( v15 == 2 )
              {
                v87 = *(unsigned __int16 *)(v4 + 56);
              }
              McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v87, &TCPIP_SEND_SLOW_PATH, v88);
            }
          }
          goto LABEL_20;
        }
      }
      else
      {
        if ( !*v20 )
        {
          goto LABEL_20;
        }
        v123 = 1;
        if ( (unk_1402338A2 & 0x40) != 0 )
        {
          IppGetPacketCount(*(_QWORD *)v4);
          if ( v15 == 2 )
          {
            v86 = *(unsigned __int16 *)(v4 + 56);
          }
          else
          {
            v86 = v15;
          }
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v86, &TCPIP_SEND_SLOW_PATH, v85);
        }
        NextHopAndSource = IppProcessAncillaryData(a3, *(_QWORD **)(v4 + 80), (unsigned int)*v20, 1, (__int64)v7);
        v56 = NextHopAndSource;
        if ( NextHopAndSource >= 0 )
        {
LABEL_20:
          if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
          {
            v21 = Feature_5988_5730__private_featureState & 1;
          }
          else
          {
            v21 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
          }
          v22 = (__int64 *)(v4 + 24);
          if ( v21 )
          {
            if ( !*v22 || (v7[46] & 2) != 0 )
            {
              goto LABEL_24;
            }
            v118 = *v22;
            v55 = (*(__int64 (__fastcall **)(int *))(a3 + 176))(v7 + 58);
            v52 = IppParseSessionState(a3, *v22, v55, 0, (__int64)v119, 0LL);
          }
          else
          {
            if ( !*v22 )
            {
              goto LABEL_24;
            }
            v118 = *v22;
            v52 = IppProcessSessionState(a3, *v22, (__int64)v7);
          }
          NextHopAndSource = v52;
          v56 = v52;
          if ( v52 < 0 )
          {
            v57 = 270;
            v58 = -536854173;
LABEL_105:
            v5 = a3;
            v13 = (int *)v113;
LABEL_262:
            v59 = v114;
            v49 = v108;
LABEL_116:
            if ( unk_1402338A6 < 0 || byte_14022EB20 )
            {
              IppLogSendDatagramsDiscard(v5, (_QWORD *)v4, (__int64)v7, v59, v57, v58);
              v56 = NextHopAndSource;
            }
            *(_DWORD *)(v59 + 140) = v56;
            if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
            {
              v62 = Feature_5988_5730__private_featureState & 1;
            }
            else
            {
              v62 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
            }
            if ( v62 )
            {
              IppCleanupParsedAncillaryData((__int64)v119);
            }
            v113 = (char *)v13;
            IppCleanupSendState(v7);
            LOBYTE(v63) = 1;
            IppCompleteAndFreePacketList(v7, v63);
            v48 = v116;
LABEL_78:
            v50 = (int *)a3;
LABEL_79:
            if ( v111 )
            {
              if ( !v48 )
              {
                PplFreeToLookasideList((__int64)IppControlPool, v7);
              }
              if ( v113 )
              {
                PplFreeToLookasideList((__int64)IppJoinPathArgsPool, v113);
              }
            }
            else
            {
              --*v11;
            }
            if ( v48 )
            {
              IppSendBatchReturnRequest(v50, v49);
            }
            v51 = v115;
            goto LABEL_84;
          }
LABEL_24:
          if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
          {
            v23 = Feature_5988_5730__private_featureState & 1;
          }
          else
          {
            v23 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
          }
          if ( v23 )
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
                                 v114,
                                 0,
                                 0,
                                 (__int64)v119,
                                 (__int64 *)va);
            v56 = NextHopAndSource;
            if ( NextHopAndSource >= 0 )
            {
              if ( (_BYTE)v126 )
              {
                v123 = 1;
                if ( (unk_1402338A2 & 0x40) != 0 )
                {
                  IppGetPacketCount(*(_QWORD *)v4);
                  if ( v94 == 2 )
                  {
                    v92 = *(unsigned __int16 *)(v4 + 56);
                  }
                  McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v92, &TCPIP_SEND_SLOW_PATH, v93);
                }
              }
              goto LABEL_28;
            }
            v58 = -536854172;
          }
          else
          {
            if ( !*(_DWORD *)(v4 + 168) )
            {
              goto LABEL_28;
            }
            v123 = 1;
            if ( (unk_1402338A2 & 0x40) != 0 )
            {
              IppGetPacketCount(*(_QWORD *)v4);
              if ( v91 == 2 )
              {
                v89 = *(unsigned __int16 *)(v4 + 56);
              }
              McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v89, &TCPIP_SEND_SLOW_PATH, v90);
            }
            NextHopAndSource = IppProcessAncillaryData(
                                 a3,
                                 *(_QWORD **)(v4 + 176),
                                 *(unsigned int *)(v4 + 168),
                                 0,
                                 (__int64)v7);
            v56 = NextHopAndSource;
            if ( NextHopAndSource >= 0 )
            {
LABEL_28:
              if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
              {
                v24 = Feature_5988_5730__private_featureState & 1;
              }
              else
              {
                v24 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
              }
              if ( v24 )
              {
                IppMoveParsedDataToControl((__int64)v119, (__int64)v7);
              }
              v25 = (const IN6_ADDR *)*((_QWORD *)v7 + 31);
              if ( !v25 )
              {
                *((_QWORD *)v7 + 31) = v7 + 58;
                v25 = (const IN6_ADDR *)(v7 + 58);
              }
              v26 = *(unsigned __int16 *)(v4 + 56);
              v7[8] = v26;
              v27 = *(_QWORD *)(v4 + 32);
              *((_QWORD *)v7 + 26) = v27;
              if ( v27 )
              {
                *((_QWORD *)v7 + 28) = *(_QWORD *)v27;
                v28 = *(_QWORD *)(v4 + 40);
                if ( v28 )
                {
                  v29 = (char *)(v7 + 54);
                  *((_QWORD *)v7 + 27) = v28;
LABEL_37:
                  v5 = a3;
                  v13 = (int *)v113;
LABEL_38:
                  if ( (*((_BYTE *)v7 + 185) & 0x10) != 0
                    && **(_DWORD **)v29 == 1701736521
                    && RtlCompareMemory(
                         (const void *)(*(_QWORD *)v29 + 168LL),
                         *((const void **)v7 + 31),
                         *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL)) != *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL) )
                  {
                    NextHopAndSource = -1073741811;
                    goto LABEL_114;
                  }
                  if ( *((_WORD *)v7 + 25) || *((_WORD *)v7 + 24) )
                  {
                    v75 = *(_QWORD *)(*(_QWORD *)v4 + 160LL);
                    v76 = *(_QWORD *)(*(_QWORD *)v29 + 8LL);
                    if ( (_DWORD)v75 && (v75 & 0x40000000) == 0 && (*(_DWORD *)(v76 + 836) & 0xC) != 4 )
                    {
                      v56 = -1073741637;
                      v57 = 266;
                      NextHopAndSource = -1073741637;
                      v58 = -536854162;
                      goto LABEL_262;
                    }
                    if ( *(_DWORD *)(*(_QWORD *)v4 + 320LL) && (*(_DWORD *)(v76 + 892) & 3) != 1 )
                    {
                      v56 = -1073741637;
                      v57 = 266;
                      NextHopAndSource = -1073741637;
                      v58 = -536854161;
                      goto LABEL_262;
                    }
                  }
                  v30 = (_DWORD *)*((_QWORD *)v7 + 27);
                  *((_QWORD *)v7 + 25) = **(_QWORD **)(*((_QWORD *)v7 + 28) + 8LL);
                  v7[64] = NlppNextHopAddressType(v30);
                  v31 = *(_BYTE *)(v4 + 192);
                  v32 = v31;
                  LOBYTE(v32) = *((_BYTE *)v7 + 187) ^ (*((_BYTE *)v7 + 187) ^ (2 * v31)) & 2;
                  *((_BYTE *)v7 + 187) = v32;
                  if ( (v31 & 1) != 0 && *(_DWORD *)(*((_QWORD *)v7 + 1) + 320LL) )
                  {
                    IppFixupDatagramForUsoInjection(v5, (__int64)v7);
                    v117 = -1;
                  }
                  IppProcessDefaults(v32, *(_WORD *)(v4 + 64), *(_WORD *)(v4 + 56), (__int64)v7);
                  if ( *(_BYTE *)(v4 + 186) )
                  {
LABEL_51:
                    if ( (*((_BYTE *)v7 + 186) & 2) == 0 )
                    {
                      v36 = *((_QWORD *)v7 + 1);
                      if ( *(_QWORD *)(v36 + 168) )
                      {
                        v82 = *((_QWORD *)v7 + 27);
                        LOBYTE(v126) = 0;
                        NetBufferListTrafficClass2 = NetioQueryNetBufferListTrafficClass2(
                                                       v36,
                                                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v82 + 8) + 48LL) + 56LL),
                                                       (__int64)va);
                        if ( !(_BYTE)v126 )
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
                    v123 = 1;
                    if ( (unk_1402338A2 & 0x40) != 0 )
                    {
                      v37 = v106;
                      IppGetPacketCount(*(_QWORD *)v4);
                      if ( v106 == 2 )
                      {
                        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                          *(unsigned __int16 *)(v4 + 56),
                          &TCPIP_SEND_SLOW_PATH,
                          v103);
                      }
                      else
                      {
                        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v102, &TCPIP_SEND_SLOW_PATH, v103);
                      }
                    }
                    else
                    {
LABEL_54:
                      v37 = v106;
                    }
                    if ( !*(_BYTE *)(v4 + 185) )
                    {
                      goto LABEL_75;
                    }
                    if ( (*(_DWORD *)(*((_QWORD *)v7 + 1) + 136LL) & 0x400000) != 0 )
                    {
                      if ( (unk_1402338A2 & 0x40) == 0 )
                      {
                        goto LABEL_75;
                      }
                      IppGetPacketCount(*(_QWORD *)v4);
                      if ( v37 == 2 )
                      {
                        v47 = *(unsigned __int16 *)(v4 + 56);
                        goto LABEL_74;
                      }
                    }
                    else
                    {
                      v38 = *(_QWORD *)(v4 + 40);
                      v39 = *(_QWORD *)(v4 + 32);
                      if ( v38 && v39 )
                      {
                        v40 = *(_QWORD *)(v38 + 8);
                        v41 = *(_DWORD *)(v38 + 24);
                        v110 = v40;
                        if ( *(_DWORD *)v38 == 1701736521 )
                        {
                          if ( v41 != 1 )
                          {
                            if ( v41 != 3
                              || *(_DWORD *)(v38 + 28) != 6
                              || *(int *)(a3 + 19696) < 1
                              || (v104 = *(_QWORD *)(*(_QWORD *)v39 + 8LL), v40 != v104)
                              || (*(_BYTE *)(v104 + 394) & 8) != 0
                              || *(_DWORD *)(v40 + 40) > 1u
                              || !v7[9] )
                            {
                              if ( (unk_1402338A2 & 0x40) != 0 )
                              {
                                IppGetPacketCount(*(_QWORD *)v4);
                                v44 = *(_QWORD *)v39;
                                v45 = *(__int64 **)(*(_QWORD *)v39 + 16LL);
                                if ( v106 == 2 )
                                {
                                  goto LABEL_73;
                                }
                                goto LABEL_110;
                              }
                              goto LABEL_75;
                            }
                            goto LABEL_62;
                          }
                          if ( !IppDoesNeighborNeedResolution((_DWORD *)v38, v40) )
                          {
LABEL_62:
                            v41 = *(_DWORD *)(v38 + 24);
LABEL_63:
                            if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
                            {
                              v42 = Feature_5988_5730__private_featureState & 1;
                            }
                            else
                            {
                              v42 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
                            }
                            if ( v42 )
                            {
                              if ( !IsSessionStateFastPathCompatible(v118, v41) )
                              {
                                if ( (unk_1402338A2 & 0x40) == 0 )
                                {
                                  goto LABEL_75;
                                }
                                IppGetPacketCount(*(_QWORD *)v4);
                                v44 = *(_QWORD *)v39;
                                v45 = *(__int64 **)(*(_QWORD *)v39 + 16LL);
                                if ( v106 == 2 )
                                {
LABEL_73:
                                  v47 = *v45;
LABEL_74:
                                  McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v47, &TCPIP_SEND_SLOW_PATH, v43);
                                  goto LABEL_75;
                                }
                                goto LABEL_110;
                              }
                            }
                            else if ( !IsSessionStateFastPathCompatible_scrap(v118, v41, (__int64 *)va) )
                            {
                              if ( (unk_1402338A2 & 0x40) != 0 )
                              {
                                IppGetPacketCount(*(_QWORD *)v4);
                                v44 = *(_QWORD *)v39;
                                v45 = *(__int64 **)(*(_QWORD *)v39 + 16LL);
                                if ( v106 == 2 )
                                {
                                  goto LABEL_73;
                                }
                                goto LABEL_110;
                              }
                              goto LABEL_75;
                            }
                            v126 = 18LL * (v106 & 1);
                            if ( !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation
                                                                                    + v126
                                                                                    + 10))
                              || **(_DWORD **)(v4 + 40) == 1634496585
                              && !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation
                                                                                    + v126
                                                                                    + 8)) )
                            {
                              if ( (unk_1402338A2 & 0x40) == 0 )
                              {
                                goto LABEL_75;
                              }
                              IppGetPacketCount(*(_QWORD *)v4);
                              v44 = *(_QWORD *)v39;
                              v45 = *(__int64 **)(*(_QWORD *)v39 + 16LL);
                              if ( v106 == 2 )
                              {
                                goto LABEL_73;
                              }
                              goto LABEL_110;
                            }
                            if ( !v107 )
                            {
                              if ( *(_DWORD *)(*(_QWORD *)(v110 + 48) + 12LL) != 6 )
                              {
                                if ( (unk_1402338A2 & 0x40) == 0 )
                                {
                                  goto LABEL_75;
                                }
                                IppGetPacketCount(*(_QWORD *)v4);
                                v44 = *(_QWORD *)v39;
                                v45 = *(__int64 **)(*(_QWORD *)v39 + 16LL);
                                if ( v46 == 2 )
                                {
                                  goto LABEL_73;
                                }
LABEL_110:
                                McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                  v44,
                                  &TCPIP_SEND_SLOW_PATH,
                                  *(unsigned __int16 *)(v4 + 56));
                                goto LABEL_75;
                              }
                              if ( *(_WORD *)(v4 + 56) == 6 )
                              {
                                if ( (*(_BYTE *)(v110 + 128) & 0x20) == 0 )
                                {
                                  if ( (unk_1402338A2 & 0x40) != 0 )
                                  {
                                    IppGetPacketCount(*(_QWORD *)v4);
                                    v47 = *(_QWORD *)v39;
                                    if ( v106 == 2 )
                                    {
                                      v47 = **(_QWORD **)(*(_QWORD *)v39 + 16LL);
                                    }
                                    goto LABEL_74;
                                  }
                                  goto LABEL_75;
                                }
                              }
                              else if ( (*(_BYTE *)(v110 + 395) & 4) == 0 )
                              {
                                if ( (unk_1402338A2 & 0x40) != 0 )
                                {
                                  IppGetPacketCount(*(_QWORD *)v4);
                                  v47 = *(_QWORD *)v39;
                                  if ( v106 == 2 )
                                  {
                                    v47 = **(_QWORD **)(*(_QWORD *)v39 + 16LL);
                                  }
                                  goto LABEL_74;
                                }
                                goto LABEL_75;
                              }
                            }
                            if ( *(_DWORD *)(v110 + 416) )
                            {
                              if ( (unk_1402338A2 & 0x40) != 0 )
                              {
                                IppGetPacketCount(*(_QWORD *)v4);
                                v44 = *(_QWORD *)v39;
                                v45 = *(__int64 **)(*(_QWORD *)v39 + 16LL);
                                if ( v106 == 2 )
                                {
                                  goto LABEL_73;
                                }
                                goto LABEL_110;
                              }
                              goto LABEL_75;
                            }
                            if ( !v114
                              || *(_QWORD *)v114
                              || *(_QWORD *)(v114 + 112)
                              || !*(_QWORD *)(v114 + 8)
                              || *(_DWORD *)(v114 + 140) )
                            {
                              if ( (unk_1402338A2 & 0x40) != 0 )
                              {
                                IppGetPacketCount(*(_QWORD *)v4);
                                v44 = *(_QWORD *)v39;
                                v45 = *(__int64 **)(*(_QWORD *)v39 + 16LL);
                                if ( v106 == 2 )
                                {
                                  goto LABEL_73;
                                }
                                goto LABEL_110;
                              }
                              goto LABEL_75;
                            }
                            v64 = *(_WORD *)(a3 + 28);
                            v65 = *((unsigned __int8 *)&AddressFamilyInformation + 18 * (v106 & 1) + 2);
                            v112 = v65;
                            LOWORD(v126) = v64;
                            if ( v107 )
                            {
                              if ( (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(
                                                   *(_QWORD *)(v4 + 8),
                                                   v64,
                                                   v114) )
                              {
                                if ( (unk_1402338A2 & 0x40) != 0 )
                                {
                                  IppGetPacketCount(*(_QWORD *)v4);
                                  v44 = *(_QWORD *)v39;
                                  v45 = *(__int64 **)(*(_QWORD *)v39 + 16LL);
                                  if ( v77 == 2 )
                                  {
                                    goto LABEL_73;
                                  }
                                  goto LABEL_110;
                                }
LABEL_75:
                                v48 = v116;
                                v7[24] = *(_DWORD *)(v4 + 52);
                                *((_WORD *)v7 + 46) = v117;
                                *((_WORD *)v7 + 52) = *(_WORD *)(v4 + 56);
                                v7[25] = *(_DWORD *)(v4 + 68);
                                if ( !v116
                                  || (int)IppBatchSendPacket(
                                            (__int64)v7,
                                            *(_BYTE *)(v4 + 189),
                                            *(_BYTE *)(v4 + 190),
                                            *(_BYTE *)(v4 + 191)) < 0 )
                                {
                                  IppPacketizeDatagrams((int)v7);
                                }
                                v49 = v108;
                                goto LABEL_78;
                              }
                            }
                            else
                            {
                              if ( *(_DWORD *)(v39 + 112) < *(_DWORD *)(*(_QWORD *)(v38 + 16) + 92LL) )
                              {
                                if ( (int *)a3 != &Ipv4Global || (v84 = 240, (*(_BYTE *)(v39 + 40) & 8) != 0) )
                                {
                                  v84 = *(_DWORD *)(v110 + 444);
                                }
                                if ( (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4)
                                   - *(_DWORD *)(v39 + 116) >= v84 )
                                {
                                  goto LABEL_325;
                                }
                              }
                              if ( *(_WORD *)(v4 + 56) == 17
                                && IppIsFragNeededForNbl(v114, *(_DWORD *)(v39 + 112) - v65) )
                              {
LABEL_325:
                                if ( (unk_1402338A2 & 0x40) != 0 )
                                {
                                  IppGetPacketCount(*(_QWORD *)v4);
                                  v44 = *(_QWORD *)v39;
                                  v45 = *(__int64 **)(*(_QWORD *)v39 + 16LL);
                                  if ( v105 == 2 )
                                  {
                                    goto LABEL_73;
                                  }
                                  goto LABEL_110;
                                }
                                goto LABEL_75;
                              }
                            }
                            if ( !v123 )
                            {
                              if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
                              {
                                v66 = Feature_5988_5730__private_featureState & 1;
                              }
                              else
                              {
                                v66 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
                              }
                              if ( v66 )
                              {
                                if ( LODWORD(v119[3]) == -1 )
                                {
                                  if ( v41 == 3 )
                                  {
                                    LODWORD(v119[3]) = 1;
                                  }
                                  else if ( *(_BYTE *)(v110 + 448) )
                                  {
                                    LODWORD(v119[3]) = *(unsigned __int8 *)(v110 + 448);
                                  }
                                  else
                                  {
                                    LODWORD(v119[3]) = *(unsigned __int8 *)(*(_QWORD *)v110 + 65LL);
                                  }
                                }
                                if ( HIDWORD(v119[3]) == 255 )
                                {
                                  HIDWORD(v119[3]) = 0;
                                }
                              }
                              v50 = (int *)a3;
                              if ( v107 )
                              {
                                v7[24] = *(_DWORD *)(v4 + 52);
                                *((_WORD *)v7 + 46) = v117;
                                IppPreparePacketChecksum(a3, (__int64)v7);
                                IpNlpFastContinueSendLoopbackDatagrams(
                                  0LL,
                                  v112,
                                  v110,
                                  v4,
                                  a3,
                                  a2,
                                  v7[9],
                                  v11,
                                  v7,
                                  (UINT8 *)v119);
                              }
                              else
                              {
                                IpNlpFastContinueSendDatagrams(
                                  0LL,
                                  v112,
                                  v110,
                                  v4,
                                  a3,
                                  v38,
                                  a2,
                                  v7[9],
                                  0,
                                  (__int64)v119);
                              }
                              v48 = v116;
                              v49 = v108;
                              goto LABEL_79;
                            }
                            goto LABEL_75;
                          }
                          if ( *(_DWORD *)(v38 + 28) >= 2u )
                          {
                            IppResolveNeighbor(v38, 0LL, 0, 0);
                            goto LABEL_62;
                          }
                        }
                        else
                        {
                          v107 = 1;
                          if ( v41 == 1 && *(_BYTE *)(v4 + 187) )
                          {
                            goto LABEL_63;
                          }
                        }
                        if ( (unk_1402338A2 & 0x40) == 0 )
                        {
                          goto LABEL_75;
                        }
                        IppGetPacketCount(*(_QWORD *)v4);
                        v44 = *(_QWORD *)v39;
                        v45 = *(__int64 **)(*(_QWORD *)v39 + 16LL);
                        if ( v106 == 2 )
                        {
                          goto LABEL_73;
                        }
                        goto LABEL_110;
                      }
                      if ( (unk_1402338A2 & 0x40) == 0 )
                      {
                        goto LABEL_75;
                      }
                      if ( v37 == 2 )
                      {
                        IppGetPacketCount(*(_QWORD *)v4);
                        v47 = *(unsigned __int16 *)(v4 + 56);
                        goto LABEL_74;
                      }
                      IppGetPacketCount(*(_QWORD *)v4);
                    }
                    v47 = v37;
                    goto LABEL_74;
                  }
                  v122[0] = *((_QWORD *)v7 + 28);
                  v122[1] = v7 + 58;
                  LODWORD(v122[2]) = v7[64];
                  v122[3] = *((_QWORD *)v7 + 27);
                  v122[4] = *(_QWORD *)(*((_QWORD *)v7 + 27) + 8LL);
                  v33 = *((_QWORD *)v7 + 27);
                  if ( *(_DWORD *)v33 == 1701736521 )
                  {
                    v34 = *(_DWORD *)(*(_QWORD *)(v33 + 16) + 24LL);
                  }
                  else
                  {
                    v34 = 0;
                  }
                  LODWORD(v122[5]) = v34;
                  if ( **((_DWORD **)v7 + 27) != 1634496585 )
                  {
                    goto LABEL_46;
                  }
                  v73 = v7[64];
                  if ( v73 == 3 )
                  {
                    if ( (*((_BYTE *)v7 + 186) & 0x10) == 0 )
                    {
LABEL_46:
                      BYTE4(v122[5]) = 0;
LABEL_47:
                      v122[7] = *((_QWORD *)v7 + 26);
                      LODWORD(v122[8]) = *(_DWORD *)(v4 + 136);
                      v122[9] = *(_QWORD *)(v4 + 80);
                      LODWORD(v122[10]) = *(_DWORD *)(v4 + 72);
                      v122[11] = *((_QWORD *)v7 + 8);
                      LODWORD(v122[12]) = v7[11];
                      BYTE4(v122[10]) = v7[8] == 6 && *(_QWORD *)(v4 + 16);
                      v122[6] = *((_QWORD *)v7 + 1);
                      v35 = IppInspectLocalDatagramsOut(
                              *(_DWORD *)(v5 + 24),
                              (__int64)v122,
                              v7[8],
                              a4,
                              (__int16 *)v7 + 94,
                              v7[49]);
                      if ( v35 >= 1 )
                      {
                        if ( (unsigned int)(v35 - 1) <= 1 )
                        {
                          v56 = -1073741285;
                          v57 = 9;
                          NextHopAndSource = -1073741285;
                        }
                        else
                        {
                          v56 = NextHopAndSource;
                          v57 = 257;
                        }
                        v59 = v114;
                        v58 = -536854160;
                        v49 = v108;
                        goto LABEL_116;
                      }
                      goto LABEL_51;
                    }
                  }
                  else if ( v73 == 4 && (*((_BYTE *)v7 + 186) & 0x20) == 0 )
                  {
                    goto LABEL_46;
                  }
                  BYTE4(v122[5]) = 1;
                  goto LABEL_47;
                }
                if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v27 + 8LL) + 20LL) != *(_DWORD *)(*((_QWORD *)v7 + 26) + 24LL) )
                {
                  IppValidatePath(*((__int64 **)v7 + 26));
                }
                NextHopFromPath = IppGetNextHopFromPath(*((_QWORD **)v7 + 26));
                v29 = (char *)(v7 + 54);
                *((_QWORD *)v7 + 27) = NextHopFromPath;
                if ( NextHopFromPath )
                {
                  *((_BYTE *)v7 + 184) |= 0x80u;
                  goto LABEL_37;
                }
                v5 = a3;
                v13 = (int *)v113;
                NextHopAndSource = -1073741275;
              }
              else
              {
                if ( *(_QWORD *)(v4 + 40) )
                {
                  v29 = (char *)(v7 + 54);
                  v5 = a3;
                  v13 = (int *)v113;
                  *((_QWORD *)v7 + 28) = *(_QWORD *)(v4 + 112);
                  *((_QWORD *)v7 + 27) = *(_QWORD *)(v4 + 40);
                  goto LABEL_38;
                }
                if ( v26 == 6 && !*v20 )
                {
                  v95 = *(_QWORD *)(v4 + 112);
                  if ( v95 )
                  {
                    v96 = *(__int64 **)(v95 + 8);
                    LODWORD(v126) = *(_DWORD *)(v4 + 136);
                    v121 = 0LL;
                    if ( !IppCanonicalizeScopeId(*v96, v25, (int *)va) )
                    {
                      v5 = a3;
                      v13 = (int *)v113;
                      NextHopAndSource = -1073741305;
                      goto LABEL_114;
                    }
                    NextHopAndSource = IppValidateRouteLookup(
                                         **(_QWORD **)(v95 + 8),
                                         *((IN_ADDR **)v7 + 31),
                                         (int *)va,
                                         *(_QWORD *)(v95 + 8),
                                         v95);
                    if ( NextHopAndSource < 0 )
                    {
                      v5 = a3;
                      v13 = (int *)v113;
                      goto LABEL_114;
                    }
                    v97 = v126;
                    Path = (_QWORD *)IppFindPath(
                                       **(_QWORD **)(v95 + 8),
                                       0LL,
                                       *((const void **)v7 + 31),
                                       v126,
                                       *(_QWORD *)(v95 + 8),
                                       v95);
                    *((_QWORD *)v7 + 26) = Path;
                    v29 = (char *)(v7 + 54);
                    if ( Path )
                    {
                      *((_BYTE *)v7 + 184) |= 0x20u;
                      v99 = IppGetNextHopFromPath(Path);
                      *(_QWORD *)v29 = v99;
                      if ( !v99 )
                      {
                        v5 = a3;
                        v13 = (int *)v113;
                        NextHopAndSource = -1073741275;
                        goto LABEL_114;
                      }
                      v100 = (_QWORD *)*((_QWORD *)v7 + 26);
                      *((_BYTE *)v7 + 184) |= 0x80u;
                      *((_QWORD *)v7 + 28) = *v100;
                    }
                    else
                    {
                      NextHopAndSource = IppFindNextHopAndSource(
                                           **(_QWORD **)(v95 + 8),
                                           *(_QWORD *)(v95 + 8),
                                           *((_QWORD *)v7 + 31),
                                           v97,
                                           v95,
                                           v7 + 54,
                                           &v121,
                                           0LL,
                                           0LL);
                      if ( NextHopAndSource < 0 )
                      {
                        v5 = a3;
                        v13 = (int *)v113;
                        goto LABEL_114;
                      }
                      v101 = v121;
                      *((_BYTE *)v7 + 184) |= 0xC0u;
                      *((_QWORD *)v7 + 28) = v101;
                    }
                    v5 = a3;
                    v13 = (int *)v113;
                    goto LABEL_38;
                  }
                }
                v69 = v113;
                if ( !v113 )
                {
                  v113 = (char *)PplAllocateFromLookasideList((__int64)IppJoinPathArgsPool);
                  v69 = v113;
                  if ( !v113 )
                  {
                    if ( unk_1402338A3 < 0 )
                    {
                      McTemplateK0z_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_MEMORY_FAILURES,
                        v81,
                        L"join path arguments (IPNG)");
                    }
                    v5 = a3;
                    v13 = 0LL;
                    NextHopAndSource = -1073741670;
                    goto LABEL_114;
                  }
                }
                memset(v69, 0, 0xA0uLL);
                *(_OWORD *)v69 = *(_OWORD *)(v4 + 152);
                v69[2] = *v22;
                v70 = *v20;
                v13 = (int *)v113;
                v5 = a3;
                *((_DWORD *)v113 + 6) = v70;
                *((_QWORD *)v113 + 4) = *(_QWORD *)(v4 + 80);
                *(_OWORD *)(v113 + 40) = *(_OWORD *)(v4 + 96);
                *((_DWORD *)v113 + 14) = *(_DWORD *)(v4 + 136);
                *((_QWORD *)v113 + 8) = *((_QWORD *)v7 + 31);
                *(_OWORD *)(v113 + 72) = *(_OWORD *)(v4 + 112);
                *((_QWORD *)v113 + 11) = *(_QWORD *)(v4 + 128);
                NextHopAndSource = IppJoinPath(a3, (__int64)v113);
                if ( NextHopAndSource >= 0 )
                {
                  v71 = (_QWORD *)*((_QWORD *)v113 + 15);
                  *((_BYTE *)v7 + 184) |= 0x20u;
                  *((_QWORD *)v7 + 26) = v71;
                  *((_QWORD *)v7 + 28) = *v71;
                  v72 = IppGetNextHopFromPath(v71);
                  v29 = (char *)(v7 + 54);
                  *((_QWORD *)v7 + 27) = v72;
                  if ( v72 )
                  {
                    *((_BYTE *)v7 + 184) |= 0x80u;
                    goto LABEL_38;
                  }
                  NextHopAndSource = -1073741275;
                }
              }
LABEL_114:
              v49 = v108;
              v59 = v114;
              PacketCount = IppGetPacketCount(v114);
              *(_DWORD *)(v61 + 164) += PacketCount;
              v56 = NextHopAndSource;
              if ( v57 == 294 )
              {
                v57 = 267;
              }
              goto LABEL_116;
            }
            v58 = -536854172;
          }
LABEL_261:
          v57 = 268;
          goto LABEL_105;
        }
      }
      v58 = -536854174;
      goto LABEL_261;
    }
    v17 = *(unsigned __int16 *)(v4 + 56);
    if ( v17 == 17 )
    {
      goto LABEL_12;
    }
    v53 = v17 - 1;
    if ( v53 )
    {
      v54 = v53 - 5;
      if ( !v54 )
      {
LABEL_12:
        v7[47] = *v16;
LABEL_13:
        v7[49] = *(_DWORD *)(v4 + 60);
        goto LABEL_14;
      }
      if ( v54 != 52 )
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
    v111 = 1;
    goto LABEL_6;
  }
  if ( unk_1402338A3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v80, L"control (IPNG)");
  }
  *(_DWORD *)(v114 + 140) = -1073741670;
  if ( unk_1402338A6 < 0 || byte_14022EB20 )
  {
    IppLogSendDatagramsDiscard(v5, (_QWORD *)v4, 0LL, v114, 264, -536854176);
  }
  LOBYTE(v79) = 1;
  NetioDereferenceNetBufferListChain(v114, v79);
  v51 = v9;
LABEL_84:
  KeLowerIrql(v51);
}
