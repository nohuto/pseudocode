/*
 * XREFs of TcpBeginTcbSend @ 0x1400312E0
 * Callers:
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpLimitedTransmitTcbSend @ 0x140032C70 (TcpLimitedTransmitTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1400AC79C (TcpFastRetransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400AD0C8 (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1400AD5F0 (TcpSackRetransmitTcbSend.c)
 *     TcpPtoTimeout @ 0x1400B56FC (TcpPtoTimeout.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     TcpSegmentTcbSend @ 0x140021FB0 (TcpSegmentTcbSend.c)
 *     TcpLocateTcbSend @ 0x140022940 (TcpLocateTcbSend.c)
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     InetInspectQueryQoSFlowHandle @ 0x14004E950 (InetInspectQueryQoSFlowHandle.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x140079758 (OlmQuerySegmentationOffloadSupport.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAB0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpSendTrackerMarkTransmits @ 0x14009F8E0 (TcpSendTrackerMarkTransmits.c)
 *     Bbr2OnSend @ 0x1400A03C0 (Bbr2OnSend.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6564 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpComputeTcbRcvWnd @ 0x1400ABEE0 (TcpComputeTcbRcvWnd.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1400B555C (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DD3D8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     InetInspectReevaluateOffload @ 0x1400E54C0 (InetInspectReevaluateOffload.c)
 *     Bbr2CheckAppLimited @ 0x1400E8FB0 (Bbr2CheckAppLimited.c)
 *     TcpUpdateTcbSendWithLocation @ 0x1400E9C50 (TcpUpdateTcbSendWithLocation.c)
 *     TcpSendTrackerIsSegmentFullySacked @ 0x1400EEEB0 (TcpSendTrackerIsSegmentFullySacked.c)
 *     TcpHeaderSizeForSynSend @ 0x1400F0030 (TcpHeaderSizeForSynSend.c)
 *     TcpSendTrackerCreateTransmit @ 0x1400F0730 (TcpSendTrackerCreateTransmit.c)
 *     TcpQueryTimerTcb @ 0x1400F25C0 (TcpQueryTimerTcb.c)
 *     McTemplateK0pqqqqqqqqqqqqqqqqqbr17qbr19_EtwWriteTransfer @ 0x1400F83E8 (McTemplateK0pqqqqqqqqqqqqqqqqqbr17qbr19_EtwWriteTransfer.c)
 *     McTemplateK0pqpqqp_EtwWriteTransfer @ 0x140105C30 (McTemplateK0pqpqqp_EtwWriteTransfer.c)
 *     TcpipTransferActivityIDToNBL @ 0x140108494 (TcpipTransferActivityIDToNBL.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x14010CE30 (TcpFindAndTransferActivityIDForSend.c)
 *     WPP_SF_qD @ 0x140135050 (WPP_SF_qD.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

_QWORD *__fastcall TcpBeginTcbSend(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned __int8 a4,
        __int64 a5,
        char *a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10)
{
  unsigned __int8 *v10; // rbp
  __int64 v13; // rdx
  unsigned __int64 v14; // r15
  _DWORD *v15; // rax
  __int64 v16; // r13
  __int64 MicrosecondCount; // rax
  int v18; // edx
  int v19; // ecx
  int v20; // r8d
  int v21; // r9d
  __int64 v22; // rbx
  char v23; // di
  unsigned int v24; // eax
  __int64 v25; // r8
  char v26; // cl
  __int64 v27; // r11
  bool v28; // zf
  __int64 v29; // rcx
  int v30; // r10d
  ADDRESS_FAMILY v31; // di
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // r9
  __int64 v36; // rax
  int v37; // r9d
  char v38; // r8
  _DWORD *v39; // r13
  unsigned int v40; // r14d
  unsigned int v41; // edx
  unsigned int v42; // edx
  unsigned int v43; // r14d
  unsigned int v44; // ecx
  UCHAR v45; // al
  __int64 v46; // rdx
  int v47; // edi
  UCHAR v48; // al
  unsigned int v49; // r11d
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 *v53; // r13
  _QWORD *v54; // r14
  int v55; // ecx
  int SegmentationOffloadSupport; // eax
  unsigned int v57; // ecx
  unsigned __int16 v58; // ax
  int v59; // edx
  int v60; // ecx
  unsigned int v61; // edx
  unsigned int v62; // ecx
  unsigned int v63; // eax
  unsigned int v64; // edi
  unsigned int v65; // ett
  int v66; // r14d
  unsigned int v67; // edi
  __int64 v68; // rax
  __int64 v69; // r13
  __int64 v70; // rcx
  _QWORD *v71; // r14
  __int64 v72; // rcx
  unsigned int v73; // r14d
  unsigned int v74; // r14d
  __int64 **v75; // r14
  int v76; // eax
  __int64 v77; // rdx
  __int64 v78; // rax
  __int64 v79; // rdx
  _WORD *v80; // rax
  __int64 *v81; // r14
  __int16 v82; // ax
  char v83; // al
  char *v84; // rax
  unsigned __int64 v85; // rcx
  int v86; // r10d
  __int64 v87; // r9
  unsigned int v88; // edi
  unsigned int v89; // ecx
  unsigned int v90; // edi
  int v91; // eax
  int v93; // edx
  int v94; // ecx
  __int16 v95; // ax
  __int64 v96; // rcx
  unsigned int v97; // eax
  __int64 v98; // rax
  int v99; // r14d
  int v100; // r10d
  __int64 v101; // r15
  int v102; // r13d
  __int64 v103; // r8
  __int64 Transmit; // rax
  _RTL_RB_TREE *v105; // rcx
  unsigned __int64 Root; // rdx
  BOOLEAN v107; // al
  __int64 v108; // rdx
  __int64 *v109; // rax
  __int64 v110; // r8
  __int64 v111; // rcx
  __int64 v112; // rax
  __int64 v113; // r13
  __int64 v114; // rcx
  __int64 v115; // r14
  _QWORD *v116; // rdi
  __int64 QoSFlowHandle; // rax
  __int64 v118; // rdx
  __int64 v119; // rcx
  _QWORD *v120; // r14
  unsigned int v121; // edi
  __int64 v122; // rax
  __int64 NetBufferMdlAndData; // rax
  int v124; // eax
  _QWORD *v125; // rax
  __int16 v126; // ax
  _QWORD *v127; // rdi
  __int64 v128; // rdx
  int v129; // edx
  int v130; // ecx
  unsigned int v131; // r14d
  __int64 v132; // rdx
  int v133; // edx
  int v134; // r8d
  PDEVICE_OBJECT v135; // rcx
  int v136; // edx
  char v137; // r10
  unsigned int v138; // ecx
  __int64 v139; // rdx
  int v140; // eax
  int v141; // eax
  int v142; // ecx
  unsigned __int64 v143; // rax
  char IsPktTaggingEnabled; // al
  unsigned int v145; // ecx
  unsigned int v146; // ecx
  unsigned int *v147; // rdx
  __int64 v148; // rax
  __int64 v149; // r8
  __int64 v150; // rdx
  __int64 v151; // rax
  __int64 v152; // r8
  __int64 v153; // rdx
  _QWORD *v154; // rax
  unsigned int *v155; // rcx
  unsigned int v156; // eax
  __int64 *v157; // r14
  __int128 v158; // xmm1
  __int64 v159; // xmm0_8
  int v160; // edx
  __int64 v161; // rdx
  __int64 (__fastcall *v162)(__int64 *, __int64, unsigned __int8); // [rsp+20h] [rbp-E0h]
  __int16 v163; // [rsp+28h] [rbp-D8h]
  __int64 v164; // [rsp+28h] [rbp-D8h]
  int v165; // [rsp+30h] [rbp-D0h]
  int v166; // [rsp+30h] [rbp-D0h]
  int v167; // [rsp+38h] [rbp-C8h]
  int v168; // [rsp+38h] [rbp-C8h]
  ULONG v169; // [rsp+40h] [rbp-C0h]
  char v170; // [rsp+100h] [rbp+0h] BYREF

  v10 = (unsigned __int8 *)((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL);
  *((_QWORD *)v10 + 24) = a5;
  v13 = *(unsigned int *)(a1 + 124);
  *((_QWORD *)v10 + 27) = a9;
  *((_QWORD *)v10 + 42) = a10;
  *((_DWORD *)v10 + 64) = 0;
  v14 = a3;
  *((_DWORD *)v10 + 12) = (unsigned int)v13 >> 2;
  v15 = qword_14022D718;
  v16 = a7;
  v10[1] = a4;
  *((_DWORD *)v10 + 7) = a3;
  *((_DWORD *)v10 + 11) = a7;
  *((_QWORD *)v10 + 25) = 0LL;
  *((_OWORD *)v10 + 14) = 0LL;
  *((_QWORD *)v10 + 7) = 0LL;
  *((_OWORD *)v10 + 15) = 0LL;
  *((_QWORD *)v10 + 8) = 0LL;
  *((_QWORD *)v10 + 1) = a7;
  if ( !v15[16 * (unsigned __int64)a7] || (v13 &= 0xC0000u, v28 = (_DWORD)v13 == 0x40000, LOBYTE(v13) = 0, v28) )
    LOBYTE(v13) = 1;
  MicrosecondCount = TcpQueryMicrosecondCount(a7, v13);
  *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140) = MicrosecondCount;
  LODWORD(v22) = MicrosecondCount;
  if ( !a2 )
  {
    a2 = v10 + 224;
    *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = *(_DWORD *)(a1 + 140);
    v98 = *(_QWORD *)(a1 + 472);
    *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = v98;
    if ( v98 )
    {
      *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) = *(_QWORD *)(a1 + 480);
      *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = *(_QWORD *)(a1 + 488);
      *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = *(_DWORD *)(a1 + 496);
    }
  }
  v23 = *(_BYTE *)(a1 + 793);
  *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x54) = *(_DWORD *)a2;
  if ( (*(_BYTE *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 1) & 2) != 0 )
  {
    LOBYTE(v21) = (v23 & 4) != 0;
    LOBYTE(v19) = (*(_BYTE *)(a1 + 795) & 2) != 0;
    LOBYTE(v20) = v23 & 1;
    LOBYTE(v18) = (v23 & 0x10) != 0;
    v26 = TcpHeaderSizeForSynSend(
            v19,
            v18,
            v20,
            v21,
            *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8));
    *v10 = v26;
    v24 = *(_DWORD *)(a1 + 544);
  }
  else
  {
    v24 = (unsigned int)TcpComputeTcbRcvWnd(a1) >> *(_BYTE *)(a1 + 801);
    v26 = (v23 & 4) != 0 ? 32 : 20;
    *v10 = v26;
    v27 = 0LL;
  }
  *a6 = v26;
  if ( v24 > 0xFFFF )
    v24 = 0xFFFF;
  *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v24;
  **(_WORD **)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = v26 != 20 ? 2 : 0;
  if ( (_DWORD)v14 )
  {
    if ( (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x40000 && (*(_BYTE *)(a1 + 798) & 8) != 0 )
      *(_DWORD *)(a1 + 960) += v14;
    *(_QWORD *)(a1 + 384) += v14;
    v93 = *(_DWORD *)a2;
    v94 = *(_DWORD *)(a1 + 144);
    if ( *(_DWORD *)a2 - v94 < 0 )
    {
      v145 = v94 - v93;
      if ( (unsigned int)v14 < v145 )
        v145 = v14;
      *(_DWORD *)(a1 + 1120) += v145;
      v93 = *(_DWORD *)a2;
    }
    v95 = *(_WORD *)(a1 + 776);
    if ( v95 )
    {
      if ( (v95 & 8) != 0 )
      {
        v146 = v93 + v14 - *(_DWORD *)(a1 + 136);
        v147 = *(unsigned int **)(*(_QWORD *)(a1 + 928) + 24LL);
        if ( *v147 < v146 )
          *v147 = v146;
      }
      if ( (*(_BYTE *)(a1 + 776) & 0x20) != 0 )
      {
        v96 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL);
        v97 = *(_DWORD *)(a1 + 544);
        if ( *(_DWORD *)(v96 + 4) > v97 )
          *(_DWORD *)(v96 + 4) = v97;
        v155 = *(unsigned int **)(*(_QWORD *)(a1 + 928) + 40LL);
        v156 = *(_DWORD *)(a1 + 544);
        if ( *v155 < v156 )
          *v155 = v156;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 44LL) = *(_DWORD *)(a1 + 544);
      }
    }
  }
  if ( dword_140229424 != (_DWORD)v27 && (TcpipTraceFiltersExist == (_BYTE)v27 || (*(_BYTE *)(a1 + 804) & 0x80) != 0) )
  {
    v28 = byte_1402339C2 >= 0;
    *(_OWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x160) = 0LL;
    if ( !v28 )
    {
      v29 = *(_QWORD *)(a1 + 24);
      v30 = *(_DWORD *)(a1 + 120) & 8;
      if ( v30 )
        v31 = 23;
      else
        v31 = *(_WORD *)(v29 + 24);
      v32 = *(_QWORD *)(a1 + 32);
      v33 = *(unsigned __int16 *)(v29 + 24);
      v163 = *(_WORD *)(a1 + 118);
      v34 = *(_DWORD *)(v32 + 8);
      v35 = *(_QWORD *)(v32 + 16);
      LOBYTE(v32) = v30 != 0;
      *(_BYTE *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = v30 != 0;
      *(_WORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v31;
      v36 = InetFormatSockAddrAtDispatchLevel(v33, v32, 1LL, v35, v34, v163);
      v37 = *(_DWORD *)(a1 + 112);
      v14 = a1 + 716;
      v38 = *(_BYTE *)(a1 + 752);
      v39 = (_DWORD *)(a1 + 712);
      *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v36;
      if ( v37 < 4 )
      {
        v43 = *(unsigned __int16 *)(a1 + 780) << v38;
      }
      else
      {
        v40 = *(unsigned __int16 *)(a1 + 778);
        v41 = (*(_DWORD *)v14 + (*v39 >> 3)) / 0x3E8u;
        if ( v40 <= v41 )
          v40 = (*(_DWORD *)v14 + (*v39 >> 3)) / 0x3E8u;
        v42 = v41 + 56;
        v43 = v40 << v38;
        if ( v42 > v43 )
          v43 = v42;
      }
      v44 = *(_DWORD *)(a1 + 772);
      if ( v44 - 1 <= 0xFFFFFFFD && (v129 = *(_DWORD *)(a1 + 748), v44 < v129 + v43)
        || v37 < 4
        && *(_WORD *)(a1 + 780) == 1000
        && *(_BYTE *)(a1 + 789) == 4
        && (v129 = *(_DWORD *)(a1 + 748), v44 = 21000, v129 + v43 > 0x5208) )
      {
        v43 = v44 - v129;
      }
      *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x160) = a1;
      if ( v43 > 0xEA60 )
        LOBYTE(v43) = 96;
      *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x168) = 0LL;
      v45 = SOCKADDR_SIZE(v31);
      LOBYTE(v46) = *(_BYTE *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
      v47 = v45;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 24),
        v46,
        **(_QWORD **)(a1 + 32),
        *(unsigned __int16 *)(a1 + 116));
      v48 = SOCKADDR_SIZE(*(_WORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 4));
      v49 = *(_DWORD *)v14;
      LODWORD(v14) = *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C);
      McTemplateK0pqqqqqqqqqqqqqqqqqbr17qbr19_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v48,
        (_DWORD)v10 + 352,
        a1,
        *(_DWORD *)(a1 + 196),
        *(_DWORD *)(a1 + 160),
        v14,
        *(_DWORD *)a2,
        *v39 >> 3,
        v49 >> 2,
        v43,
        *(_DWORD *)(a1 + 544),
        *(_DWORD *)(a1 + 504),
        *(_DWORD *)(a1 + 112),
        (*(_DWORD *)(a1 + 124) >> 18) & 3,
        *(_DWORD *)(a1 + 136),
        *(_DWORD *)(a1 + 144),
        *(_DWORD *)(a1 + 944),
        *(_BYTE *)(a1 + 792) >> 7,
        *(_DWORD *)(a1 + 760),
        v48,
        v50,
        v47,
        *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80));
      v16 = *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      v27 = 0LL;
    }
  }
  v51 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v27;
  v52 = 192 * v16;
  v53 = (__int64 *)(v10 + 72);
  *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = ((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                     + 72;
  v54 = (_QWORD *)v27;
  *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = *(_QWORD *)(v51 + 128) + v52;
  if ( (*(_DWORD *)(a1 + 808) & 2) == 0 )
  {
    v83 = InetInspectReevaluateOffload(*(unsigned __int16 *)(v51 + 24), *(_QWORD *)(a1 + 904));
    v27 = 0LL;
    if ( !v83 )
      goto LABEL_64;
  }
  v55 = *(_DWORD *)(a1 + 808);
  if ( (v55 & 4) != 0
    || *(_DWORD *)(a1 + 176) + 1 > (unsigned int)v14
    || a2 != v10 + 224
    || *(_DWORD *)(a1 + 1052) != (_DWORD)v27
    || (*(_BYTE *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 1) & 0xFE) != 0x10
    || (*(_DWORD *)(a1 + 120) & 0x800) != 0
    || *(_QWORD *)(a1 + 920) == v27
    || *(_BYTE *)(*(_QWORD *)(a1 + 24) + 158LL) != (_BYTE)v27
    || *(int *)(a1 + 112) < 4 )
  {
    goto LABEL_64;
  }
  *(_BYTE *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = v27;
  *(_DWORD *)(a1 + 808) = v55 | 2;
  *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v27;
  *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v27;
  *(_BYTE *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v27;
  *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v27;
  SegmentationOffloadSupport = OlmQuerySegmentationOffloadSupport(
                                 a1,
                                 (int)v10 + 16,
                                 (int)v10 + 28,
                                 (int)v10 + 32,
                                 (__int64)(v10 + 4),
                                 (__int64)(v10 + 2));
  v27 = 0LL;
  if ( SegmentationOffloadSupport < 0 )
    goto LABEL_205;
  if ( *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) > 1u )
    goto LABEL_41;
  v57 = *(unsigned __int8 *)(a1 + 793);
  if ( (v57 & 4) != 0 && !*(_BYTE *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 4)
    || (*(_DWORD *)(a1 + 808) & 0x8000) != 0 && !*(_BYTE *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
  {
    if ( (unsigned int)dword_140229448 > 5 )
    {
      *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B8) = 4LL;
      *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C8) = 4LL;
      *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = (v57 >> 2) & 1;
      *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B0) = ((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                             + 208;
      *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = (*(_DWORD *)(a1 + 808) >> 15) & 1;
      *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C0) = ((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                             + 192;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140229448, &unk_1401F8A09, 0LL, 0LL, 4, v10 + 400);
      goto LABEL_255;
    }
    goto LABEL_205;
  }
  if ( *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) > 1u
    || (v58 = *(_WORD *)(a1 + 816), v58 <= 0x80u) )
  {
LABEL_41:
    v59 = *(_DWORD *)(a1 + 176) * (*(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) - 1);
    v60 = *(_DWORD *)(a1 + 136) - *(_DWORD *)(a1 + 140);
    *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) = *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                      + 0xC8);
    v61 = v59 + 1;
    v62 = *(_DWORD *)(a1 + 448) + v60;
    *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v62;
    *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = v61;
    while ( 1 )
    {
      v25 = 0x4000LL;
      if ( (unsigned int)v14 < v61 )
        break;
      v63 = *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C);
      v64 = *(_DWORD *)(a1 + 176);
      if ( (unsigned int)v14 > v63 )
      {
        v99 = v63 / v64;
        if ( v63 / v64 > 0x4000 )
          v99 = 0x4000;
        *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v99;
        v67 = v99 * v64;
      }
      else
      {
        v65 = v14 + v64 - 1;
        *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v65 / v64;
        v66 = v65 / v64;
        if ( (unsigned int)v14 < v62 && (*(_DWORD *)(a1 + 120) & 0x40000) == 0 )
        {
          v25 = (unsigned int)v14 - v66 * v64;
          if ( (int)(v14 - v66 * v64) < 0 )
            v25 = v64 + (unsigned int)v25;
          if ( (_DWORD)v25 )
          {
            v130 = *(_DWORD *)(a1 + 164);
            if ( (int)v25 < v130 / 2 )
            {
              v131 = v66 - 1;
              *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v131;
              if ( v131 < *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) )
                break;
              LODWORD(v14) = v14 - v25;
              if ( *(int *)(a1 + 112) >= 4 )
              {
                *(_WORD *)(a1 + 814) = 1;
                if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 804) & 0x80) != 0) )
                {
                  v28 = (byte_1402339C3 & 2) == 0;
                  *(_OWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170) = 0LL;
                  if ( !v28 )
                  {
                    v132 = *(_QWORD *)(a1 + 24);
                    *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x178) = 0LL;
                    v167 = *(_DWORD *)(a1 + 196);
                    v165 = *(_DWORD *)(a1 + 448);
                    *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170) = a1;
                    McTemplateK0pqpqqp_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                      (_DWORD)v10 + 368,
                      a1,
                      *(_DWORD *)(v132 + 176),
                      v14,
                      v165,
                      v167,
                      v130);
                  }
                }
                if ( !*(_DWORD *)(a1 + 1184)
                  || (int)TcpQueryTimerTcb(a1, 129LL) > *(_DWORD *)(*(_QWORD *)(a1 + 24) + 176LL) )
                {
                  TcpStartTimerTcbInternal(
                    a1,
                    129,
                    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 176LL),
                    a8,
                    *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2C),
                    7);
                }
              }
            }
          }
        }
        v67 = v14;
      }
      v68 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, *v10);
      v27 = 0LL;
      *v53 = v68;
      if ( !v68 )
        break;
      v69 = *(_QWORD *)(v68 + 16) + *(unsigned __int16 *)(*(_QWORD *)(v68 + 16) + 10LL);
      *(_QWORD *)(v69 + 16) = a1;
      v70 = *((_QWORD *)a2 + 1);
      *(_QWORD *)(v69 + 24) = v70;
      *(_DWORD *)(v69 + 32) = 1;
      *(_DWORD *)(v70 + 92) = *(_DWORD *)a2;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)a2 + 1) + 40LL)) <= 1 )
        __fastfail(0xEu);
      v71 = **(_QWORD ***)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = v71[1];
      v71[26] = *(unsigned int *)(a1 + 64);
      v71[21] = InetInspectQueryQoSFlowHandle(*(_QWORD *)(a1 + 904));
      if ( *(_QWORD *)(a1 + 1112) && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v72, 0LL) )
        v71[35] = *(_QWORD *)(*(_QWORD *)(a1 + 1112) + 88LL);
      if ( (*(_DWORD *)(a1 + 808) & 2) != 0 )
      {
        v73 = *(_DWORD *)(a1 + 176) & 0xFFFFF | *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) & 0xBFF00000 | ((*(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) & 1) << 30);
        *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) = v73;
        *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = v73;
        if ( *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) <= 1u )
        {
          v74 = v73 & 0xC00FFFFF;
          *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) = v74;
          *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = v74;
        }
        v75 = *(__int64 ***)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        (*v75)[20] = *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8);
      }
      else
      {
        v75 = *(__int64 ***)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      }
      LOBYTE(v169) = *(_BYTE *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 1);
      v76 = TcpSegmentTcbSend(
              a1,
              v69 + 16,
              (__int64)a2,
              *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108),
              v67,
              *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50),
              *(_WORD *)(a1 + 182),
              *v10,
              v169,
              a8,
              0LL);
      v27 = 0LL;
      if ( v76 < 0 )
      {
        LOBYTE(v77) = 1;
        (*v75)[14] = 305419896LL;
        NetioDereferenceNetBufferList(*v75, v77);
        v53 = *(__int64 **)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        v27 = 0LL;
        *v75 = 0LL;
        v54 = *(_QWORD **)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
        goto LABEL_64;
      }
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v148 = TcpFindAndTransferActivityIDForSend(v69 + 16);
        if ( v148 )
        {
          v149 = 19LL;
          v150 = v148;
        }
        else
        {
          v149 = 20LL;
          v150 = a1;
        }
        TcpipTransferActivityIDToNBL(*v75, v150, v149);
        v27 = 0LL;
      }
      v78 = *(unsigned int *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
      LODWORD(v14) = v14 - v67;
      v79 = *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80);
      v62 = *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) - v67;
      *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v62;
      *(_QWORD *)(v79 + 56) += v78;
      v80 = *(_WORD **)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0);
      v81 = *v75;
      *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v81;
      *v80 |= 1u;
      v82 = *(_WORD *)(a1 + 776);
      if ( v82 && (v82 & 1) != 0 )
      {
        ++*(_QWORD *)(**(_QWORD **)(a1 + 928) + 16LL);
        v62 = *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
      }
      ++*(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
      *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) += v67;
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
      {
        v28 = (byte_1402339C2 & 0x40) == 0;
        *(_OWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x180) = 0LL;
        if ( !v28 )
        {
          *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x188) = 0LL;
          *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x180) = a1;
          McTemplateK0pqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LSO,
            (_DWORD)v10 + 384,
            a1,
            v67,
            v62);
          v62 = *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
          v27 = 0LL;
        }
      }
      v61 = *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14);
      v53 = v81;
    }
    v54 = *(_QWORD **)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
    goto LABEL_64;
  }
  if ( (unsigned int)dword_140229448 > 5 )
  {
    *(_WORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = v58;
    *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1F8) = 2LL;
    *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1F0) = ((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                           + 20;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140229448, &unk_1401F8A60, 0LL, 0LL, 3, v10 + 464);
LABEL_255:
    v27 = 0LL;
  }
LABEL_205:
  *(_DWORD *)(a1 + 808) &= ~2u;
LABEL_64:
  v84 = (char *)TcpipGlobalCountersEx;
  v85 = (unsigned __int64)*(unsigned int *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2C) << 8;
  *(_QWORD *)((char *)TcpipGlobalCountersEx + v85 + 96) += *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                     + 0x38);
  *(_QWORD *)&v84[v85 + 88] += *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
  if ( !(_DWORD)v14 && v54 )
    goto LABEL_66;
  v110 = *v10;
  v111 = TcpSendNetBufferListPool;
  v164 = v27;
  v162 = TcpTcbSendDatagramsComplete;
  *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110) = v27;
  v112 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(v111, 260LL, v110);
  v27 = 0LL;
  *v53 = v112;
  if ( !v112 )
    goto LABEL_131;
  v113 = *(_QWORD *)(v112 + 16) + *(unsigned __int16 *)(*(_QWORD *)(v112 + 16) + 10LL);
  *(_QWORD *)(v113 + 16) = a1;
  if ( (_DWORD)v14 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)a2 + 1) + 40LL)) <= 1 )
      __fastfail(0xEu);
    v114 = *((_QWORD *)a2 + 1);
    *(_QWORD *)(v113 + 24) = v114;
    *(_DWORD *)(v113 + 32) = 1;
    *(_DWORD *)(v114 + 92) = *(_DWORD *)a2;
  }
  else
  {
    *(_QWORD *)(v113 + 24) = 0LL;
    *(_DWORD *)(v113 + 32) = 0;
  }
  v115 = *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  v116 = *(_QWORD **)v115;
  *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = *(_QWORD *)(*(_QWORD *)v115 + 8LL);
  v116[26] = *(unsigned int *)(a1 + 64);
  QoSFlowHandle = InetInspectQueryQoSFlowHandle(*(_QWORD *)(a1 + 904));
  v27 = 0LL;
  v116[21] = QoSFlowHandle;
  if ( *(_QWORD *)(a1 + 1112) )
  {
    IsPktTaggingEnabled = NetioNrtIsPktTaggingEnabled(v119, v118);
    v27 = 0LL;
    if ( IsPktTaggingEnabled )
      v116[35] = *(_QWORD *)(*(_QWORD *)(a1 + 1112) + 88LL);
  }
  v120 = (_QWORD *)(*(_QWORD *)v115 + 8LL);
  *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v120;
  while ( 1 )
  {
    if ( !(_DWORD)v14 )
    {
      v121 = 0;
      goto LABEL_115;
    }
    v121 = *(_DWORD *)(a1 + 176);
    if ( (unsigned int)v14 < v121 )
      break;
LABEL_115:
    if ( *(_DWORD *)(a1 + 1052)
      && a2 == v10 + 224
      && v121
      && (*(_DWORD *)(a1 + 120) & 0x40000) == 0
      && (unsigned __int8)TcpSendTrackerIsSegmentFullySacked(
                            a1 + 968,
                            v10 + 272,
                            *(unsigned int *)a2,
                            *(_DWORD *)a2 + v121,
                            v162,
                            v164) )
    {
      v157 = (__int64 *)*((_QWORD *)a2 + 1);
      v158 = *((_OWORD *)a2 + 1);
      *(_OWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118) = *(_OWORD *)a2;
      v159 = *((_QWORD *)a2 + 4);
      *(_DWORD *)a2 += v121;
      *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) = v159;
      *(_OWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128) = v158;
      TcpLocateTcbSend(a1, (int *)v10 + 70, (__int64)a2);
      v27 = 0LL;
      LODWORD(v14) = v14 - v121;
      if ( v157 != *((__int64 **)a2 + 1) )
      {
        do
        {
          v157 = (__int64 *)*v157;
          if ( v157 )
          {
            if ( _InterlockedIncrement64(v157 + 5) <= 1 )
              __fastfail(0xEu);
            ++*(_DWORD *)(v113 + 32);
          }
        }
        while ( v157 != *((__int64 **)a2 + 1) );
        v22 = *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140);
      }
      v120 = *(_QWORD **)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
      goto LABEL_126;
    }
    if ( *(_DWORD *)a2 - *(_DWORD *)(a1 + 144) < 0 )
    {
      ++*(_DWORD *)(*(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) + 64LL);
      if ( (*(_DWORD *)(a1 + 808) & 0x10000) != 0 )
        goto LABEL_120;
      v160 = *(_DWORD *)(a1 + 120);
      if ( (v160 & 0x2000000) == 0 )
        goto LABEL_120;
      v134 = *(_DWORD *)(a1 + 188);
      if ( v134 - *(_DWORD *)a2 < 0
        || (int)(*(_DWORD *)(a1 + 188) - *(_DWORD *)a2 - v121) > 0
        || v121 >= *(_DWORD *)(a1 + 176) && (*(_DWORD *)(a1 + 124) & 0x200) == 0 )
      {
        goto LABEL_120;
      }
      *(_DWORD *)(a1 + 120) = v160 & 0xFDFFFFFF;
      v135 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_120;
      }
      v161 = 12LL;
    }
    else
    {
      ++*(_QWORD *)(*(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) + 56LL);
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 24) + 159LL) != 1 )
        goto LABEL_120;
      if ( (*(_DWORD *)(a1 + 124) & 0x200) != 0 )
        goto LABEL_120;
      if ( v121 != *(_DWORD *)(a1 + 176) )
        goto LABEL_120;
      v133 = *(_DWORD *)(a1 + 120);
      if ( (v133 & 0x2000000) != 0 || (*(_DWORD *)(a1 + 808) & 0x10000) != 0 )
        goto LABEL_120;
      if ( *(_WORD *)(a1 + 812) )
        goto LABEL_120;
      v134 = *(_DWORD *)a2;
      *(_DWORD *)(a1 + 120) = v133 | 0x2000000;
      *(_DWORD *)(a1 + 188) = v134;
      v135 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_120;
      }
      v161 = 13LL;
    }
    WPP_SF_qD(*((_QWORD *)v135 + 3), v161, &WPP_e4ba86d8b183312084494e00b2278d6a_Traceguids, a1, v134);
LABEL_120:
    if ( v120 == (_QWORD *)(**(_QWORD **)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 8LL) )
    {
      NetBufferMdlAndData = *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
    }
    else
    {
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(TcpSendNetBufferPool, 260LL, *v10);
      v27 = 0LL;
      *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = NetBufferMdlAndData;
      if ( !NetBufferMdlAndData )
        goto LABEL_127;
    }
    LOBYTE(v169) = *(_BYTE *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 1);
    v124 = TcpSegmentTcbSend(
             a1,
             v113 + 16,
             (__int64)a2,
             NetBufferMdlAndData,
             v121,
             *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50),
             0,
             *v10,
             v169,
             a8,
             *(unsigned __int8 **)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8));
    v27 = 0LL;
    if ( v124 < 0 )
      goto LABEL_127;
    v125 = *(_QWORD **)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
    LODWORD(v14) = v14 - v121;
    *v120 = v125;
    v120 = v125;
    *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v125;
    v126 = *(_WORD *)(a1 + 776);
    if ( v126 && (v126 & 1) != 0 )
      ++*(_QWORD *)(**(_QWORD **)(a1 + 928) + 16LL);
LABEL_126:
    if ( !(_DWORD)v14 )
      goto LABEL_127;
  }
  if ( (*(_DWORD *)(a1 + 120) & 0x40000) != 0 )
    goto LABEL_114;
  LODWORD(v122) = 0;
  if ( *((_QWORD *)a2 + 1) )
    v122 = *((_QWORD *)a2 + 2);
  if ( (unsigned int)v14 >= (unsigned int)v122
    || (v138 = *(_DWORD *)(a1 + 164), (unsigned int)v14 >= v138 >> 1)
    || a2 != v10 + 224 )
  {
LABEL_114:
    v121 = v14;
    goto LABEL_115;
  }
  if ( *(int *)(a1 + 112) >= 4 )
  {
    *(_WORD *)(a1 + 814) = 1;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402339C3 & 2) != 0 )
    {
      v139 = *(_QWORD *)(a1 + 24);
      *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148) = 0LL;
      v168 = *(_DWORD *)(a1 + 196);
      v166 = *(_DWORD *)(a1 + 448);
      *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140) = a1;
      McTemplateK0pqpqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
        (_DWORD)v10 + 320,
        a1,
        *(_DWORD *)(v139 + 176),
        v14,
        v166,
        v168,
        v138);
      v27 = 0LL;
    }
    v140 = *(_DWORD *)(a1 + 1184);
    if ( !v140 )
      goto LABEL_180;
    v141 = v140 - a8;
    v142 = 0;
    if ( v141 >= 0 )
      v142 = v141;
    if ( v142 > *(_DWORD *)(*(_QWORD *)(a1 + 24) + 176LL) )
    {
LABEL_180:
      TcpStartTimerTcbInternal(
        a1,
        129,
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 176LL),
        a8,
        *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2C),
        7);
      v27 = 0LL;
    }
  }
LABEL_127:
  v127 = *(_QWORD **)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  v128 = *v127;
  if ( *v127 && (_QWORD *)(v128 + 8) == v120 )
  {
    *(_QWORD *)(v128 + 112) = 305419896LL;
    NetioDereferenceNetBufferList(*v127, 1LL);
    v27 = 0LL;
    *v127 = 0LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled && *v127 )
  {
    v151 = TcpFindAndTransferActivityIDForSend(v113 + 16);
    if ( v151 )
    {
      v152 = 21LL;
      v153 = v151;
    }
    else
    {
      v152 = 22LL;
      v153 = a1;
    }
    TcpipTransferActivityIDToNBL(*v127, v153, v152);
    v27 = 0LL;
  }
LABEL_131:
  v54 = *(_QWORD **)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
LABEL_66:
  v86 = *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x54);
  v87 = 1LL;
  v88 = *(_DWORD *)a2 - v86;
  v89 = *(_DWORD *)(a1 + 144) - v86;
  if ( v89 >= v88 )
    v89 = *(_DWORD *)a2 - v86;
  v90 = v88
      - ((*(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) ^ (*(_DWORD *)(a1 + 124) >> 2)) & 1)
      - v89;
  if ( v89 )
  {
    TcpSendTrackerMarkTransmits(
      a1 + 968,
      v86,
      v89 + v86,
      v22,
      *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150),
      2,
      *(_DWORD *)(a1 + 720),
      v27,
      (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x80000,
      v27);
    v27 = 0LL;
    v87 = 1LL;
  }
  if ( v90 )
  {
    v100 = *(_DWORD *)(a1 + 144);
    v101 = v27;
    *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v100;
    v102 = v100 + v90;
    if ( (*(_BYTE *)(a1 + 792) & 7) != 6
      && (v103 = *(_QWORD *)(a1 + 1008)) != 0
      && (v136 = *(_DWORD *)(v103 + 8), LOBYTE(v89) = (v136 & 6) == 0, ((unsigned __int8)v89 & ((v136 & 1) == 0)) != 0)
      && (v108 = v136 & 0xFFFFFFF8, (_DWORD)v108 == 8)
      && (unsigned int)(v22 - *(_DWORD *)(v103 + 12)) < 0x3E8 )
    {
      *(_DWORD *)(v103 + 4) = v102;
      LODWORD(v22) = *(_DWORD *)(*(_QWORD *)(a1 + 1008) + 12LL);
    }
    else
    {
      Transmit = TcpSendTrackerCreateTransmit(v89, v100, v102, v22, v27, 1, v27);
      LOBYTE(v27) = 0;
      v101 = Transmit;
      if ( !Transmit )
      {
        if ( v54 )
        {
          v154 = v54;
          do
          {
            v154[14] = 305419896LL;
            v154 = (_QWORD *)*v154;
          }
          while ( v154 );
          NetioDereferenceNetBufferListChain(v54, 1LL);
          LOBYTE(v27) = 0;
          v54 = 0LL;
          *(_DWORD *)a2 = *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x54);
        }
        goto LABEL_71;
      }
      if ( (*(_BYTE *)(a1 + 792) & 7) == 6 )
        Bbr2OnSend(a1 + 968, Transmit);
      v105 = (_RTL_RB_TREE *)(a1 + 1016);
      if ( (*(_BYTE *)(a1 + 1024) & 1) != 0 )
      {
        if ( v105->Root )
          Root = (unsigned __int64)v105->Root ^ (unsigned __int64)v105;
        else
          Root = 0LL;
      }
      else
      {
        Root = (unsigned __int64)v105->Root;
      }
      v107 = 0;
      if ( Root )
      {
        while ( 1 )
        {
          if ( *(_DWORD *)v101 - *(_DWORD *)(Root - 16) < 0 )
          {
            v143 = *(_QWORD *)Root;
            if ( (*(_BYTE *)(a1 + 1024) & 1) != 0 )
            {
              if ( !v143 )
              {
LABEL_197:
                v107 = 0;
                break;
              }
              v143 ^= Root;
            }
            if ( !v143 )
              goto LABEL_197;
          }
          else
          {
            v143 = *(_QWORD *)(Root + 8);
            if ( (*(_BYTE *)(a1 + 1024) & 1) != 0 )
            {
              if ( !v143 )
              {
LABEL_194:
                v107 = 1;
                break;
              }
              v143 ^= Root;
            }
            if ( !v143 )
              goto LABEL_194;
          }
          Root = v143;
        }
      }
      RtlRbInsertNodeEx(v105, (PRTL_BALANCED_NODE)Root, v107, (PRTL_BALANCED_NODE)(v101 + 16));
      v108 = a1 + 1032;
      v103 = *(_QWORD *)(a1 + 1040);
      v109 = (__int64 *)(v101 + 40);
      if ( *(_QWORD *)v103 != a1 + 1032 )
        __fastfail(3u);
      v100 = *(_DWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
      *v109 = v108;
      *(_QWORD *)(v101 + 48) = v103;
      *(_QWORD *)v103 = v109;
      *(_QWORD *)(a1 + 1040) = v109;
      *(_QWORD *)(a1 + 1008) = v101;
    }
    *(_DWORD *)(a1 + 1048) = v102 + *(_DWORD *)(a1 + 1048) - v100;
    Bbr2CheckAppLimited(a1, v108, v103, v87);
    if ( dword_140229424 != (_DWORD)v27 && (byte_1402339C2 & 0x40) != 0 )
    {
      *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x158) = v27;
      *(_QWORD *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150) = a1 + 968;
      McTemplateK0pqqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SEND_TRACKER_SEND_V1,
        (_DWORD)v10 + 336,
        a1,
        v137,
        v102,
        v22,
        *(_DWORD *)(a1 + 1052),
        *(_DWORD *)(a1 + 1048),
        v101 == 0);
      LOBYTE(v27) = 0;
    }
  }
LABEL_71:
  if ( *(_DWORD *)a2 - *(_DWORD *)(a1 + 144) > 0 )
    *(_DWORD *)(a1 + 144) = *(_DWORD *)a2;
  if ( a2 == v10 + 224 && *(_DWORD *)a2 != *(_DWORD *)(a1 + 140) )
    TcpUpdateTcbSendWithLocation(a1, a2, v25, v87);
  if ( v54 && (*(_BYTE *)(((unsigned __int64)&v170 & 0xFFFFFFFFFFFFFFC0uLL) + 1) & 0x10) != 0 )
  {
    v91 = *(_DWORD *)(a1 + 528);
    *(_DWORD *)(a1 + 120) &= 0xFFFFAFFF;
    *(_DWORD *)(a1 + 744) = v91;
    *(_BYTE *)(a1 + 180) = v27;
  }
  return v54;
}
