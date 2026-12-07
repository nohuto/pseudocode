/*
 * XREFs of TcpBeginTcbSend
 * Callers:
 *     TcpContinueSpuriousRtoDetection
 *     TcpFastRetransmitTcbSend
 *     TcpLimitedTransmitTcbSend
 *     TcpPtoTimeout
 *     TcpSackRetransmitTcbSend
 *     TcpTcbSend
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Bbr2CheckAppLimited
 *     Bbr2OnSend
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetInspectQueryQoSFlowHandle
 *     InetInspectReevaluateOffload
 *     McTemplateK0pqpqqp_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqqqqqqqqqqbr17qbr19_EtwWriteTransfer
 *     OlmQuerySegmentationOffloadSupport
 *     SOCKADDR_SIZE
 *     TcpComputeTcbRcvWnd
 *     TcpFindAndTransferActivityIDForSend
 *     TcpHeaderSizeForSynSend
 *     TcpipTransferActivityIDToNBL
 *     TcpLocateTcbSend
 *     TcpQueryMicrosecondCount
 *     TcpQueryTimerTcb
 *     TcpSegmentTcbSend
 *     TcpSendTrackerCreateTransmit
 *     TcpSendTrackerIsSegmentFullySacked
 *     TcpSendTrackerMarkTransmits
 *     TcpStartTimerTcbInternal
 *     TcpUpdateTcbSendWithLocation
 *     WPP_SF_qD
 */

