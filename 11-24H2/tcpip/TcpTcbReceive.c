/*
 * XREFs of TcpTcbReceive @ 0x140028910
 * Callers:
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     TcpSynTcbReceive @ 0x140133838 (TcpSynTcbReceive.c)
 *     TcpListenerReceive @ 0x140136160 (TcpListenerReceive.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     InetInspectRespondDatagram @ 0x140027530 (InetInspectRespondDatagram.c)
 *     TcpLogPacketDiscard @ 0x1400276C4 (TcpLogPacketDiscard.c)
 *     TcpFreeSendCompletions @ 0x140027780 (TcpFreeSendCompletions.c)
 *     TcpipEtwTransferActivity @ 0x140027808 (TcpipEtwTransferActivity.c)
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpCovetNetBufferList @ 0x14002CC10 (TcpCovetNetBufferList.c)
 *     TcpAbortTcbDelivery @ 0x14002DC60 (TcpAbortTcbDelivery.c)
 *     TcpScheduleFlushDelay @ 0x14002DEA0 (TcpScheduleFlushDelay.c)
 *     TcpDelayOrScheduleAck @ 0x14002EBD0 (TcpDelayOrScheduleAck.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x14002F684 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     PktMonClientNblDrop @ 0x14003B938 (PktMonClientNblDrop.c)
 *     InitializeEndpointContextFromParentContext @ 0x14004D124 (InitializeEndpointContextFromParentContext.c)
 *     InetInspectReceiveTcpDatagram @ 0x1400584A0 (InetInspectReceiveTcpDatagram.c)
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     InetGetPktMonContext @ 0x140067BD4 (InetGetPktMonContext.c)
 *     InetReleasePktMonContext @ 0x140067C38 (InetReleasePktMonContext.c)
 *     InetLogPacketDrop @ 0x140067C90 (InetLogPacketDrop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B3F0 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     TcpGetPartitionFromKey @ 0x1400948A0 (TcpGetPartitionFromKey.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6564 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     WPP_SF_qDD @ 0x1400A6FC4 (WPP_SF_qDD.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AF740 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1400AFD40 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDeliverReceive @ 0x1400B0464 (TcpDeliverReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0750 (TcpProcessFastDatagramBatch.c)
 *     TcpBwUpdateEre @ 0x1400B1CD0 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1400B26B0 (TcpBwUpdateCwndEstimate.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1400B545C (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1400E9C20 (TcpSelectUrgentTcbDelivery.c)
 *     McTemplateK0pzqqp_EtwWriteTransfer @ 0x1400F4694 (McTemplateK0pzqqp_EtwWriteTransfer.c)
 *     OlmIncrementRscConnectionCount @ 0x1400F8C38 (OlmIncrementRscConnectionCount.c)
 *     McTemplateK0pqqqxx_EtwWriteTransfer @ 0x140100E88 (McTemplateK0pqqqxx_EtwWriteTransfer.c)
 *     McTemplateK0pqqppq_EtwWriteTransfer @ 0x1401064E4 (McTemplateK0pqqppq_EtwWriteTransfer.c)
 *     InetToPktMonDropReason @ 0x14012C878 (InetToPktMonDropReason.c)
 *     WPP_SF_qD @ 0x140135050 (WPP_SF_qD.c)
 *     TcpResetSend @ 0x140135E28 (TcpResetSend.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x14013FDE0 (McTemplateK0pqp_EtwWriteTransfer.c)
 *     TcpSwitchTcbInput @ 0x1401419F8 (TcpSwitchTcbInput.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall TcpTcbReceive(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, int *a5, _QWORD *a6)
{
  int *QuadPart; // r14
  __int64 v7; // r12
  int v8; // eax
  _QWORD *v9; // r15
  int v10; // ecx
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // r8
  int v16; // eax
  int v17; // edx
  _QWORD *v18; // rbx
  __int64 v19; // r9
  unsigned int v20; // r8d
  __int64 v21; // r8
  char v22; // al
  unsigned __int16 v23; // dx
  __int16 v24; // ax
  _QWORD *v25; // r8
  __int16 v26; // ax
  _QWORD *v27; // rcx
  unsigned int v28; // r15d
  unsigned int v29; // eax
  __int16 v30; // ax
  _QWORD *v31; // r14
  _QWORD *p_i; // r15
  _QWORD *v33; // rbx
  __int64 (__fastcall *v34)(PVOID); // r12
  unsigned __int64 v35; // r9
  const wchar_t *v36; // rdx
  _QWORD *v37; // rdi
  _QWORD *v38; // r13
  __int64 (__fastcall *v39)(PVOID); // r9
  __int64 v40; // r8
  volatile signed __int32 *v41; // rbx
  unsigned __int64 v42; // rbx
  _QWORD *v43; // rbx
  __int64 v44; // rcx
  _DWORD *v45; // r14
  unsigned __int64 v46; // rdi
  ULONG CurrentProcessorNumber; // eax
  unsigned int v49; // ebx
  __int64 v50; // rax
  __int64 v51; // r10
  __int16 *v52; // r12
  __int16 v53; // ax
  int v54; // r9d
  unsigned int v55; // r8d
  __int64 v56; // rbx
  unsigned __int64 v57; // rcx
  __int64 v58; // rdx
  char *v59; // r9
  _QWORD *v60; // rcx
  __int64 v61; // r14
  __int64 v62; // r13
  __int64 v63; // r12
  __int16 v64; // ax
  __int64 v65; // rax
  __int64 v66; // rdx
  unsigned int v67; // r9d
  unsigned int v68; // kr00_4
  unsigned __int64 v69; // rdx
  unsigned int v70; // r15d
  unsigned int v71; // ecx
  __int64 v72; // r8
  __int64 v73; // r12
  __int64 v74; // r15
  __int64 v75; // r14
  __int64 v76; // rbx
  __int64 v77; // r9
  int v78; // eax
  __int64 v79; // rax
  ULONG v80; // ebx
  _QWORD *v81; // rcx
  __int64 v82; // rax
  ULONG v83; // ebx
  int v84; // eax
  __int64 v85; // rdx
  char *v86; // r8
  char v87; // r15
  char v88; // r12
  char v89; // r13
  __int64 v90; // rbx
  unsigned int v91; // edi
  unsigned int LockArray_high; // ecx
  int v93; // r13d
  __int64 v94; // rdi
  char *v95; // r14
  __int64 v96; // rbx
  __int64 v97; // rbx
  unsigned __int8 v98; // r14
  char v99; // dl
  unsigned __int8 v100; // cl
  __int64 v101; // rax
  KSPIN_LOCK *v102; // rcx
  int v103; // r14d
  int v104; // eax
  int v105; // eax
  int v106; // edx
  __int64 v107; // r9
  __int64 v108; // r8
  unsigned __int64 v109; // rcx
  int v110; // eax
  __int64 v111; // rdx
  char *v112; // r8
  int v113; // ecx
  LARGE_INTEGER v114; // rax
  LARGE_INTEGER v115; // r8
  unsigned __int64 v116; // rcx
  PKSPIN_LOCK v117; // rdx
  __int64 v118; // rdx
  __int64 v119; // rdi
  PKSPIN_LOCK v120; // r14
  _QWORD *v121; // rax
  __int64 v122; // rcx
  int v123; // ebx
  unsigned int v124; // r15d
  __int64 v125; // rdi
  char v126; // al
  bool v127; // zf
  char v128; // al
  __int64 v129; // rdx
  int v130; // r12d
  int v131; // eax
  int v132; // eax
  int v133; // ecx
  PKSPIN_LOCK v134; // r13
  __int64 v135; // rdx
  __int64 v136; // r13
  __int64 v137; // r13
  __int16 v138; // ax
  __int64 v139; // rcx
  unsigned int v140; // r12d
  __int64 v141; // r15
  int v142; // r13d
  char *v143; // rcx
  unsigned __int64 v144; // rdx
  __int64 v145; // r13
  int v146; // ecx
  int v147; // edi
  __int16 v148; // ax
  int v149; // r8d
  int v150; // ecx
  __int64 v151; // rax
  _QWORD *v152; // rcx
  __int64 v153; // rdx
  char *v154; // rcx
  int v155; // edx
  int v156; // r8d
  __int64 v157; // rax
  __int64 v158; // rbx
  __int64 PktMonContext; // rax
  __int64 v160; // r8
  PKSPIN_LOCK v161; // r11
  __int64 v162; // r10
  __int64 v163; // rdx
  __int64 v164; // rax
  __int128 *v165; // rax
  __int128 v166; // xmm0
  _OWORD *v167; // rax
  __int64 v168; // rcx
  unsigned int v169; // edx
  int v170; // eax
  __int64 v171; // r10
  int v172; // r11d
  __int64 v173; // [rsp+20h] [rbp-E0h]
  char v174; // [rsp+28h] [rbp-D8h]
  int v175[2]; // [rsp+28h] [rbp-D8h]
  int v176; // [rsp+30h] [rbp-D0h]
  int v177; // [rsp+30h] [rbp-D0h]
  __int64 v178; // [rsp+38h] [rbp-C8h]
  __int64 v179; // [rsp+38h] [rbp-C8h]
  int v180; // [rsp+50h] [rbp-B0h]
  char v181; // [rsp+50h] [rbp-B0h]
  __int16 v182; // [rsp+50h] [rbp-B0h]
  __int16 v183; // [rsp+50h] [rbp-B0h]
  __int16 v184; // [rsp+50h] [rbp-B0h]
  __int16 v185; // [rsp+50h] [rbp-B0h]
  unsigned int v186; // [rsp+50h] [rbp-B0h]
  char v187; // [rsp+54h] [rbp-ACh] BYREF
  char v188[3]; // [rsp+55h] [rbp-ABh] BYREF
  __int64 v189; // [rsp+58h] [rbp-A8h]
  __int64 PartitionFromKey; // [rsp+60h] [rbp-A0h]
  char v191[8]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v192; // [rsp+70h] [rbp-90h] BYREF
  PKSPIN_LOCK v193; // [rsp+78h] [rbp-88h]
  _QWORD *i; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v195; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v196; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v197; // [rsp+90h] [rbp-70h] BYREF
  __int128 v198; // [rsp+98h] [rbp-68h] BYREF
  __int64 v199[2]; // [rsp+A8h] [rbp-58h]
  _QWORD *v200; // [rsp+B8h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v202; // [rsp+C8h] [rbp-38h] BYREF
  PKSPIN_LOCK v203; // [rsp+D0h] [rbp-30h]
  __int128 v204; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v205; // [rsp+F0h] [rbp-10h]
  __int128 v206; // [rsp+100h] [rbp+0h]
  __int128 v207; // [rsp+110h] [rbp+10h]
  PVOID Entry; // [rsp+120h] [rbp+20h] BYREF
  PVOID *p_Entry; // [rsp+128h] [rbp+28h] BYREF
  __int64 v210; // [rsp+130h] [rbp+30h]
  struct _KLOCK_QUEUE_HANDLE v211; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+150h] [rbp+50h] BYREF
  __int128 v213; // [rsp+168h] [rbp+68h] BYREF
  __int128 v214; // [rsp+178h] [rbp+78h] BYREF
  __int128 v215; // [rsp+188h] [rbp+88h] BYREF
  __int128 v216; // [rsp+198h] [rbp+98h] BYREF
  __int128 v217; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v218; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v219; // [rsp+1C8h] [rbp+C8h] BYREF
  _OWORD v220[3]; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v221[2]; // [rsp+208h] [rbp+108h] BYREF
  _QWORD v222[2]; // [rsp+218h] [rbp+118h] BYREF
  __int128 v223; // [rsp+228h] [rbp+128h] BYREF
  __int128 v224; // [rsp+238h] [rbp+138h]
  __int64 v225; // [rsp+248h] [rbp+148h]
  int v226; // [rsp+250h] [rbp+150h]

  QuadPart = a5;
  PartitionFromKey = a1;
  v225 = 0LL;
  v226 = 0;
  v7 = a1;
  v8 = *(unsigned __int16 *)(a2 + 548);
  v9 = a4;
  v10 = *a5;
  v200 = a4;
  v12 = a2;
  v210 = a2;
  PerformanceFrequency.QuadPart = (LONGLONG)a5;
  v191[0] = 0;
  v195 = 0;
  v196 = 0;
  v224 = 0LL;
  HIDWORD(v224) = -1;
  v204 = 0LL;
  v205 = 0LL;
  v206 = 0LL;
  v207 = 0LL;
  v223 = 0LL;
  v198 = 0LL;
  *(_OWORD *)v199 = 0LL;
  v218 = 0LL;
  if ( v8 != v10 )
    *(_WORD *)(a2 + 548) = v10;
  v13 = *(unsigned __int16 *)(a2 + 804);
  if ( (v13 & 8) != 0 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (v13 & 0x80u) != 0LL) )
    {
      v213 = 0LL;
      if ( (byte_1402339C3 & 0x10) != 0 )
      {
        *(_QWORD *)v175 = *a3;
        v213 = (unsigned __int64)a2;
        v13 = McTemplateK0pqp_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCPIP_SILENTMODE,
                (unsigned int)&v213,
                a2,
                2,
                v175[0]);
      }
    }
    LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
    v61 = *a3;
    if ( (_QWORD *)*a3 != v9 )
    {
      v62 = PartitionFromKey;
      v63 = 192 * v13;
      do
      {
        v158 = *(_QWORD *)(v61 + 80);
        *(_DWORD *)(*(_QWORD *)(v61 + 8) + 140LL) = 0;
        TcpLogPacketDiscard(v62, (_QWORD *)v61, 7u, -536853242);
        ++*(_DWORD *)(*(_QWORD *)(v62 + 128) + v63 + 96);
        if ( (*(_BYTE *)(v158 + 13) & 4) == 0 )
          ++*(_DWORD *)(*(_QWORD *)(v62 + 128) + v63 + 100);
        if ( (*(_BYTE *)(v61 + 16) & 8) == 0 )
        {
          v82 = *(_QWORD *)(v61 + 80);
          if ( v82 )
          {
            v83 = 4 * (*(unsigned __int8 *)(v82 + 12) >> 4);
            NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v61 + 8) + 8LL), v83, 0);
            *(_DWORD *)(v61 + 48) -= v83;
          }
        }
        v61 = *(_QWORD *)v61;
      }
      while ( (_QWORD *)v61 != v9 );
      v12 = v210;
    }
    *a3 = (__int64)v9;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
    return TcpDereferenceTcb(v12);
  }
  v14 = *a3;
  p_Entry = &Entry;
  v192 = v14;
  Entry = 0LL;
  do
  {
    while ( 1 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled
        && (*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 248LL) & 0x7FFFFFFFFFFFFFFFLL) != 0
        && Microsoft_Windows_Networking_CorrelationEnabled )
      {
        TcpipEtwTransferActivity(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 248LL) & 0x7FFFFFFFFFFFFFFFLL, v12, 16);
        v14 = v192;
      }
      if ( a6 || !*(_QWORD *)(*a3 + 32) )
        break;
      LOBYTE(v178) = 0;
      LOWORD(v173) = *(_WORD *)(v12 + 118);
      v16 = InetInspectReceiveTcpDatagram(
              v12,
              *(_QWORD *)(v12 + 904),
              *(unsigned __int16 *)(v7 + 24),
              *(unsigned __int16 *)(v12 + 116),
              v173,
              v14,
              *a3,
              v178,
              4 * (*(unsigned __int8 *)(*(_QWORD *)(*a3 + 80) + 12LL) >> 4),
              v191);
      if ( v16 )
      {
        if ( v16 != 2 )
          break;
      }
      else
      {
        v73 = *a3;
        if ( *a3 != *(_QWORD *)*a3 )
        {
          v74 = PartitionFromKey;
          v75 = *(_QWORD *)*a3;
          do
          {
            v76 = *(_QWORD *)(v73 + 80);
            *(_DWORD *)(*(_QWORD *)(v73 + 8) + 140LL) = 0;
            TcpLogPacketDiscard(v74, (_QWORD *)v73, 7u, -536853243);
            v78 = InetInspectRespondDatagram(
                    0LL,
                    0LL,
                    *(_WORD *)(v74 + 24),
                    v77,
                    *(_WORD *)(v76 + 2),
                    *(_WORD *)v76,
                    v73,
                    4 * (*(unsigned __int8 *)(v76 + 12) >> 4));
            if ( (*(_BYTE *)(v76 + 13) & 4) == 0 && v78 == 1 )
            {
              LOBYTE(v177) = *(_BYTE *)(v73 + 16) & 1;
              TcpResetSend(0, v76, v74, *(_QWORD *)(v73 + 32), *(_QWORD *)(v73 + 24), *(_DWORD *)(v73 + 20), v177, 0);
            }
            if ( (*(_BYTE *)(v73 + 16) & 8) == 0 )
            {
              v79 = *(_QWORD *)(v73 + 80);
              if ( v79 )
              {
                v80 = 4 * (*(unsigned __int8 *)(v79 + 12) >> 4);
                NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v73 + 8) + 8LL), v80, 0);
                *(_DWORD *)(v73 + 48) -= v80;
              }
            }
            v73 = *(_QWORD *)v73;
          }
          while ( v73 != v75 );
          QuadPart = (int *)PerformanceFrequency.QuadPart;
          v9 = v200;
        }
        v7 = PartitionFromKey;
      }
      v81 = *(_QWORD **)*a3;
      *a3 = (__int64)v81;
      if ( v81 == v9 )
        goto LABEL_23;
      v14 = v192;
    }
    v18 = (_QWORD *)*a3;
    if ( a6 == (_QWORD *)*a3 )
      a6 = 0LL;
    v19 = *(_QWORD *)(v18[1] + 8LL);
    *(_QWORD *)&v204 = *a3;
    *((_QWORD *)&v205 + 1) = v18[10];
    LODWORD(v206) = _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v205 + 1) + 4LL));
    DWORD1(v206) = _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v205 + 1) + 8LL));
    v20 = *(unsigned __int8 *)(*((_QWORD *)&v205 + 1) + 13LL);
    LOWORD(v207) = (unsigned __int8)v20;
    DWORD2(v206) = (unsigned __int16)__ROR2__(*(_WORD *)(*((_QWORD *)&v205 + 1) + 14LL), 8) << *(_BYTE *)(v12 + 800);
    v21 = (v20 & 1) + ((v20 >> 1) & 1) + *(_DWORD *)(*(_QWORD *)(v18[1] + 8LL) + 24LL);
    HIDWORD(v206) = v21;
    v22 = *(_BYTE *)(v19 + 92) & 3;
    DWORD2(v207) = 0;
    WORD2(v207) = 1;
    v23 = 1;
    BYTE2(v207) = v22 == 3;
    if ( *(_DWORD *)(v18[1] + 320LL) )
    {
      v64 = *(_WORD *)(v12 + 804);
      if ( (v64 & 2) == 0 )
      {
        *(_WORD *)(v12 + 804) = v64 | 2;
        OlmIncrementRscConnectionCount(v12, 1LL);
        v21 = HIDWORD(v206);
      }
      WORD2(v207) = *(_WORD *)(v18[1] + 320LL);
      v65 = (unsigned int)*QuadPart;
      DWORD2(v207) = *(_DWORD *)(v18[1] + 328LL);
      v66 = *(_QWORD *)(*(_QWORD *)(v12 + 24) + 128LL) + 192 * v65;
      *(_QWORD *)(v66 + 24) += v21;
      ++*(_QWORD *)(192LL * (unsigned int)*QuadPart + *(_QWORD *)(*(_QWORD *)(v12 + 24) + 128LL) + 32);
      v23 = WORD2(v207);
    }
    v24 = *(_WORD *)(v12 + 776);
    if ( v24 && (v24 & 1) != 0 )
    {
      *(_QWORD *)(**(_QWORD **)(v12 + 928) + 24LL) += v23;
      v23 = WORD2(v207);
    }
    *(_QWORD *)(v12 + 512) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL);
    v25 = (_QWORD *)*a3;
    *(_QWORD *)&v218 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL) + (_QWORD)v218;
    v26 = *(_WORD *)(v12 + 776);
    if ( v26 && (v26 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(v25[1] + 8LL) + 24LL) )
      *(_QWORD *)(**(_QWORD **)(v12 + 928) + 8LL) += v23;
    TcpTcbFastDatagram((PKSPIN_LOCK)v12, (__int64)&v223, (__int64)&v198);
    if ( !(_QWORD)v204 )
    {
      v27 = *(_QWORD **)*a3;
      *a3 = (__int64)v27;
      if ( v27 == v9 )
        break;
      goto LABEL_26;
    }
    if ( HIDWORD(v199[0]) )
    {
      if ( (*(_DWORD *)(v12 + 120) & 2) == 0 )
        goto LABEL_25;
      TcpProcessFastDatagramBatch((PKSPIN_LOCK)v12);
      if ( (*(_DWORD *)(v12 + 120) & 2) == 0 )
        break;
    }
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    ++*((_QWORD *)TcpipGlobalCounters + 40 * CurrentProcessorNumber);
    if ( !(unsigned __int8)TcpTcbCarefulDatagram(v7, v12, &v204, &p_Entry, QuadPart, &v195, &v196, &v223) )
    {
      v49 = v195;
      if ( v195 != 34 )
      {
        v50 = v196;
        v51 = v204;
        v180 = v196;
        LODWORD(v50) = HIDWORD(KeGetPcr()[1].LockArray);
        v189 = v204;
        v52 = *(__int16 **)(v204 + 80);
        ++*((_QWORD *)TcpipTransportDropCounters + 40 * v50 + (int)v195);
        if ( (byte_1402339C6 & 0x40) != 0 )
        {
          if ( v52 )
          {
            v53 = *v52;
            v54 = (unsigned __int16)v52[1];
          }
          else
          {
            v53 = 0;
            v54 = 0;
          }
          InetLogPacketDrop(v51, *(unsigned __int16 *)(PartitionFromKey + 24), 6, v54, v53, v49);
          v51 = v189;
        }
        if ( byte_14022EC10
          && *(_QWORD *)(v51 + 8)
          && (PktMonContext = InetGetPktMonContext(PartitionFromKey, *(_QWORD *)(v51 + 56)),
              v193 = (PKSPIN_LOCK)PktMonContext,
              (v161 = (PKSPIN_LOCK)PktMonContext) != 0LL) )
        {
          v162 = v189;
          if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
          {
            memset(v220, 0, sizeof(v220));
            v163 = *(unsigned __int16 *)(PartitionFromKey + 24);
            v164 = *(_QWORD *)(v189 + 32);
            LOWORD(v220[0]) = v163;
            BYTE8(v220[2]) = 6;
            v165 = **(__int128 ***)(v164 + 16);
            if ( (_WORD)v163 == 23 )
            {
              v166 = *v165;
              v167 = *(_OWORD **)(v189 + 24);
              *(_OWORD *)((char *)v220 + 8) = v166;
              *(_OWORD *)((char *)&v220[1] + 8) = *v167;
            }
            else
            {
              DWORD2(v220[0]) = *(_DWORD *)v165;
              DWORD2(v220[1]) = **(_DWORD **)(v189 + 24);
            }
            if ( v52 )
            {
              v168 = *(_QWORD *)(v189 + 8);
              v169 = *((unsigned __int8 *)v52 + 12);
              WORD5(v220[2]) = __ROR2__(v52[1], 8);
              WORD6(v220[2]) = __ROR2__(*v52, 8);
              NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v168 + 8), 4 * (v169 >> 4), 0);
              v162 = v189;
              v161 = v193;
            }
            if ( byte_14022EC10 && (v161[7] & 2) != 0 )
            {
              v170 = InetToPktMonDropReason(v49, v163, v160);
              PktMonClientNblDrop(v172, *(_QWORD *)(v171 + 8), 5, (unsigned int)v220, 1, 1, v170, v180);
              v162 = v189;
            }
            if ( v52 )
            {
              NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(v162 + 8) + 8LL), 4 * (*((unsigned __int8 *)v52 + 12) >> 4));
              v162 = v189;
            }
          }
          v7 = PartitionFromKey;
          InetReleasePktMonContext(PartitionFromKey, *(_QWORD *)(v162 + 56));
        }
        else
        {
          v7 = PartitionFromKey;
        }
      }
      v55 = *QuadPart;
      v56 = v204;
      v57 = (unsigned __int64)(unsigned int)*QuadPart << 6;
      v58 = *(_QWORD *)(v204 + 8);
      v59 = (char *)qword_14022D718 + v57;
      if ( *(_QWORD *)((char *)qword_14022D718 + v57 + 40) )
        **((_QWORD **)v59 + 6) = v58;
      else
        *(_QWORD *)((char *)qword_14022D718 + v57 + 40) = v58;
      *((_QWORD *)v59 + 6) = v58;
      TcpScheduleFlushDelay(v55);
      *(_QWORD *)(v56 + 8) = 0LL;
    }
    v60 = *(_QWORD **)*a3;
    *a3 = (__int64)v60;
    if ( v60 == v9 )
      goto LABEL_39;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v12);
LABEL_26:
    v17 = -1;
    v14 = v192;
  }
  while ( (*(_DWORD *)(v12 + 120) & 2) != 0 );
LABEL_23:
  if ( HIDWORD(v199[0]) )
  {
    if ( (*(_DWORD *)(v12 + 120) & 2) == 0 || (_QWORD *)*a3 != v9 || (v138 = *(_WORD *)(v12 + 804), (v138 & 0x800) == 0) )
LABEL_25:
      KeBugCheck(0x4Fu);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (v138 & 0x80u) != 0) )
    {
      v214 = 0LL;
      if ( (byte_1402339C3 & 8) != 0 )
      {
        v214 = (unsigned __int64)v12;
        McTemplateK0pqqppq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v17,
          (unsigned int)&v214,
          v12,
          SBYTE4(v199[0]),
          v199[0],
          v198,
          SBYTE8(v198),
          BYTE1(*(_DWORD *)(v12 + 808)) & 1);
      }
    }
    v139 = 320LL * (unsigned int)*QuadPart;
    if ( (*(_DWORD *)(v12 + 808) & 0x100) != 0 )
    {
      ++*(_QWORD *)((char *)TcpipGlobalCounters + v139 + 248);
      v140 = *QuadPart;
      v141 = LODWORD(v199[0]);
      v186 = QuadPart[1];
      v197 = *((_QWORD *)&v198 + 1);
      v192 = v198;
      v200 = 0LL;
      v202 = 0LL;
      v187 = 0;
      v188[0] = 0;
      v142 = TcpCovetNetBufferList(
               v12,
               (unsigned int)&v192,
               (unsigned int)&v197,
               (unsigned int)&v200,
               (__int64)&v202,
               0LL);
      if ( v200 )
      {
        v143 = (char *)qword_14022D718;
        v144 = (unsigned __int64)v140 << 6;
        if ( *(_QWORD *)((char *)qword_14022D718 + v144 + 40) )
          **(_QWORD **)((char *)qword_14022D718 + v144 + 48) = v200;
        else
          *(_QWORD *)((char *)qword_14022D718 + v144 + 40) = v200;
        *(_QWORD *)&v143[v144 + 48] = v202;
        TcpScheduleFlushDelay(v140);
      }
      if ( v142 < 0 )
      {
        v154 = (char *)qword_14022D718 + 64 * (unsigned __int64)v140;
        if ( *((_QWORD *)v154 + 5) )
          **((_QWORD **)v154 + 6) = v192;
        else
          *((_QWORD *)v154 + 5) = v192;
        *((_QWORD *)v154 + 6) = v197;
        TcpScheduleFlushDelay(v140);
        *(_QWORD *)(v12 + 632) -= v141;
      }
      else
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 8)) <= 1 )
          __fastfail(0xEu);
        v145 = *(_QWORD *)(v12 + 904);
        v146 = 0;
        v189 = 0LL;
        if ( (*(_DWORD *)(v145 + 48) & 0x200) == 0 )
        {
          v157 = InitializeEndpointContextFromParentContext(v145);
          v146 = v157;
          v189 = v157;
        }
        if ( v146 < 0 )
          v147 = 0;
        else
          v147 = WfpStreamInspectReceive(v145, 0LL, v192, v197, v141, &v187, v188);
        if ( dword_140229424 )
        {
          v215 = 0LL;
          if ( (byte_1402339CC & 8) != 0 )
          {
            v215 = (unsigned __int64)v12;
            McTemplateK0ppqqq_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &INET_INSPECT,
              &v215,
              v12,
              v145,
              3,
              v147,
              v189);
          }
        }
        if ( v187 )
          *(_DWORD *)(v12 + 808) &= ~0x100u;
        if ( v147 == 1 )
        {
          *(_QWORD *)(v12 + 632) -= v141;
          TcpDeliverReceive((PKSPIN_LOCK)v12, v141, v140, v186, 1);
          TcpDereferenceTcb(v12);
        }
        else if ( v147 )
        {
          if ( !v188[0] )
          {
            v148 = *(_WORD *)(v12 + 648);
            if ( v148 != -1 )
              *(_WORD *)(v12 + 648) = v148 + 1;
            goto LABEL_207;
          }
          if ( v141 )
          {
            v149 = v141 + *(_DWORD *)(v12 + 528);
            *(_DWORD *)(v12 + 528) = v149;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_qDD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_f6095f27c8d0366528e45146889b8353_Traceguids,
                v12,
                v141,
                v149);
            }
            *(_DWORD *)(v12 + 544) -= v141;
            if ( (*(_BYTE *)(v12 + 776) & 1) != 0 )
              *(_QWORD *)(**(_QWORD **)(v12 + 928) + 48LL) += v141;
            if ( (*(_BYTE *)(v12 + 793) & 0x40) != 0 )
              goto LABEL_282;
            v150 = *(_DWORD *)(v12 + 124);
            if ( (v150 & 0x40) != 0 )
            {
              v155 = *(_DWORD *)(v12 + 120);
              v156 = *(_DWORD *)(v12 + 528);
              if ( (v155 & 0x1000000) != 0 )
              {
                if ( *(_DWORD *)(v12 + 536) - v156 <= 0 )
                {
                  *(_DWORD *)(v12 + 124) = v150 & 0xFFFFFFBF;
                  *(_DWORD *)(v12 + 120) = v155 & 0xFEFFFFFF;
                  TcpSwitchTcbInput(v12);
                  if ( !*(_QWORD *)(((__int64 (*)(void))TcpSelectUrgentTcbDelivery)() + 24) )
                    *(_BYTE *)(v12 + 795) |= 1u;
                  goto LABEL_282;
                }
              }
              else if ( *(_DWORD *)(v12 + 532) - v156 <= 0 )
              {
                *(_DWORD *)(v12 + 120) = v155 | 0x1000000;
                TcpSwitchTcbInput(v12);
              }
              if ( *(_QWORD *)(TcpSelectUrgentTcbDelivery(v12) + 24) )
              {
LABEL_282:
                *(_DWORD *)(v12 + 120) |= 0x400u;
                *(_QWORD *)(v12 + 640) += v141;
                v152 = *(_QWORD **)(v12 + 656);
                if ( v152 )
                  v153 = v152[4] + v152[9] + v152[10] - v152[11];
                else
                  v153 = 0LL;
                if ( !(v153
                     + *(_QWORD *)(v12 + 584)
                     + *(_QWORD *)(v12 + 624)
                     + *(_QWORD *)(v12 + 632)
                     - *(_QWORD *)(v12 + 640)) )
                  TcpDelayOrScheduleAck(v12, v140, v186, 1LL);
                goto LABEL_207;
              }
            }
            else
            {
              if ( (*(_BYTE *)(v12 + 794) & 8) != 0 )
                v151 = v12 + 552;
              else
                v151 = *(_QWORD *)(v12 + 656);
              if ( v151 && *(_QWORD *)(v151 + 24) )
                goto LABEL_282;
            }
            *(_BYTE *)(v12 + 795) &= ~1u;
            goto LABEL_282;
          }
        }
        else
        {
          *(_QWORD *)(v12 + 632) -= v141;
          *(_DWORD *)(v12 + 120) |= 0x200u;
          TcpAbortTcbDelivery((PKSPIN_LOCK)v12);
          TcpDereferenceTcb(v12);
        }
      }
    }
    else
    {
      ++*(_QWORD *)((char *)TcpipGlobalCounters + v139 + 256);
      TcpDeliverReceive((PKSPIN_LOCK)v12, LODWORD(v199[0]), *QuadPart, QuadPart[1], 0);
    }
LABEL_207:
    if ( (*(_DWORD *)(v12 + 120) & 2) != 0 )
    {
      v121 = *(_QWORD **)(v12 + 656);
      if ( v121 )
        v122 = v121[4] + v121[9] + v121[10];
      else
        v122 = 0LL;
      if ( !(v122 + *(_QWORD *)(v12 + 584) + *(_QWORD *)(v12 + 624) + *(_QWORD *)(v12 + 632)) )
      {
        v123 = HIDWORD(v199[0]);
        v124 = QuadPart[1];
        v125 = (unsigned int)*QuadPart;
        while ( v123 )
        {
          v126 = *(_BYTE *)(v12 + 180);
          --v123;
          v127 = v126 == -1;
          v128 = v126 + 1;
          *(_BYTE *)(v12 + 180) = v128;
          if ( v127 )
          {
            *(_BYTE *)(v12 + 180) = -1;
          }
          else
          {
            if ( v128 == *(_BYTE *)(v12 + 787) )
            {
              v84 = *(_DWORD *)(v12 + 120) | 0x1000;
              *(_DWORD *)(v12 + 120) = v84;
              if ( (v84 & 0x400000) == 0 )
              {
                if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 8)) <= 1 )
                  __fastfail(0xEu);
                *(_DWORD *)(v12 + 120) |= 0x400000u;
                v85 = v12 + 704;
                *(_QWORD *)(v12 + 704) = 0LL;
                v86 = (char *)qword_14022D718 + 64 * v125;
                if ( *((_QWORD *)v86 + 1) )
                  **((_QWORD **)v86 + 2) = v85;
                else
                  *((_QWORD *)qword_14022D718 + 8 * v125 + 1) = v85;
                *((_QWORD *)v86 + 2) = v85;
                TcpScheduleFlushDelay((unsigned int)v125);
              }
              if ( v123 )
              {
                v113 = *(unsigned __int8 *)(v12 + 180);
                if ( (unsigned int)(v123 + v113) > 0xFF )
                  *(_BYTE *)(v12 + 180) = -1;
                else
                  *(_BYTE *)(v12 + 180) = v113 + v123;
              }
              break;
            }
            if ( v128 == 1 )
            {
              v129 = *(_QWORD *)(v12 + 64);
              v130 = *(unsigned __int16 *)(v12 + 784);
              v131 = *(_DWORD *)(v12 + 120);
              v189 = v129;
              memset(&v211, 0, sizeof(v211));
              if ( (v131 & 4) == 0 )
              {
                MicrosoftTelemetryAssertTriggeredNoArgsKM();
                v129 = v189;
              }
              v132 = v130 + v124;
              if ( v130 + v124 != *(_DWORD *)(v12 + 1188) )
              {
                if ( !v132 )
                  v132 = 1;
                *(_DWORD *)(v12 + 1188) = v132;
                v133 = *(_DWORD *)(v12 + 1176);
                if ( !v133 || v132 - v133 < 0 )
                {
                  v184 = PartitionCount;
                  PartitionFromKey = TcpGetPartitionFromKey(v129);
                  v134 = *(PKSPIN_LOCK *)PartitionFromKey;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &v211);
                  while ( *((_DWORD *)v134 + 2) )
                    ;
                  if ( v184 != PartitionCount )
                  {
                    v137 = v189;
                    do
                    {
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v211);
                      v185 = PartitionCount;
                      PartitionFromKey = TcpGetPartitionFromKey(v137);
                      v193 = *(PKSPIN_LOCK *)PartitionFromKey;
                      KeAcquireInStackQueuedSpinLockAtDpcLevel(v193, &v211);
                      while ( *((_DWORD *)v193 + 2) )
                        ;
                    }
                    while ( v185 != PartitionCount );
                  }
                  v136 = PartitionFromKey;
                  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(PartitionFromKey + 64), v135) )
                    RtlResumeTimerWheel(*(_QWORD *)(v136 + 64), v124);
                  if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v136 + 64), v12 + 1160) )
                    TcpPartitionUpdateNextExpirationTick(v136, *(unsigned int *)(v12 + 1176));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v211);
                }
              }
              if ( (byte_1402339C2 & 8) != 0 && dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v12 + 804) < 0) )
              {
                v221[0] = v12;
                v221[1] = 0LL;
                McTemplateK0pqqqxx_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (_DWORD)TimerTable + 240 * v125,
                  (unsigned int)v221,
                  v12,
                  2,
                  v130,
                  v125,
                  *((_QWORD *)TimerTable + 30 * v125 + 3),
                  *((_QWORD *)TimerTable + 30 * v125 + 2));
              }
            }
          }
        }
      }
      v87 = BYTE4(v199[0]);
      v88 = v199[1];
      v89 = v199[0];
      v90 = (unsigned int)*QuadPart;
      v91 = QuadPart[1];
      if ( (*(_BYTE *)(v12 + 794) & 4) != 0 )
      {
        v102 = *(KSPIN_LOCK **)(v12 + 64);
        v103 = *(_DWORD *)(v12 + 764);
        *(_QWORD *)&LockHandle.OldIrql = 0LL;
        v104 = *(_DWORD *)(v12 + 120);
        *(_BYTE *)(v12 + 754) = 0;
        LODWORD(PartitionFromKey) = v103;
        v193 = v102;
        LockHandle.LockQueue = 0LL;
        if ( (v104 & 4) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
          v102 = v193;
        }
        v105 = v103 + v91;
        if ( v103 + v91 != *(_DWORD *)(v12 + 1196) )
        {
          if ( !v105 )
            v105 = 1;
          *(_DWORD *)(v12 + 1196) = v105;
          v106 = *(_DWORD *)(v12 + 1176);
          if ( !v106 || v105 - v106 < 0 )
          {
            v182 = PartitionCount;
            v189 = TcpGetPartitionFromKey(v102);
            v203 = *(PKSPIN_LOCK *)v189;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v203, &LockHandle);
            v117 = v203;
            while ( *((_DWORD *)v203 + 2) )
              ;
            if ( v182 != PartitionCount )
            {
              v120 = v193;
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                v183 = PartitionCount;
                v189 = TcpGetPartitionFromKey(v120);
                v203 = *(PKSPIN_LOCK *)v189;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(v203, &LockHandle);
                while ( *((_DWORD *)v203 + 2) )
                  ;
              }
              while ( v183 != PartitionCount );
              LOBYTE(v103) = PartitionFromKey;
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v189 + 64), v117) )
            {
              v118 = v91;
              v119 = v189;
              RtlResumeTimerWheel(*(_QWORD *)(v189 + 64), v118);
            }
            else
            {
              v119 = v189;
            }
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v119 + 64), v12 + 1160) )
              TcpPartitionUpdateNextExpirationTick(v119, *(unsigned int *)(v12 + 1176));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
        }
        if ( (byte_1402339C2 & 8) != 0 && dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v12 + 804) < 0) )
        {
          v222[0] = v12;
          v222[1] = 0LL;
          McTemplateK0pqqqxx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (_DWORD)TimerTable + 240 * v90,
            (unsigned int)v222,
            v12,
            4,
            v103,
            v90,
            *((_QWORD *)TimerTable + 30 * v90 + 3),
            *((_QWORD *)TimerTable + 30 * v90 + 2));
        }
        if ( !*(_WORD *)(v12 + 812) )
        {
          v107 = *(_QWORD *)(v12 + 32);
          v108 = *(_QWORD *)(v12 + 920);
          if ( !v107
            || !v108
            || (v109 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v107 + 32) != (_DWORD)v109)
            || *(_DWORD *)(v108 + 32) != (_DWORD)v109 )
          {
            v110 = *(_DWORD *)(v12 + 120) | 0x10000;
            *(_DWORD *)(v12 + 120) = v110;
            if ( (v110 & 0x400000) == 0 )
            {
              if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 8)) <= 1 )
                __fastfail(0xEu);
              *(_DWORD *)(v12 + 120) |= 0x400000u;
              v111 = v12 + 704;
              *(_QWORD *)(v12 + 704) = 0LL;
              v112 = (char *)qword_14022D718 + 64 * v90;
              if ( *((_QWORD *)v112 + 1) )
                **((_QWORD **)v112 + 2) = v111;
              else
                *((_QWORD *)qword_14022D718 + 8 * v90 + 1) = v111;
              *((_QWORD *)v112 + 2) = v111;
              TcpScheduleFlushDelay((unsigned int)v90);
            }
          }
        }
      }
      else if ( (*(_DWORD *)(v12 + 808) & 0x40) != 0 )
      {
        *(_DWORD *)(v12 + 1196) = 0;
        if ( dword_140229424 )
        {
          if ( !TcpipTraceFiltersExist || *(char *)(v12 + 804) < 0 )
          {
            v216 = 0LL;
            if ( (byte_1402339C2 & 8) != 0 )
            {
              v216 = (unsigned __int64)v12;
              McTemplateK0pqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_STOP_TIMER,
                (unsigned int)&v216,
                v12,
                4,
                0);
            }
          }
        }
      }
      *(_DWORD *)(v12 + 808) &= ~0x40u;
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v12 + 804) < 0) )
      {
        v217 = 0LL;
        if ( (byte_1402339C3 & 1) != 0 )
        {
          v217 = (unsigned __int64)v12;
          McTemplateK0pqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DATA_TRANSFER_RECEIVE_V1,
            (unsigned int)&v217,
            v12,
            v89,
            v88,
            v87);
        }
      }
      if ( *(char *)(v12 + 776) < 0 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v93 = v199[0];
        v94 = *(_QWORD *)(*(_QWORD *)(v12 + 928) + 56LL);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v95 = (char *)TimerTable + 240 * LockArray_high;
          v96 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v95 + 3) )
          {
            PerformanceFrequency.QuadPart = 0LL;
            v114 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v115 = PerformanceFrequency;
            *((_QWORD *)v95 + 3) = v96;
            v116 = ((1000000 * HIDWORD(v114.QuadPart) / (unsigned __int64)v115.QuadPart) << 32)
                 + (1000000LL * v114.LowPart
                  + ((1000000 * HIDWORD(v114.QuadPart) % (unsigned __int64)v115.QuadPart) << 32))
                 / v115.QuadPart;
            if ( (__int64)(*((_QWORD *)v95 + 2) - v116) > 0 )
              v116 = *((_QWORD *)v95 + 2);
            *((_QWORD *)v95 + 2) = v116;
          }
          v97 = *((_QWORD *)v95 + 2);
        }
        else
        {
          LODWORD(v97) = TcpConvertPerformanceCounterToMicroseconds(0LL);
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            27LL,
            &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
            v12,
            v93);
        }
        if ( (int)v97 - *(_DWORD *)(v94 + 24) - *(_DWORD *)(v94 + 20) >= 0 )
        {
          if ( v94 == *(_QWORD *)(*(_QWORD *)(v12 + 928) + 56LL) )
          {
            TcpBwUpdateCwndEstimate(v12);
            v181 = 1;
          }
          else
          {
            v181 = 0;
          }
          v72 = (unsigned int)(*(_DWORD *)(v94 + 20) + *(_DWORD *)(v94 + 24));
          v98 = 0;
          while ( (int)v97 - (int)v72 >= 0 )
          {
            if ( v98 >= 0x10u )
              goto LABEL_29;
            v99 = *(_BYTE *)(v94 + 16);
            v100 = v99 + 1;
            v101 = *(_QWORD *)(v94 + 32);
            if ( v99 == 15 )
              v100 = 0;
            *(_BYTE *)(v94 + 16) = v100;
            *(_DWORD *)(v101 + 4LL * v100) = 0;
            *(_DWORD *)(v94 + 20) = v72;
            v72 = (unsigned int)(*(_DWORD *)(v94 + 24) + v72);
            ++v98;
          }
          if ( v98 < 0x10u )
          {
            v28 = 1000;
            goto LABEL_32;
          }
LABEL_29:
          v28 = 1000;
          *(_DWORD *)(v94 + 20) = v97;
          v29 = 1000;
          if ( *(_DWORD *)(v12 + 712) >> 3 > 0x3E8u )
            v29 = *(_DWORD *)(v12 + 712) >> 3;
          *(_DWORD *)(v94 + 24) = v29 / 0xF;
LABEL_32:
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              20LL,
              &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
              v12,
              v98,
              16);
          }
          LOBYTE(v72) = v98 >= 0x10u;
          TcpBwUpdateEre(v12, v94, v72);
          v30 = *(_WORD *)(v12 + 776);
          if ( v181 )
          {
            if ( (v30 & 0x80u) == 0 )
              goto LABEL_35;
          }
          else if ( (v30 & 0x40) == 0 )
          {
            goto LABEL_35;
          }
          v67 = *(_DWORD *)(v94 + 24);
          if ( *(_DWORD *)(v12 + 712) >> 3 > 0x3E8u )
            v28 = *(_DWORD *)(v12 + 712) >> 3;
          v68 = v28;
          v69 = (v28 * (unsigned __int128)0x8888888888888889uLL) >> 64;
          v70 = v28 / 0xF;
          v71 = v68 / 0xF - v67;
          if ( v68 / 0xF <= v67 )
            v71 = v67 - v68 / 0xF;
          if ( v67 >> 2 <= v71 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_qDD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                21LL,
                &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
                v12,
                v67,
                v69 >> 3);
            }
            *(_DWORD *)(v94 + 24) = v70;
            if ( v98 < 0x10u )
            {
              memset(*(void **)(v94 + 32), 0, 0x40uLL);
              *(_DWORD *)(v94 + 20) = v97;
            }
          }
        }
LABEL_35:
        if ( *(char *)(v12 + 776) < 0 )
          *(_DWORD *)(*(_QWORD *)(v94 + 32) + 4LL * *(unsigned __int8 *)(v94 + 16)) += v93;
      }
    }
    v199[0] = 0LL;
    v198 = 0uLL;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
LABEL_39:
  PsUpdateNetworkCounters(*(_QWORD *)(v12 + 848), &v218, 16LL);
  v31 = Entry;
  if ( Entry )
  {
    p_i = &i;
    v33 = 0LL;
    v34 = 0LL;
    for ( i = 0LL; ; v33 = i )
    {
      v35 = v31[10];
      v36 = L"normal";
      v37 = v31;
      v38 = v31;
      v31 = (_QWORD *)*v31;
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v35 + 804) < 0) )
      {
        v219 = 0LL;
        if ( (byte_1402339C2 & 0x40) != 0 )
        {
          v179 = v37[12];
          v176 = *((_DWORD *)v37 + 23);
          v174 = *((_BYTE *)v37 + 64) - *((_BYTE *)v37 + 24);
          v219 = v35;
          McTemplateK0pzqqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)L"normal",
            (unsigned int)&v219,
            v35,
            (__int64)L"normal",
            v174,
            v176,
            v179);
        }
      }
      v39 = (__int64 (__fastcall *)(PVOID))v38[4];
      if ( (v37[9] & 8) != 0 )
      {
        if ( v34 != v39 )
        {
          if ( v33 )
          {
            *p_i = 0LL;
            ((void (__fastcall *)(_QWORD *, const wchar_t *))v34)(i, v36);
            TcpFreeSendCompletions(i);
            i = 0LL;
            p_i = &i;
          }
          v34 = (__int64 (__fastcall *)(PVOID))v38[4];
        }
        v37[8] -= v37[3];
        *p_i = v37 + 5;
        p_i = v37 + 5;
      }
      else
      {
        v40 = v37[8] - v37[3];
        v41 = (volatile signed __int32 *)v37[6];
        if ( v39 == TcpDisconnectTcbSendRequestComplete )
        {
          *((_QWORD *)v41 + 3) = v40;
          if ( _InterlockedExchangeAdd(v41 + 4, 0xFFFFFFFF) == 1 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v41)(
              *((_QWORD *)v41 + 1),
              *((unsigned int *)v41 + 5),
              *((_QWORD *)v41 + 3));
            ExFreePoolWithTag((PVOID)v41, 0x52446354u);
          }
        }
        else
        {
          ((void (__fastcall *)(_QWORD, _QWORD, __int64))v38[4])(v37[6], *((unsigned int *)v37 + 14), v40);
        }
        TcpDereferenceTcb(v37[10]);
        v42 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(*((_DWORD *)v37 + 26) + 1) << 7);
        if ( !*(_BYTE *)(v42 + 176) )
          PplpLazyInitializeLookasideList(TcpSendRequestPool, v42 + 64);
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v42 + 64), v37);
      }
      if ( !v31 )
        break;
    }
    v12 = v210;
    if ( i )
    {
      *p_i = 0LL;
      v43 = i;
      v34(i);
      do
      {
        v44 = v43[5];
        v45 = v43 - 5;
        v43 = (_QWORD *)*v43;
        TcpDereferenceTcb(v44);
        v46 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(v45[26] + 1) << 7);
        if ( !*(_BYTE *)(v46 + 176) )
          PplpLazyInitializeLookasideList(TcpSendRequestPool, v46 + 64);
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v46 + 64), v45);
      }
      while ( v43 );
    }
  }
  return TcpDereferenceTcb(v12);
}