__int64 __fastcall TcpBeginTcbSend(
        unsigned __int64 a1,
        __int64 a2,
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
  unsigned int v13; // edx
  unsigned __int64 v14; // r15
  _DWORD *v15; // rax
  __int64 v16; // r13
  char v17; // dl
  unsigned __int64 MicrosecondCount; // rax
  __int64 v19; // rbx
  char v20; // di
  unsigned int v21; // eax
  char v22; // cl
  _DWORD *v23; // r11
  bool v24; // zf
  __int64 v25; // rcx
  int v26; // r10d
  ADDRESS_FAMILY v27; // di
  __int64 v28; // rdx
  __int16 v29; // cx
  SCOPE_ID v30; // eax
  const IN_ADDR *v31; // r9
  SOCKADDR_IN6_LH *v32; // rax
  int v33; // r9d
  char v34; // r8
  _DWORD *v35; // r13
  unsigned int v36; // r14d
  unsigned int v37; // edx
  unsigned int v38; // edx
  unsigned int v39; // r14d
  unsigned int v40; // ecx
  int v41; // edi
  UCHAR v42; // al
  unsigned int v43; // r11d
  __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // rax
  _QWORD *v47; // r13
  __int64 v48; // r14
  int v49; // ecx
  int SegmentationOffloadSupport; // eax
  unsigned int v51; // ecx
  unsigned __int16 v52; // ax
  int v53; // edx
  int v54; // ecx
  unsigned int v55; // edx
  unsigned int v56; // ecx
  unsigned int v57; // eax
  unsigned int v58; // edi
  unsigned int v59; // ett
  int v60; // r14d
  unsigned int v61; // edi
  __int64 v62; // rax
  __int64 v63; // r13
  __int64 v64; // rcx
  _QWORD *v65; // r14
  unsigned int v66; // r14d
  unsigned int v67; // r14d
  __int64 *v68; // r14
  int v69; // eax
  __int64 v70; // rdx
  __int64 v71; // rax
  __int64 v72; // rdx
  _WORD *v73; // rax
  __int64 v74; // r14
  __int16 v75; // ax
  bool v76; // al
  char *v77; // rax
  unsigned __int64 v78; // rcx
  int v79; // r10d
  unsigned int v80; // edi
  __int64 v81; // rcx
  int v82; // edi
  int v83; // eax
  int v85; // edx
  int v86; // ecx
  __int16 v87; // ax
  __int64 v88; // rcx
  unsigned int v89; // eax
  __int64 v90; // rax
  int v91; // r14d
  int v92; // r10d
  _QWORD *v93; // r15
  int v94; // r13d
  _DWORD *v95; // r8
  _QWORD *Transmit; // rax
  _RTL_RB_TREE *v97; // rcx
  unsigned __int64 Root; // rdx
  BOOLEAN v99; // al
  _QWORD *v100; // r8
  _QWORD *v101; // rax
  __int64 v102; // r8
  __int64 v103; // rcx
  __int64 v104; // rax
  __int64 v105; // r13
  __int64 v106; // rcx
  __int64 v107; // r14
  _QWORD *v108; // rdi
  __int64 QoSFlowHandle; // rax
  _QWORD *v110; // r14
  WPP_TRACE_CONTROL_BLOCK **v111; // r9
  unsigned int v112; // edi
  __int64 v113; // rax
  __int64 NetBufferMdlAndData; // rax
  int v115; // eax
  _QWORD *v116; // rax
  __int16 v117; // ax
  __int64 *v118; // rdi
  __int64 v119; // rdx
  int v120; // edx
  int v121; // r8d
  __int64 v122; // rcx
  unsigned int v123; // r14d
  __int64 v124; // rdx
  int v125; // edx
  int v126; // r8d
  WPP_TRACE_CONTROL_BLOCK *v127; // rcx
  int v128; // edx
  int v129; // r10d
  int v130; // eax
  __int64 v131; // rcx
  __int64 v132; // rdx
  int v133; // eax
  int v134; // eax
  int v135; // ecx
  unsigned __int64 v136; // rax
  char IsPktTaggingEnabled; // al
  unsigned int v138; // ecx
  unsigned int v139; // ecx
  unsigned int *v140; // rdx
  __int64 v141; // rax
  int v142; // r8d
  __int64 v143; // rdx
  __int64 v144; // rax
  int v145; // r8d
  __int64 v146; // rdx
  _QWORD *v147; // rax
  unsigned int *v148; // rcx
  unsigned int v149; // eax
  __int64 *v150; // r14
  __int128 v151; // xmm1
  __int64 v152; // xmm0_8
  int v153; // edx
  unsigned __int16 v154; // dx
  __int64 v155; // [rsp+20h] [rbp-E0h]
  __int64 v156; // [rsp+28h] [rbp-D8h]
  USHORT v157; // [rsp+28h] [rbp-D8h]
  __int64 v158; // [rsp+30h] [rbp-D0h]
  __int64 v159; // [rsp+38h] [rbp-C8h]
  __int64 v160; // [rsp+40h] [rbp-C0h]
  __int64 v161; // [rsp+48h] [rbp-B8h]
  char v162; // [rsp+100h] [rbp+0h] BYREF

  v10 = (unsigned __int8 *)((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL);
  *((_QWORD *)v10 + 24) = a5;
  v13 = *(_DWORD *)(a1 + 124);
  *((_QWORD *)v10 + 27) = a9;
  *((_QWORD *)v10 + 42) = a10;
  *((_DWORD *)v10 + 64) = 0;
  v14 = a3;
  *((_DWORD *)v10 + 12) = v13 >> 2;
  v15 = qword_14022D690;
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
  if ( !v15[16 * (unsigned __int64)a7] || (v24 = (v13 & 0xC0000) == 0x40000, v17 = 0, v24) )
  {
    v17 = 1;
  }
  MicrosecondCount = TcpQueryMicrosecondCount(a7, v17);
  *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140) = MicrosecondCount;
  LODWORD(v19) = MicrosecondCount;
  if ( !a2 )
  {
    a2 = (__int64)(v10 + 224);
    *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = *(_DWORD *)(a1 + 140);
    v90 = *(_QWORD *)(a1 + 472);
    *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = v90;
    if ( v90 )
    {
      *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) = *(_QWORD *)(a1 + 480);
      *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = *(_QWORD *)(a1 + 488);
      *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = *(_DWORD *)(a1 + 496);
    }
  }
  v20 = *(_BYTE *)(a1 + 793);
  *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x54) = *(_DWORD *)a2;
  if ( (*(_BYTE *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 1) & 2) != 0 )
  {
    v22 = TcpHeaderSizeForSynSend(
            (*(_BYTE *)(a1 + 795) & 2) != 0,
            (v20 & 0x10) != 0,
            v20 & 1,
            (v20 & 4) != 0,
            *(_BYTE **)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8));
    *v10 = v22;
    v21 = *(_DWORD *)(a1 + 544);
  }
  else
  {
    v21 = (unsigned int)TcpComputeTcbRcvWnd(a1) >> *(_BYTE *)(a1 + 801);
    v22 = (v20 & 4) != 0 ? 32 : 20;
    *v10 = v22;
    v23 = 0LL;
  }
  *a6 = v22;
  if ( v21 > 0xFFFF )
  {
    v21 = 0xFFFF;
  }
  *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v21;
  **(_WORD **)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = v22 != 20 ? 2 : 0;
  if ( (_DWORD)v14 )
  {
    if ( (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x40000 && (*(_BYTE *)(a1 + 798) & 8) != 0 )
    {
      *(_DWORD *)(a1 + 960) += v14;
    }
    *(_QWORD *)(a1 + 384) += v14;
    v85 = *(_DWORD *)a2;
    v86 = *(_DWORD *)(a1 + 144);
    if ( *(_DWORD *)a2 - v86 < 0 )
    {
      v138 = v86 - v85;
      if ( (unsigned int)v14 < v138 )
      {
        v138 = v14;
      }
      *(_DWORD *)(a1 + 1120) += v138;
      v85 = *(_DWORD *)a2;
    }
    v87 = *(_WORD *)(a1 + 776);
    if ( v87 )
    {
      if ( (v87 & 8) != 0 )
      {
        v139 = v85 + v14 - *(_DWORD *)(a1 + 136);
        v140 = *(unsigned int **)(*(_QWORD *)(a1 + 928) + 24LL);
        if ( *v140 < v139 )
        {
          *v140 = v139;
        }
      }
      if ( (*(_BYTE *)(a1 + 776) & 0x20) != 0 )
      {
        v88 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL);
        v89 = *(_DWORD *)(a1 + 544);
        if ( *(_DWORD *)(v88 + 4) > v89 )
        {
          *(_DWORD *)(v88 + 4) = v89;
        }
        v148 = *(unsigned int **)(*(_QWORD *)(a1 + 928) + 40LL);
        v149 = *(_DWORD *)(a1 + 544);
        if ( *v148 < v149 )
        {
          *v148 = v149;
        }
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 44LL) = *(_DWORD *)(a1 + 544);
      }
    }
  }
  if ( dword_140229424 != (_DWORD)v23 && (TcpipTraceFiltersExist == (_BYTE)v23 || (*(_BYTE *)(a1 + 804) & 0x80) != 0) )
  {
    v24 = unk_1402338A2 >= 0;
    *(_OWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x160) = 0LL;
    if ( !v24 )
    {
      v25 = *(_QWORD *)(a1 + 24);
      v26 = *(_DWORD *)(a1 + 120) & 8;
      if ( v26 )
      {
        v27 = 23;
      }
      else
      {
        v27 = *(_WORD *)(v25 + 24);
      }
      v28 = *(_QWORD *)(a1 + 32);
      v29 = *(_WORD *)(v25 + 24);
      v157 = *(_WORD *)(a1 + 118);
      v30.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v28 + 8);
      v31 = *(const IN_ADDR **)(v28 + 16);
      *(_BYTE *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = v26 != 0;
      *(_WORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v27;
      v32 = InetFormatSockAddrAtDispatchLevel(v29, v26 != 0, 1, v31, v30, v157);
      v33 = *(_DWORD *)(a1 + 112);
      v14 = a1 + 716;
      v34 = *(_BYTE *)(a1 + 752);
      v35 = (_DWORD *)(a1 + 712);
      *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v32;
      if ( v33 < 4 )
      {
        v39 = *(unsigned __int16 *)(a1 + 780) << v34;
      }
      else
      {
        v36 = *(unsigned __int16 *)(a1 + 778);
        v37 = (*(_DWORD *)v14 + (*v35 >> 3)) / 0x3E8u;
        if ( v36 <= v37 )
        {
          v36 = (*(_DWORD *)v14 + (*v35 >> 3)) / 0x3E8u;
        }
        v38 = v37 + 56;
        v39 = v36 << v34;
        if ( v38 > v39 )
        {
          v39 = v38;
        }
      }
      v40 = *(_DWORD *)(a1 + 772);
      if ( v40 - 1 <= 0xFFFFFFFD && (v120 = *(_DWORD *)(a1 + 748), v40 < v120 + v39)
        || v33 < 4
        && *(_WORD *)(a1 + 780) == 1000
        && *(_BYTE *)(a1 + 789) == 4
        && (v120 = *(_DWORD *)(a1 + 748), v40 = 21000, v120 + v39 > 0x5208) )
      {
        v39 = v40 - v120;
      }
      *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x160) = a1;
      if ( v39 > 0xEA60 )
      {
        LOBYTE(v39) = 96;
      }
      *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x168) = 0LL;
      v41 = SOCKADDR_SIZE(v27);
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 24),
        *(_BYTE *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 2),
        **(_QWORD **)(a1 + 32),
        *(_WORD *)(a1 + 116));
      v42 = SOCKADDR_SIZE(*(_WORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 4));
      v43 = *(_DWORD *)v14;
      LODWORD(v14) = *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C);
      McTemplateK0pqqqqqqqqqqqqqqqqqbr17qbr19_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v42,
        (const GUID *)v10 + 22,
        a1,
        *(_DWORD *)(a1 + 196),
        *(_DWORD *)(a1 + 160),
        v14,
        *(_DWORD *)a2,
        *v35 >> 3,
        v43 >> 2,
        v39,
        *(_DWORD *)(a1 + 544),
        *(_DWORD *)(a1 + 504),
        *(_DWORD *)(a1 + 112),
        (*(_DWORD *)(a1 + 124) >> 18) & 3,
        *(_DWORD *)(a1 + 136),
        *(_DWORD *)(a1 + 144),
        *(_DWORD *)(a1 + 944),
        *(_BYTE *)(a1 + 792) >> 7,
        *(_DWORD *)(a1 + 760),
        v42,
        v44,
        v41,
        *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80));
      v16 = *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      v23 = 0LL;
    }
  }
  v45 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v23;
  v46 = 192 * v16;
  v47 = v10 + 72;
  *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = ((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                     + 72;
  v48 = (__int64)v23;
  *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = *(_QWORD *)(v45 + 128) + v46;
  if ( (*(_DWORD *)(a1 + 808) & 2) == 0 )
  {
    v76 = InetInspectReevaluateOffload(*(_WORD *)(v45 + 24), *(_QWORD *)(a1 + 904));
    v23 = 0LL;
    if ( !v76 )
    {
      goto LABEL_64;
    }
  }
  v49 = *(_DWORD *)(a1 + 808);
  if ( (v49 & 4) != 0
    || *(_DWORD *)(a1 + 176) + 1 > (unsigned int)v14
    || (unsigned __int8 *)a2 != v10 + 224
    || *(_DWORD *)(a1 + 1052) != (_DWORD)v23
    || (*(_BYTE *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 1) & 0xFE) != 0x10
    || (*(_DWORD *)(a1 + 120) & 0x800) != 0
    || *(_DWORD **)(a1 + 920) == v23
    || *(_BYTE *)(*(_QWORD *)(a1 + 24) + 158LL) != (_BYTE)v23
    || *(int *)(a1 + 112) < 4 )
  {
    goto LABEL_64;
  }
  *(_BYTE *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = (_BYTE)v23;
  *(_DWORD *)(a1 + 808) = v49 | 2;
  *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = (_DWORD)v23;
  *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = (_DWORD)v23;
  *(_BYTE *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = (_BYTE)v23;
  *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = (_DWORD)v23;
  SegmentationOffloadSupport = OlmQuerySegmentationOffloadSupport(
                                 a1,
                                 (_DWORD *)v10 + 4,
                                 (_DWORD *)v10 + 7,
                                 (__int64)(v10 + 32),
                                 (__int64)(v10 + 4),
                                 (bool *)v10 + 2);
  v23 = 0LL;
  if ( SegmentationOffloadSupport < 0 )
  {
    goto LABEL_205;
  }
  if ( *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) > 1u )
  {
    goto LABEL_41;
  }
  v51 = *(unsigned __int8 *)(a1 + 793);
  if ( (v51 & 4) != 0 && !*(_BYTE *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 4)
    || (*(_DWORD *)(a1 + 808) & 0x8000) != 0 && !*(_BYTE *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
  {
    if ( (unsigned int)dword_140229448 > 5 )
    {
      *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B8) = 4LL;
      *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C8) = 4LL;
      *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = (v51 >> 2) & 1;
      *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B0) = ((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                             + 208;
      *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = (*(_DWORD *)(a1 + 808) >> 15) & 1;
      *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C0) = ((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                             + 192;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140229448,
        byte_1401F8A09,
        0LL,
        0LL,
        4u,
        (PEVENT_DATA_DESCRIPTOR)v10 + 25);
      goto LABEL_255;
    }
    goto LABEL_205;
  }
  if ( *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) > 1u
    || (v52 = *(_WORD *)(a1 + 816), v52 <= 0x80u) )
  {
LABEL_41:
    v53 = *(_DWORD *)(a1 + 176) * (*(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) - 1);
    v54 = *(_DWORD *)(a1 + 136) - *(_DWORD *)(a1 + 140);
    *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) = *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                      + 0xC8);
    v55 = v53 + 1;
    v56 = *(_DWORD *)(a1 + 448) + v54;
    *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v56;
    *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = v55;
    while ( (unsigned int)v14 >= v55 )
    {
      v57 = *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C);
      v58 = *(_DWORD *)(a1 + 176);
      if ( (unsigned int)v14 > v57 )
      {
        v91 = v57 / v58;
        if ( v57 / v58 > 0x4000 )
        {
          v91 = 0x4000;
        }
        *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v91;
        v61 = v91 * v58;
      }
      else
      {
        v59 = v14 + v58 - 1;
        *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v59 / v58;
        v60 = v59 / v58;
        if ( (unsigned int)v14 < v56 && (*(_DWORD *)(a1 + 120) & 0x40000) == 0 )
        {
          v121 = v14 - v60 * v58;
          if ( v121 < 0 )
          {
            v121 += v58;
          }
          if ( v121 )
          {
            v122 = *(unsigned int *)(a1 + 164);
            if ( v121 < *(_DWORD *)(a1 + 164) / 2 )
            {
              v123 = v60 - 1;
              *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v123;
              if ( v123 < *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) )
              {
                break;
              }
              LODWORD(v14) = v14 - v121;
              if ( *(int *)(a1 + 112) >= 4 )
              {
                *(_WORD *)(a1 + 814) = 1;
                if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 804) & 0x80) != 0) )
                {
                  v24 = (unk_1402338A3 & 2) == 0;
                  *(_OWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170) = 0LL;
                  if ( !v24 )
                  {
                    v124 = *(_QWORD *)(a1 + 24);
                    *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x178) = 0LL;
                    LODWORD(v159) = *(_DWORD *)(a1 + 196);
                    LODWORD(v158) = *(_DWORD *)(a1 + 448);
                    *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170) = a1;
                    LODWORD(v155) = *(_DWORD *)(v124 + 176);
                    McTemplateK0pqpqqp_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCP_SWS_AVOIDANCE_BEGIN,
                      (const GUID *)v10 + 23,
                      a1,
                      v155,
                      (unsigned int)v14,
                      v158,
                      v159,
                      v122);
                  }
                }
                if ( !*(_DWORD *)(a1 + 1184)
                  || (int)TcpQueryTimerTcb(a1, 129, a8) > *(_DWORD *)(*(_QWORD *)(a1 + 24) + 176LL) )
                {
                  TcpStartTimerTcbInternal(
                    a1,
                    129,
                    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 176LL),
                    a8,
                    *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2C),
                    7);
                  v23 = 0LL;
                }
              }
            }
          }
        }
        v61 = v14;
      }
      v62 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
              TcpSendNetBufferListPool,
              260LL,
              *v10,
              24LL,
              (__int64)TcpTcbSendDatagramsComplete,
              (__int64)v23);
      v23 = 0LL;
      *v47 = v62;
      if ( !v62 )
      {
        break;
      }
      v63 = *(_QWORD *)(v62 + 16) + *(unsigned __int16 *)(*(_QWORD *)(v62 + 16) + 10LL);
      *(_QWORD *)(v63 + 16) = a1;
      v64 = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(v63 + 24) = v64;
      *(_DWORD *)(v63 + 32) = 1;
      *(_DWORD *)(v64 + 92) = *(_DWORD *)a2;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a2 + 8) + 40LL)) <= 1 )
      {
        __fastfail(0xEu);
      }
      v65 = **(_QWORD ***)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = v65[1];
      v65[26] = *(unsigned int *)(a1 + 64);
      v65[21] = InetInspectQueryQoSFlowHandle(*(_QWORD *)(a1 + 904));
      if ( *(_QWORD *)(a1 + 1112) && (unsigned __int8)NetioNrtIsPktTaggingEnabled() )
      {
        v65[35] = *(_QWORD *)(*(_QWORD *)(a1 + 1112) + 88LL);
      }
      if ( (*(_DWORD *)(a1 + 808) & 2) != 0 )
      {
        v66 = *(_DWORD *)(a1 + 176) & 0xFFFFF | *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) & 0xBFF00000 | ((*(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) & 1) << 30);
        *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) = v66;
        *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = v66;
        if ( *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) <= 1u )
        {
          v67 = v66 & 0xC00FFFFF;
          *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) = v67;
          *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = v67;
        }
        v68 = *(__int64 **)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        *(_QWORD *)(*v68 + 160) = *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8);
      }
      else
      {
        v68 = *(__int64 **)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      }
      LOBYTE(v160) = *(_BYTE *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 1);
      v69 = TcpSegmentTcbSend(
              a1,
              v63 + 16,
              a2,
              *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108),
              v61,
              *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50),
              *(_WORD *)(a1 + 182),
              *v10,
              v160,
              a8,
              0LL);
      v23 = 0LL;
      if ( v69 < 0 )
      {
        LOBYTE(v70) = 1;
        *(_QWORD *)(*v68 + 112) = 305419896LL;
        NetioDereferenceNetBufferList(*v68, v70);
        v47 = *(_QWORD **)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        v23 = 0LL;
        *v68 = 0LL;
        v48 = *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
        goto LABEL_64;
      }
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v141 = TcpFindAndTransferActivityIDForSend(v63 + 16);
        if ( v141 )
        {
          v142 = 19;
          v143 = v141;
        }
        else
        {
          v142 = 20;
          v143 = a1;
        }
        TcpipTransferActivityIDToNBL(*v68, v143, v142);
        v23 = 0LL;
      }
      v71 = *(unsigned int *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
      LODWORD(v14) = v14 - v61;
      v72 = *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80);
      v56 = *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) - v61;
      *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v56;
      *(_QWORD *)(v72 + 56) += v71;
      v73 = *(_WORD **)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0);
      v74 = *v68;
      *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v74;
      *v73 |= 1u;
      v75 = *(_WORD *)(a1 + 776);
      if ( v75 && (v75 & 1) != 0 )
      {
        ++*(_QWORD *)(**(_QWORD **)(a1 + 928) + 16LL);
        v56 = *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
      }
      ++*(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
      *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) += v61;
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
      {
        v24 = (unk_1402338A2 & 0x40) == 0;
        *(_OWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x180) = 0LL;
        if ( !v24 )
        {
          LODWORD(v156) = v56;
          *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x188) = 0LL;
          *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x180) = a1;
          LODWORD(v155) = v61;
          McTemplateK0pqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_LSO,
            (const GUID *)v10 + 24,
            a1,
            v155,
            v156);
          v56 = *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
          v23 = 0LL;
        }
      }
      v55 = *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14);
      v47 = (_QWORD *)v74;
    }
    v48 = *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
    goto LABEL_64;
  }
  if ( (unsigned int)dword_140229448 > 5 )
  {
    *(_WORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = v52;
    *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1F8) = 2LL;
    *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1F0) = ((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                           + 20;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140229448,
      byte_1401F8A60,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v10 + 29);
LABEL_255:
    v23 = 0LL;
  }
LABEL_205:
  *(_DWORD *)(a1 + 808) &= ~2u;
LABEL_64:
  v77 = (char *)TcpipGlobalCountersEx;
  v78 = (unsigned __int64)*(unsigned int *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2C) << 8;
  *(_QWORD *)((char *)TcpipGlobalCountersEx + v78 + 96) += *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                     + 0x38);
  *(_QWORD *)&v77[v78 + 88] += *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
  if ( !(_DWORD)v14 && v48 )
  {
    goto LABEL_66;
  }
  v102 = *v10;
  v103 = TcpSendNetBufferListPool;
  *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110) = v23;
  v104 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
           v103,
           260LL,
           v102,
           24LL,
           (__int64)TcpTcbSendDatagramsComplete,
           (__int64)v23);
  v23 = 0LL;
  *v47 = v104;
  if ( !v104 )
  {
    goto LABEL_131;
  }
  v105 = *(_QWORD *)(v104 + 16) + *(unsigned __int16 *)(*(_QWORD *)(v104 + 16) + 10LL);
  *(_QWORD *)(v105 + 16) = a1;
  if ( (_DWORD)v14 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a2 + 8) + 40LL)) <= 1 )
    {
      __fastfail(0xEu);
    }
    v106 = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(v105 + 24) = v106;
    *(_DWORD *)(v105 + 32) = 1;
    *(_DWORD *)(v106 + 92) = *(_DWORD *)a2;
  }
  else
  {
    *(_QWORD *)(v105 + 24) = 0LL;
    *(_DWORD *)(v105 + 32) = 0;
  }
  v107 = *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  v108 = *(_QWORD **)v107;
  *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = *(_QWORD *)(*(_QWORD *)v107 + 8LL);
  v108[26] = *(unsigned int *)(a1 + 64);
  QoSFlowHandle = InetInspectQueryQoSFlowHandle(*(_QWORD *)(a1 + 904));
  v23 = 0LL;
  v108[21] = QoSFlowHandle;
  if ( *(_QWORD *)(a1 + 1112) )
  {
    IsPktTaggingEnabled = NetioNrtIsPktTaggingEnabled();
    v23 = 0LL;
    if ( IsPktTaggingEnabled )
    {
      v108[35] = *(_QWORD *)(*(_QWORD *)(a1 + 1112) + 88LL);
    }
  }
  v110 = (_QWORD *)(*(_QWORD *)v107 + 8LL);
  *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v110;
  while ( 1 )
  {
    v111 = &WPP_GLOBAL_Control;
    if ( !(_DWORD)v14 )
    {
      v112 = 0;
      goto LABEL_115;
    }
    v112 = *(_DWORD *)(a1 + 176);
    if ( (unsigned int)v14 < v112 )
    {
      break;
    }
LABEL_115:
    if ( *(_DWORD *)(a1 + 1052) && (unsigned __int8 *)a2 == v10 + 224 && v112 && (*(_DWORD *)(a1 + 120) & 0x40000) == 0 )
    {
      if ( TcpSendTrackerIsSegmentFullySacked(a1 + 968, (__int64 *)v10 + 34, *(_DWORD *)a2, *(_DWORD *)a2 + v112) )
      {
        v150 = *(__int64 **)(a2 + 8);
        v151 = *(_OWORD *)(a2 + 16);
        *(_OWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118) = *(_OWORD *)a2;
        v152 = *(_QWORD *)(a2 + 32);
        *(_DWORD *)a2 += v112;
        *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) = v152;
        *(_OWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128) = v151;
        TcpLocateTcbSend(a1, (int *)v10 + 70, a2);
        v23 = 0LL;
        LODWORD(v14) = v14 - v112;
        if ( v150 != *(__int64 **)(a2 + 8) )
        {
          do
          {
            v150 = (__int64 *)*v150;
            if ( v150 )
            {
              if ( _InterlockedIncrement64(v150 + 5) <= 1 )
              {
                __fastfail(0xEu);
              }
              ++*(_DWORD *)(v105 + 32);
            }
          }
          while ( v150 != *(__int64 **)(a2 + 8) );
          v19 = *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140);
        }
        v110 = *(_QWORD **)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
        goto LABEL_126;
      }
      v111 = &WPP_GLOBAL_Control;
    }
    if ( *(_DWORD *)a2 - *(_DWORD *)(a1 + 144) < 0 )
    {
      ++*(_DWORD *)(*(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) + 64LL);
      if ( (*(_DWORD *)(a1 + 808) & 0x10000) != 0 )
      {
        goto LABEL_120;
      }
      v153 = *(_DWORD *)(a1 + 120);
      if ( (v153 & 0x2000000) == 0 )
      {
        goto LABEL_120;
      }
      v126 = *(_DWORD *)(a1 + 188);
      if ( v126 - *(_DWORD *)a2 < 0
        || (int)(*(_DWORD *)(a1 + 188) - *(_DWORD *)a2 - v112) > 0
        || v112 >= *(_DWORD *)(a1 + 176) && (*(_DWORD *)(a1 + 124) & 0x200) == 0 )
      {
        goto LABEL_120;
      }
      *(_DWORD *)(a1 + 120) = v153 & 0xFDFFFFFF;
      v127 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 4u
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_120;
      }
      v154 = 12;
    }
    else
    {
      ++*(_QWORD *)(*(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) + 56LL);
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 24) + 159LL) != 1 )
      {
        goto LABEL_120;
      }
      if ( (*(_DWORD *)(a1 + 124) & 0x200) != 0 )
      {
        goto LABEL_120;
      }
      if ( v112 != *(_DWORD *)(a1 + 176) )
      {
        goto LABEL_120;
      }
      v125 = *(_DWORD *)(a1 + 120);
      if ( (v125 & 0x2000000) != 0 || (*(_DWORD *)(a1 + 808) & 0x10000) != 0 )
      {
        goto LABEL_120;
      }
      if ( *(_WORD *)(a1 + 812) )
      {
        goto LABEL_120;
      }
      v126 = *(_DWORD *)a2;
      *(_DWORD *)(a1 + 120) = v125 | 0x2000000;
      *(_DWORD *)(a1 + 188) = v126;
      v127 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 4u
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_120;
      }
      v154 = 13;
    }
    LODWORD(v155) = v126;
    WPP_SF_qD(v127->Logger, v154, (__int64)&WPP_e4ba86d8b183312084494e00b2278d6a_Traceguids, a1, v155);
LABEL_120:
    if ( v110 == (_QWORD *)(**(_QWORD **)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 8LL) )
    {
      NetBufferMdlAndData = *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
    }
    else
    {
      LOBYTE(v111) = 1;
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(TcpSendNetBufferPool, 260LL, *v10, (__int64)v111);
      v23 = 0LL;
      *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = NetBufferMdlAndData;
      if ( !NetBufferMdlAndData )
      {
        goto LABEL_127;
      }
    }
    LOBYTE(v160) = *(_BYTE *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 1);
    v115 = TcpSegmentTcbSend(
             a1,
             v105 + 16,
             a2,
             NetBufferMdlAndData,
             v112,
             *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50),
             0,
             *v10,
             v160,
             a8,
             *(unsigned __int8 **)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8));
    v23 = 0LL;
    if ( v115 < 0 )
    {
      goto LABEL_127;
    }
    v116 = *(_QWORD **)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
    LODWORD(v14) = v14 - v112;
    *v110 = v116;
    v110 = v116;
    *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v116;
    v117 = *(_WORD *)(a1 + 776);
    if ( v117 && (v117 & 1) != 0 )
    {
      ++*(_QWORD *)(**(_QWORD **)(a1 + 928) + 16LL);
    }
LABEL_126:
    if ( !(_DWORD)v14 )
    {
      goto LABEL_127;
    }
  }
  if ( (*(_DWORD *)(a1 + 120) & 0x40000) != 0 )
  {
    goto LABEL_114;
  }
  LODWORD(v113) = 0;
  if ( *(_QWORD *)(a2 + 8) )
  {
    v113 = *(_QWORD *)(a2 + 16);
  }
  if ( (unsigned int)v14 >= (unsigned int)v113
    || (v131 = *(unsigned int *)(a1 + 164), (unsigned int)v14 >= *(_DWORD *)(a1 + 164) >> 1)
    || (unsigned __int8 *)a2 != v10 + 224 )
  {
LABEL_114:
    v112 = v14;
    goto LABEL_115;
  }
  if ( *(int *)(a1 + 112) >= 4 )
  {
    *(_WORD *)(a1 + 814) = 1;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402338A3 & 2) != 0 )
    {
      v132 = *(_QWORD *)(a1 + 24);
      *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148) = 0LL;
      LODWORD(v159) = *(_DWORD *)(a1 + 196);
      LODWORD(v158) = *(_DWORD *)(a1 + 448);
      *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140) = a1;
      LODWORD(v155) = *(_DWORD *)(v132 + 176);
      McTemplateK0pqpqqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SWS_AVOIDANCE_BEGIN,
        (const GUID *)v10 + 20,
        a1,
        v155,
        (unsigned int)v14,
        v158,
        v159,
        v131);
      v23 = 0LL;
    }
    v133 = *(_DWORD *)(a1 + 1184);
    if ( !v133 )
    {
      goto LABEL_180;
    }
    v134 = v133 - a8;
    v135 = 0;
    if ( v134 >= 0 )
    {
      v135 = v134;
    }
    if ( v135 > *(_DWORD *)(*(_QWORD *)(a1 + 24) + 176LL) )
    {
LABEL_180:
      TcpStartTimerTcbInternal(
        a1,
        129,
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 176LL),
        a8,
        *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2C),
        7);
      v23 = 0LL;
    }
  }
LABEL_127:
  v118 = *(__int64 **)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  v119 = *v118;
  if ( *v118 && (_QWORD *)(v119 + 8) == v110 )
  {
    *(_QWORD *)(v119 + 112) = 305419896LL;
    NetioDereferenceNetBufferList(*v118, 1LL);
    v23 = 0LL;
    *v118 = 0LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled && *v118 )
  {
    v144 = TcpFindAndTransferActivityIDForSend(v105 + 16);
    if ( v144 )
    {
      v145 = 21;
      v146 = v144;
    }
    else
    {
      v145 = 22;
      v146 = a1;
    }
    TcpipTransferActivityIDToNBL(*v118, v146, v145);
    v23 = 0LL;
  }
LABEL_131:
  v48 = *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
LABEL_66:
  v79 = *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x54);
  v80 = *(_DWORD *)a2 - v79;
  v81 = (unsigned int)(*(_DWORD *)(a1 + 144) - v79);
  if ( (unsigned int)v81 >= v80 )
  {
    v81 = v80;
  }
  v82 = v80
      - ((*(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) ^ (*(_DWORD *)(a1 + 124) >> 2)) & 1)
      - v81;
  if ( (_DWORD)v81 )
  {
    TcpSendTrackerMarkTransmits(
      a1 + 968,
      v79,
      v81 + v79,
      v19,
      *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150),
      2,
      *(_DWORD *)(a1 + 720),
      v23,
      (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x80000,
      (__int64)v23);
    v23 = 0LL;
  }
  if ( v82 )
  {
    v92 = *(_DWORD *)(a1 + 144);
    v93 = v23;
    *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v92;
    v94 = v92 + v82;
    if ( (*(_BYTE *)(a1 + 792) & 7) != 6
      && (v95 = *(_DWORD **)(a1 + 1008)) != 0LL
      && (v128 = v95[2], LOBYTE(v81) = (v128 & 6) == 0, ((unsigned __int8)v81 & ((v128 & 1) == 0)) != 0)
      && (v128 & 0xFFFFFFF8) == 8
      && (unsigned int)(v19 - v95[3]) < 0x3E8 )
    {
      v95[1] = v94;
      LODWORD(v19) = *(_DWORD *)(*(_QWORD *)(a1 + 1008) + 12LL);
    }
    else
    {
      Transmit = TcpSendTrackerCreateTransmit(v81, v92, v94, v19, (char)v23, 1, (unsigned __int8)v23);
      LOBYTE(v23) = 0;
      v93 = Transmit;
      if ( !Transmit )
      {
        if ( v48 )
        {
          v147 = (_QWORD *)v48;
          do
          {
            v147[14] = 305419896LL;
            v147 = (_QWORD *)*v147;
          }
          while ( v147 );
          NetioDereferenceNetBufferListChain(v48, 1LL);
          LOBYTE(v23) = 0;
          v48 = 0LL;
          *(_DWORD *)a2 = *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x54);
        }
        goto LABEL_71;
      }
      if ( (*(_BYTE *)(a1 + 792) & 7) == 6 )
      {
        Bbr2OnSend(a1 + 968, (__int64)Transmit);
      }
      v97 = (_RTL_RB_TREE *)(a1 + 1016);
      if ( (*(_BYTE *)(a1 + 1024) & 1) != 0 )
      {
        if ( v97->Root )
        {
          Root = (unsigned __int64)v97->Root ^ (unsigned __int64)v97;
        }
        else
        {
          Root = 0LL;
        }
      }
      else
      {
        Root = (unsigned __int64)v97->Root;
      }
      v99 = 0;
      if ( Root )
      {
        while ( 1 )
        {
          if ( *(_DWORD *)v93 - *(_DWORD *)(Root - 16) < 0 )
          {
            v136 = *(_QWORD *)Root;
            if ( (*(_BYTE *)(a1 + 1024) & 1) != 0 )
            {
              if ( !v136 )
              {
LABEL_197:
                v99 = 0;
                break;
              }
              v136 ^= Root;
            }
            if ( !v136 )
            {
              goto LABEL_197;
            }
          }
          else
          {
            v136 = *(_QWORD *)(Root + 8);
            if ( (*(_BYTE *)(a1 + 1024) & 1) != 0 )
            {
              if ( !v136 )
              {
LABEL_194:
                v99 = 1;
                break;
              }
              v136 ^= Root;
            }
            if ( !v136 )
            {
              goto LABEL_194;
            }
          }
          Root = v136;
        }
      }
      RtlRbInsertNodeEx(v97, (PRTL_BALANCED_NODE)Root, v99, (PRTL_BALANCED_NODE)(v93 + 2));
      v100 = *(_QWORD **)(a1 + 1040);
      v101 = v93 + 5;
      if ( *v100 != a1 + 1032 )
      {
        __fastfail(3u);
      }
      v92 = *(_DWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
      *v101 = a1 + 1032;
      v93[6] = v100;
      *v100 = v101;
      *(_QWORD *)(a1 + 1040) = v101;
      *(_QWORD *)(a1 + 1008) = v93;
    }
    *(_DWORD *)(a1 + 1048) = v94 + *(_DWORD *)(a1 + 1048) - v92;
    Bbr2CheckAppLimited(a1);
    if ( dword_140229424 != (_DWORD)v23 && (unk_1402338A2 & 0x40) != 0 )
    {
      v130 = (int)v23;
      *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x158) = v23;
      *(_QWORD *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150) = a1 + 968;
      LOBYTE(v130) = v93 == 0LL;
      LODWORD(v161) = v130;
      LODWORD(v160) = *(_DWORD *)(a1 + 1048);
      LODWORD(v159) = *(_DWORD *)(a1 + 1052);
      LODWORD(v158) = v19;
      LODWORD(v156) = v94;
      LODWORD(v155) = v129;
      McTemplateK0pqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SEND_TRACKER_SEND_V1,
        (const GUID *)v10 + 21,
        a1,
        v155,
        v156,
        v158,
        v159,
        v160,
        v161);
      LOBYTE(v23) = 0;
    }
  }
LABEL_71:
  if ( *(_DWORD *)a2 - *(_DWORD *)(a1 + 144) > 0 )
  {
    *(_DWORD *)(a1 + 144) = *(_DWORD *)a2;
  }
  if ( (unsigned __int8 *)a2 == v10 + 224 && *(_DWORD *)a2 != *(_DWORD *)(a1 + 140) )
  {
    TcpUpdateTcbSendWithLocation(a1, a2);
  }
  if ( v48 && (*(_BYTE *)(((unsigned __int64)&v162 & 0xFFFFFFFFFFFFFFC0uLL) + 1) & 0x10) != 0 )
  {
    v83 = *(_DWORD *)(a1 + 528);
    *(_DWORD *)(a1 + 120) &= 0xFFFFAFFF;
    *(_DWORD *)(a1 + 744) = v83;
    *(_BYTE *)(a1 + 180) = (_BYTE)v23;
  }
  return v48;
}
