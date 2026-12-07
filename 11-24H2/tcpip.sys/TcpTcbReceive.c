/*
 * XREFs of TcpTcbReceive
 * Callers:
 *     TcpListenerReceive
 *     TcpMatchReceive
 *     TcpSynTcbReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetGetPktMonContext
 *     InetInspectReceiveTcpDatagram
 *     InetInspectRespondDatagram
 *     InetLogPacketDrop
 *     InetReleasePktMonContext
 *     InetToPktMonDropReason
 *     InitializeEndpointContextFromParentContext
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqp_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqppq_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqxx_EtwWriteTransfer
 *     McTemplateK0pzqqp_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     OlmIncrementRscConnectionCount
 *     PktMonClientNblDrop
 *     PplpLazyInitializeLookasideList
 *     TcpAbortTcbDelivery
 *     TcpBwUpdateCwndEstimate
 *     TcpBwUpdateEre
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpCovetNetBufferList
 *     TcpDelayOrScheduleAck
 *     TcpDeliverReceive
 *     TcpDereferenceTcb
 *     TcpFreeSendCompletions
 *     TcpGetPartitionFromKey
 *     TcpipEtwTransferActivity
 *     TcpLogPacketDiscard
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpProcessFastDatagramBatch
 *     TcpResetSend
 *     TcpScheduleFlushDelay
 *     TcpSelectUrgentTcbDelivery
 *     TcpSwitchTcbInput
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 *     WPP_SF_qD
 *     WPP_SF_qDD
 */

PVOID __fastcall TcpTcbReceive(char *a1, unsigned __int64 a2, __int64 *a3, __int64 a4, unsigned int *a5, __int64 a6)
{
  unsigned int *QuadPart; // r14
  char *v7; // r12
  int v8; // eax
  __int64 v9; // r15
  unsigned int v10; // ecx
  unsigned __int64 v12; // rsi
  __int64 v13; // rax
  void *v14; // r8
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 v19; // r9
  unsigned int v20; // r8d
  __int64 v21; // r8
  char v22; // al
  unsigned __int16 v23; // dx
  __int16 v24; // ax
  __int64 v25; // r8
  __int16 v26; // ax
  __int64 v27; // rcx
  unsigned int v28; // r15d
  unsigned int v29; // eax
  __int16 v30; // ax
  const wchar_t *v31; // rdx
  _QWORD *v32; // r14
  _QWORD *p_i; // r15
  _QWORD *v34; // rbx
  __int64 (__fastcall *v35)(PVOID); // r12
  unsigned __int64 v36; // r9
  _QWORD *v37; // rdi
  _QWORD *v38; // r13
  __int64 (__fastcall *v39)(PVOID); // r9
  __int64 v40; // r8
  __int64 v41; // rdx
  volatile signed __int32 *v42; // rbx
  unsigned __int64 v43; // rbx
  _QWORD *v44; // rbx
  __int64 v45; // rcx
  _DWORD *v46; // r14
  unsigned __int64 v47; // rdi
  __int64 v49; // rdx
  ULONG CurrentProcessorNumber; // eax
  int v51; // ebx
  __int64 v52; // rax
  __int64 v53; // r10
  USHORT *v54; // r12
  USHORT v55; // ax
  USHORT v56; // r9
  unsigned int v57; // r8d
  __int64 v58; // rbx
  unsigned __int64 v59; // rcx
  __int64 v60; // rdx
  char *v61; // r9
  __int64 v62; // rcx
  __int64 v63; // r14
  char *v64; // r13
  __int64 v65; // r12
  __int16 v66; // ax
  __int64 v67; // rax
  __int64 v68; // rdx
  unsigned int v69; // r9d
  unsigned int v70; // kr00_4
  unsigned __int64 v71; // rdx
  unsigned int v72; // r15d
  unsigned int v73; // ecx
  __int64 v74; // r12
  char *v75; // r15
  __int64 v76; // r14
  __int64 v77; // rbx
  __int64 v78; // r9
  int v79; // eax
  __int64 v80; // rax
  ULONG v81; // ebx
  __int64 v82; // rcx
  __int64 v83; // rax
  ULONG v84; // ebx
  int v85; // eax
  unsigned __int64 v86; // rdx
  char *v87; // r8
  int v88; // r15d
  int v89; // r12d
  int v90; // r13d
  __int64 v91; // rbx
  unsigned int v92; // edi
  unsigned int LockArray_high; // ecx
  int v94; // r13d
  __int64 v95; // rdi
  char *v96; // r14
  __int64 v97; // rbx
  int v98; // r8d
  unsigned __int8 v99; // r14
  char v100; // dl
  unsigned __int8 v101; // cl
  __int64 v102; // rax
  KSPIN_LOCK *v103; // rcx
  int v104; // r14d
  int v105; // eax
  int v106; // eax
  int v107; // edx
  __int64 v108; // r9
  __int64 v109; // r8
  unsigned __int64 v110; // rcx
  int v111; // eax
  unsigned __int64 v112; // rdx
  char *v113; // r8
  int v114; // ecx
  LARGE_INTEGER v115; // rax
  LARGE_INTEGER v116; // r8
  unsigned __int64 v117; // rcx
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
  unsigned __int64 v129; // rdx
  int v130; // r12d
  int v131; // eax
  int v132; // eax
  int v133; // ecx
  PKSPIN_LOCK v134; // r13
  char *v135; // r13
  unsigned __int64 v136; // r13
  __int16 v137; // ax
  __int64 v138; // rcx
  unsigned int v139; // r12d
  __int64 v140; // r15
  int v141; // r13d
  char *v142; // rcx
  unsigned __int64 v143; // rdx
  __int64 v144; // r13
  int v145; // ecx
  int v146; // edi
  __int16 v147; // ax
  int v148; // r8d
  int v149; // ecx
  unsigned __int64 v150; // rax
  _QWORD *v151; // rcx
  __int64 v152; // rdx
  char *v153; // rcx
  __int64 v154; // rdx
  __int64 v155; // r9
  __int64 v156; // rdx
  int v157; // edx
  int v158; // r8d
  __int64 v159; // rcx
  __int64 v160; // rax
  __int64 v161; // rbx
  __int64 PktMonContext; // rax
  PKSPIN_LOCK v163; // r11
  char *v164; // r10
  __int64 v165; // rax
  __int128 *v166; // rax
  __int128 v167; // xmm0
  _OWORD *v168; // rax
  __int64 v169; // rcx
  unsigned int v170; // edx
  int v171; // eax
  __int64 v172; // r10
  __int64 v173; // r11
  __int64 v174; // [rsp+20h] [rbp-E0h]
  __int64 v175; // [rsp+20h] [rbp-E0h]
  int v176[2]; // [rsp+28h] [rbp-D8h]
  int v177[2]; // [rsp+28h] [rbp-D8h]
  int v178[2]; // [rsp+28h] [rbp-D8h]
  __int64 v179; // [rsp+30h] [rbp-D0h]
  __int64 v180; // [rsp+38h] [rbp-C8h]
  __int64 v181; // [rsp+40h] [rbp-C0h]
  int v182; // [rsp+50h] [rbp-B0h]
  char v183; // [rsp+50h] [rbp-B0h]
  __int16 v184; // [rsp+50h] [rbp-B0h]
  __int16 v185; // [rsp+50h] [rbp-B0h]
  __int16 v186; // [rsp+50h] [rbp-B0h]
  __int16 v187; // [rsp+50h] [rbp-B0h]
  unsigned int v188; // [rsp+50h] [rbp-B0h]
  char v189; // [rsp+54h] [rbp-ACh] BYREF
  char v190[3]; // [rsp+55h] [rbp-ABh] BYREF
  char *v191; // [rsp+58h] [rbp-A8h]
  char *PartitionFromKey; // [rsp+60h] [rbp-A0h]
  char v193[8]; // [rsp+68h] [rbp-98h] BYREF
  void *v194; // [rsp+70h] [rbp-90h] BYREF
  PKSPIN_LOCK v195; // [rsp+78h] [rbp-88h]
  _QWORD *i; // [rsp+80h] [rbp-80h] BYREF
  int v197; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v198; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v199; // [rsp+90h] [rbp-70h] BYREF
  __int128 v200; // [rsp+98h] [rbp-68h] BYREF
  __int64 v201[2]; // [rsp+A8h] [rbp-58h]
  __int64 v202; // [rsp+B8h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v204; // [rsp+C8h] [rbp-38h] BYREF
  PKSPIN_LOCK v205; // [rsp+D0h] [rbp-30h]
  __int128 v206; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v207; // [rsp+F0h] [rbp-10h]
  __int128 v208; // [rsp+100h] [rbp+0h]
  __int128 v209; // [rsp+110h] [rbp+10h]
  PVOID Entry; // [rsp+120h] [rbp+20h] BYREF
  PVOID *p_Entry; // [rsp+128h] [rbp+28h] BYREF
  unsigned __int64 v212; // [rsp+130h] [rbp+30h]
  _KLOCK_QUEUE_HANDLE v213; // [rsp+138h] [rbp+38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int128 v215; // [rsp+168h] [rbp+68h] BYREF
  unsigned __int128 v216; // [rsp+178h] [rbp+78h] BYREF
  unsigned __int128 v217; // [rsp+188h] [rbp+88h] BYREF
  unsigned __int128 v218; // [rsp+198h] [rbp+98h] BYREF
  unsigned __int128 v219; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v220; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned __int128 v221; // [rsp+1C8h] [rbp+C8h] BYREF
  _OWORD v222[3]; // [rsp+1D8h] [rbp+D8h] BYREF
  GUID v223; // [rsp+208h] [rbp+108h] BYREF
  GUID v224; // [rsp+218h] [rbp+118h] BYREF
  __int128 v225; // [rsp+228h] [rbp+128h] BYREF
  __int128 v226; // [rsp+238h] [rbp+138h]
  __int64 v227; // [rsp+248h] [rbp+148h]
  int v228; // [rsp+250h] [rbp+150h]

  QuadPart = a5;
  PartitionFromKey = a1;
  v227 = 0LL;
  v228 = 0;
  v7 = a1;
  v8 = *(unsigned __int16 *)(a2 + 548);
  v9 = a4;
  v10 = *a5;
  v202 = a4;
  v12 = a2;
  v212 = a2;
  PerformanceFrequency.QuadPart = (LONGLONG)a5;
  v193[0] = 0;
  v197 = 0;
  v198 = 0;
  v226 = 0LL;
  HIDWORD(v226) = -1;
  v206 = 0LL;
  v207 = 0LL;
  v208 = 0LL;
  v209 = 0LL;
  v225 = 0LL;
  v200 = 0LL;
  *(_OWORD *)v201 = 0LL;
  v220 = 0LL;
  if ( v8 != v10 )
  {
    *(_WORD *)(a2 + 548) = v10;
  }
  v13 = *(unsigned __int16 *)(a2 + 804);
  if ( (v13 & 8) != 0 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (v13 & 0x80u) != 0LL) )
    {
      v215 = 0LL;
      if ( (unk_1402339C3 & 0x10) != 0 )
      {
        *(_QWORD *)v178 = *a3;
        v215 = a2;
        McTemplateK0pqp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_SILENTMODE,
          (const GUID *)&v215,
          a2,
          2,
          *(_QWORD *)v178);
      }
    }
    LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
    v63 = *a3;
    if ( *a3 != v9 )
    {
      v64 = PartitionFromKey;
      v65 = 192 * v13;
      do
      {
        v161 = *(_QWORD *)(v63 + 80);
        *(_DWORD *)(*(_QWORD *)(v63 + 8) + 140LL) = 0;
        TcpLogPacketDiscard((__int64)v64, (__int64 *)v63, 7, -536853242);
        ++*(_DWORD *)(*((_QWORD *)v64 + 16) + v65 + 96);
        if ( (*(_BYTE *)(v161 + 13) & 4) == 0 )
        {
          ++*(_DWORD *)(*((_QWORD *)v64 + 16) + v65 + 100);
        }
        if ( (*(_BYTE *)(v63 + 16) & 8) == 0 )
        {
          v83 = *(_QWORD *)(v63 + 80);
          if ( v83 )
          {
            v84 = 4 * (*(unsigned __int8 *)(v83 + 12) >> 4);
            NetioRetreatNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(v63 + 8) + 8LL), v84, 0);
            *(_DWORD *)(v63 + 48) -= v84;
          }
        }
        v63 = *(_QWORD *)v63;
      }
      while ( v63 != v9 );
      v12 = v212;
    }
    *a3 = v9;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
    return TcpDereferenceTcb(v12, (__int64)v31);
  }
  v14 = (void *)*a3;
  p_Entry = &Entry;
  v194 = v14;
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
        v14 = v194;
      }
      if ( a6 || !*(_QWORD *)(*a3 + 32) )
      {
        break;
      }
      v16 = InetInspectReceiveTcpDatagram(
              v12,
              *(_QWORD *)(v12 + 904),
              *((_WORD *)v7 + 12),
              *(_WORD *)(v12 + 116),
              *(_WORD *)(v12 + 118),
              v14,
              *a3,
              0,
              4 * (*(unsigned __int8 *)(*(_QWORD *)(*a3 + 80) + 12LL) >> 4),
              (__int64)v193);
      if ( v16 )
      {
        if ( v16 != 2 )
        {
          break;
        }
      }
      else
      {
        v74 = *a3;
        if ( *a3 != *(_QWORD *)*a3 )
        {
          v75 = PartitionFromKey;
          v76 = *(_QWORD *)*a3;
          do
          {
            v77 = *(_QWORD *)(v74 + 80);
            *(_DWORD *)(*(_QWORD *)(v74 + 8) + 140LL) = 0;
            TcpLogPacketDiscard((__int64)v75, (__int64 *)v74, 7, -536853243);
            v79 = InetInspectRespondDatagram(
                    0LL,
                    0LL,
                    *((_WORD *)v75 + 12),
                    v78,
                    *(_WORD *)(v77 + 2),
                    *(_WORD *)v77,
                    v74,
                    4 * (*(unsigned __int8 *)(v77 + 12) >> 4));
            if ( (*(_BYTE *)(v77 + 13) & 4) == 0 && v79 == 1 )
            {
              LODWORD(v180) = 0;
              LOBYTE(v179) = *(_BYTE *)(v74 + 16) & 1;
              TcpResetSend(
                0LL,
                v77,
                (__int64)v75,
                *(_QWORD *)(v74 + 32),
                *(const IN_ADDR **)(v74 + 24),
                *(_DWORD *)(v74 + 20),
                v179,
                v180);
            }
            if ( (*(_BYTE *)(v74 + 16) & 8) == 0 )
            {
              v80 = *(_QWORD *)(v74 + 80);
              if ( v80 )
              {
                v81 = 4 * (*(unsigned __int8 *)(v80 + 12) >> 4);
                NetioRetreatNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(v74 + 8) + 8LL), v81, 0);
                *(_DWORD *)(v74 + 48) -= v81;
              }
            }
            v74 = *(_QWORD *)v74;
          }
          while ( v74 != v76 );
          QuadPart = (unsigned int *)PerformanceFrequency.QuadPart;
          v9 = v202;
        }
        v7 = PartitionFromKey;
      }
      v82 = *(_QWORD *)*a3;
      *a3 = v82;
      if ( v82 == v9 )
      {
        goto LABEL_23;
      }
      v14 = v194;
    }
    v18 = *a3;
    if ( a6 == *a3 )
    {
      a6 = 0LL;
    }
    v19 = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 8LL);
    *(_QWORD *)&v206 = *a3;
    *((_QWORD *)&v207 + 1) = *(_QWORD *)(v18 + 80);
    LODWORD(v208) = _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v207 + 1) + 4LL));
    DWORD1(v208) = _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v207 + 1) + 8LL));
    v20 = *(unsigned __int8 *)(*((_QWORD *)&v207 + 1) + 13LL);
    LOWORD(v209) = (unsigned __int8)v20;
    DWORD2(v208) = (unsigned __int16)__ROR2__(*(_WORD *)(*((_QWORD *)&v207 + 1) + 14LL), 8) << *(_BYTE *)(v12 + 800);
    v21 = (v20 & 1) + ((v20 >> 1) & 1) + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 8LL) + 24LL);
    HIDWORD(v208) = v21;
    v22 = *(_BYTE *)(v19 + 92) & 3;
    DWORD2(v209) = 0;
    WORD2(v209) = 1;
    v23 = 1;
    BYTE2(v209) = v22 == 3;
    if ( *(_DWORD *)(*(_QWORD *)(v18 + 8) + 320LL) )
    {
      v66 = *(_WORD *)(v12 + 804);
      if ( (v66 & 2) == 0 )
      {
        *(_WORD *)(v12 + 804) = v66 | 2;
        OlmIncrementRscConnectionCount(v12);
        v21 = HIDWORD(v208);
      }
      WORD2(v209) = *(_WORD *)(*(_QWORD *)(v18 + 8) + 320LL);
      v67 = *QuadPart;
      DWORD2(v209) = *(_DWORD *)(*(_QWORD *)(v18 + 8) + 328LL);
      v68 = *(_QWORD *)(*(_QWORD *)(v12 + 24) + 128LL) + 192 * v67;
      *(_QWORD *)(v68 + 24) += v21;
      ++*(_QWORD *)(192LL * *QuadPart + *(_QWORD *)(*(_QWORD *)(v12 + 24) + 128LL) + 32);
      v23 = WORD2(v209);
    }
    v24 = *(_WORD *)(v12 + 776);
    if ( v24 && (v24 & 1) != 0 )
    {
      *(_QWORD *)(**(_QWORD **)(v12 + 928) + 24LL) += v23;
      v23 = WORD2(v209);
    }
    *(_QWORD *)(v12 + 512) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL);
    v25 = *a3;
    *(_QWORD *)&v220 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL) + (_QWORD)v220;
    v26 = *(_WORD *)(v12 + 776);
    if ( v26 && (v26 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 8) + 8LL) + 24LL) )
    {
      *(_QWORD *)(**(_QWORD **)(v12 + 928) + 8LL) += v23;
    }
    TcpTcbFastDatagram((PKSPIN_LOCK)v12, (__int64 *)&v206, &p_Entry, QuadPart, &v225, (__int64)&v200);
    if ( !(_QWORD)v206 )
    {
      v27 = *(_QWORD *)*a3;
      *a3 = v27;
      if ( v27 == v9 )
      {
        break;
      }
      goto LABEL_26;
    }
    if ( HIDWORD(v201[0]) )
    {
      if ( (*(_DWORD *)(v12 + 120) & 2) == 0 )
      {
        goto LABEL_25;
      }
      TcpProcessFastDatagramBatch((PKSPIN_LOCK)v12, (__int64)&v200, QuadPart);
      if ( (*(_DWORD *)(v12 + 120) & 2) == 0 )
      {
        break;
      }
    }
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    ++*((_QWORD *)TcpipGlobalCounters + 40 * CurrentProcessorNumber);
    if ( !TcpTcbCarefulDatagram(
            v7,
            v12,
            (__int64 *)&v206,
            (__int64)&p_Entry,
            QuadPart,
            &v197,
            (int *)&v198,
            (__int64)&v225) )
    {
      v51 = v197;
      if ( v197 != 34 )
      {
        v52 = v198;
        v53 = v206;
        v182 = v198;
        LODWORD(v52) = HIDWORD(KeGetPcr()[1].LockArray);
        v191 = (char *)v206;
        v54 = *(USHORT **)(v206 + 80);
        ++*((_QWORD *)TcpipTransportDropCounters + 40 * v52 + v197);
        if ( (unk_1402339C6 & 0x40) != 0 )
        {
          if ( v54 )
          {
            v55 = *v54;
            v56 = v54[1];
          }
          else
          {
            v55 = 0;
            v56 = 0;
          }
          InetLogPacketDrop(v53, *((_WORD *)PartitionFromKey + 12), 6, v56, v55, v51);
          v53 = (__int64)v191;
        }
        if ( byte_14022EC10
          && *(_QWORD *)(v53 + 8)
          && (PktMonContext = InetGetPktMonContext((__int64)PartitionFromKey, *(_QWORD *)(v53 + 56)),
              v195 = (PKSPIN_LOCK)PktMonContext,
              (v163 = (PKSPIN_LOCK)PktMonContext) != 0LL) )
        {
          v164 = v191;
          if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
          {
            memset(v222, 0, sizeof(v222));
            v165 = *((_QWORD *)v191 + 4);
            LOWORD(v222[0]) = *((_WORD *)PartitionFromKey + 12);
            BYTE8(v222[2]) = 6;
            v166 = **(__int128 ***)(v165 + 16);
            if ( LOWORD(v222[0]) == 23 )
            {
              v167 = *v166;
              v168 = (_OWORD *)*((_QWORD *)v191 + 3);
              *(_OWORD *)((char *)v222 + 8) = v167;
              *(_OWORD *)((char *)&v222[1] + 8) = *v168;
            }
            else
            {
              DWORD2(v222[0]) = *(_DWORD *)v166;
              DWORD2(v222[1]) = **((_DWORD **)v191 + 3);
            }
            if ( v54 )
            {
              v169 = *((_QWORD *)v191 + 1);
              v170 = *((unsigned __int8 *)v54 + 12);
              WORD5(v222[2]) = __ROR2__(v54[1], 8);
              WORD6(v222[2]) = __ROR2__(*v54, 8);
              NetioRetreatNetBuffer(*(_NET_BUFFER **)(v169 + 8), 4 * (v170 >> 4), 0);
              v164 = v191;
              v163 = v195;
            }
            if ( byte_14022EC10 && (v163[7] & 2) != 0 )
            {
              v171 = InetToPktMonDropReason(v51);
              PktMonClientNblDrop(v173, *(_QWORD *)(v172 + 8), 5, (__int64)v222, 1, 1, v171, v182);
              v164 = v191;
            }
            if ( v54 )
            {
              NetioAdvanceNetBuffer(
                *(_NET_BUFFER **)(*((_QWORD *)v164 + 1) + 8LL),
                4 * (*((unsigned __int8 *)v54 + 12) >> 4));
              v164 = v191;
            }
          }
          v7 = PartitionFromKey;
          InetReleasePktMonContext((__int64)PartitionFromKey, *((void **)v164 + 7));
        }
        else
        {
          v7 = PartitionFromKey;
        }
      }
      v57 = *QuadPart;
      v58 = v206;
      v59 = (unsigned __int64)*QuadPart << 6;
      v60 = *(_QWORD *)(v206 + 8);
      v61 = (char *)qword_14022D718 + v59;
      if ( *(_QWORD *)((char *)qword_14022D718 + v59 + 40) )
      {
        **((_QWORD **)v61 + 6) = v60;
      }
      else
      {
        *(_QWORD *)((char *)qword_14022D718 + v59 + 40) = v60;
      }
      *((_QWORD *)v61 + 6) = v60;
      TcpScheduleFlushDelay(v57);
      *(_QWORD *)(v58 + 8) = 0LL;
    }
    v62 = *(_QWORD *)*a3;
    *a3 = v62;
    if ( v62 == v9 )
    {
      goto LABEL_39;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v12);
LABEL_26:
    v17 = 0x7FFFFFFFFFFFFFFFLL;
    v14 = v194;
  }
  while ( (*(_DWORD *)(v12 + 120) & 2) != 0 );
LABEL_23:
  if ( HIDWORD(v201[0]) )
  {
    if ( (*(_DWORD *)(v12 + 120) & 2) == 0 || *a3 != v9 || (v137 = *(_WORD *)(v12 + 804), (v137 & 0x800) == 0) )
    {
LABEL_25:
      KeBugCheck(0x4Fu);
    }
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (v137 & 0x80u) != 0) )
    {
      v216 = 0LL;
      if ( (unk_1402339C3 & 8) != 0 )
      {
        v216 = v12;
        LODWORD(v181) = (*(_DWORD *)(v12 + 808) >> 8) & 1;
        LODWORD(v174) = HIDWORD(v201[0]);
        v176[0] = v201[0];
        McTemplateK0pqqppq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v17,
          (const GUID *)&v216,
          v12,
          v174,
          *(_QWORD *)v176,
          v200,
          v181);
      }
    }
    v138 = 320LL * *QuadPart;
    if ( (*(_DWORD *)(v12 + 808) & 0x100) != 0 )
    {
      ++*(_QWORD *)((char *)TcpipGlobalCounters + v138 + 248);
      v139 = *QuadPart;
      v140 = LODWORD(v201[0]);
      v188 = QuadPart[1];
      v199 = *((_QWORD *)&v200 + 1);
      v194 = (void *)v200;
      v202 = 0LL;
      v204 = 0LL;
      v189 = 0;
      v190[0] = 0;
      v141 = TcpCovetNetBufferList(v12, (__int64 *)&v194, &v199, &v202, &v204, 0LL);
      if ( v202 )
      {
        v142 = (char *)qword_14022D718;
        v143 = (unsigned __int64)v139 << 6;
        if ( *(_QWORD *)((char *)qword_14022D718 + v143 + 40) )
        {
          **(_QWORD **)((char *)qword_14022D718 + v143 + 48) = v202;
        }
        else
        {
          *(_QWORD *)((char *)qword_14022D718 + v143 + 40) = v202;
        }
        *(_QWORD *)&v142[v143 + 48] = v204;
        TcpScheduleFlushDelay(v139);
      }
      if ( v141 < 0 )
      {
        v153 = (char *)qword_14022D718 + 64 * (unsigned __int64)v139;
        if ( *((_QWORD *)v153 + 5) )
        {
          **((_QWORD **)v153 + 6) = v194;
        }
        else
        {
          *((_QWORD *)v153 + 5) = v194;
        }
        *((_QWORD *)v153 + 6) = v199;
        TcpScheduleFlushDelay(v139);
        *(_QWORD *)(v12 + 632) -= v140;
      }
      else
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 8)) <= 1 )
        {
          __fastfail(0xEu);
        }
        v144 = *(_QWORD *)(v12 + 904);
        v145 = 0;
        v191 = 0LL;
        if ( (*(_DWORD *)(v144 + 48) & 0x200) == 0 )
        {
          v160 = InitializeEndpointContextFromParentContext(v144);
          v145 = v160;
          v191 = (char *)v160;
        }
        if ( v145 < 0 )
        {
          v146 = 0;
        }
        else
        {
          v146 = WfpStreamInspectReceive(v144, 0LL, (__int64)v194, v199, v140, (__int64)&v189, (__int64)v190);
        }
        if ( dword_140229424 )
        {
          v217 = 0LL;
          if ( (unk_1402339CC & 8) != 0 )
          {
            v217 = v12;
            LODWORD(v180) = (_DWORD)v191;
            LODWORD(v179) = v146;
            v177[0] = 3;
            McTemplateK0ppqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &INET_INSPECT,
              (const GUID *)&v217,
              v12,
              v144,
              *(_QWORD *)v177,
              v179,
              v180);
          }
        }
        if ( v189 )
        {
          *(_DWORD *)(v12 + 808) &= ~0x100u;
        }
        if ( v146 == 1 )
        {
          v155 = v199;
          *(_QWORD *)(v12 + 632) -= v140;
          TcpDeliverReceive(
            (LARGE_INTEGER *)v12,
            (LARGE_INTEGER *)(v12 + 552),
            (__int64)v194,
            v155,
            v140,
            v139,
            v188,
            1);
          TcpDereferenceTcb(v12, v156);
        }
        else if ( v146 )
        {
          if ( !v190[0] )
          {
            v147 = *(_WORD *)(v12 + 648);
            if ( v147 != -1 )
            {
              *(_WORD *)(v12 + 648) = v147 + 1;
            }
            goto LABEL_207;
          }
          if ( v140 )
          {
            v148 = v140 + *(_DWORD *)(v12 + 528);
            *(_DWORD *)(v12 + 528) = v148;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 5u
              && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
            {
              v177[0] = v148;
              LODWORD(v175) = v140;
              WPP_SF_qDD(
                WPP_GLOBAL_Control->Logger,
                0xAu,
                (__int64)&WPP_f6095f27c8d0366528e45146889b8353_Traceguids,
                v12,
                v175,
                *(_QWORD *)v177);
            }
            *(_DWORD *)(v12 + 544) -= v140;
            if ( (*(_BYTE *)(v12 + 776) & 1) != 0 )
            {
              *(_QWORD *)(**(_QWORD **)(v12 + 928) + 48LL) += v140;
            }
            if ( (*(_BYTE *)(v12 + 793) & 0x40) != 0 )
            {
              goto LABEL_282;
            }
            v149 = *(_DWORD *)(v12 + 124);
            if ( (v149 & 0x40) != 0 )
            {
              v157 = *(_DWORD *)(v12 + 120);
              v158 = *(_DWORD *)(v12 + 528);
              if ( (v157 & 0x1000000) != 0 )
              {
                if ( *(_DWORD *)(v12 + 536) - v158 <= 0 )
                {
                  *(_DWORD *)(v12 + 124) = v149 & 0xFFFFFFBF;
                  *(_DWORD *)(v12 + 120) = v157 & 0xFEFFFFFF;
                  TcpSwitchTcbInput(v12);
                  if ( !*(_QWORD *)(TcpSelectUrgentTcbDelivery(v159) + 24) )
                  {
                    *(_BYTE *)(v12 + 795) |= 1u;
                  }
                  goto LABEL_282;
                }
              }
              else if ( *(_DWORD *)(v12 + 532) - v158 <= 0 )
              {
                *(_DWORD *)(v12 + 120) = v157 | 0x1000000;
                TcpSwitchTcbInput(v12);
              }
              if ( *(_QWORD *)(TcpSelectUrgentTcbDelivery(v12) + 24) )
              {
LABEL_282:
                *(_DWORD *)(v12 + 120) |= 0x400u;
                *(_QWORD *)(v12 + 640) += v140;
                v151 = *(_QWORD **)(v12 + 656);
                if ( v151 )
                {
                  v152 = v151[4] + v151[9] + v151[10] - v151[11];
                }
                else
                {
                  v152 = 0LL;
                }
                if ( !(v152
                     + *(_QWORD *)(v12 + 584)
                     + *(_QWORD *)(v12 + 624)
                     + *(_QWORD *)(v12 + 632)
                     - *(_QWORD *)(v12 + 640)) )
                {
                  TcpDelayOrScheduleAck(v12, v139, v188, 1);
                }
                goto LABEL_207;
              }
            }
            else
            {
              if ( (*(_BYTE *)(v12 + 794) & 8) != 0 )
              {
                v150 = v12 + 552;
              }
              else
              {
                v150 = *(_QWORD *)(v12 + 656);
              }
              if ( v150 && *(_QWORD *)(v150 + 24) )
              {
                goto LABEL_282;
              }
            }
            *(_BYTE *)(v12 + 795) &= ~1u;
            goto LABEL_282;
          }
        }
        else
        {
          *(_QWORD *)(v12 + 632) -= v140;
          *(_DWORD *)(v12 + 120) |= 0x200u;
          TcpAbortTcbDelivery((_DWORD *)v12, -1073741790);
          TcpDereferenceTcb(v12, v154);
        }
      }
    }
    else
    {
      ++*(_QWORD *)((char *)TcpipGlobalCounters + v138 + 256);
      TcpDeliverReceive(
        (LARGE_INTEGER *)v12,
        (LARGE_INTEGER *)(v12 + 552),
        v200,
        *((__int64 *)&v200 + 1),
        LODWORD(v201[0]),
        *QuadPart,
        QuadPart[1],
        0);
    }
LABEL_207:
    if ( (*(_DWORD *)(v12 + 120) & 2) != 0 )
    {
      v121 = *(_QWORD **)(v12 + 656);
      if ( v121 )
      {
        v122 = v121[4] + v121[9] + v121[10];
      }
      else
      {
        v122 = 0LL;
      }
      if ( !(v122 + *(_QWORD *)(v12 + 584) + *(_QWORD *)(v12 + 624) + *(_QWORD *)(v12 + 632)) )
      {
        v123 = HIDWORD(v201[0]);
        v124 = QuadPart[1];
        v125 = *QuadPart;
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
              v85 = *(_DWORD *)(v12 + 120) | 0x1000;
              *(_DWORD *)(v12 + 120) = v85;
              if ( (v85 & 0x400000) == 0 )
              {
                if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 8)) <= 1 )
                {
                  __fastfail(0xEu);
                }
                *(_DWORD *)(v12 + 120) |= 0x400000u;
                v86 = v12 + 704;
                *(_QWORD *)(v12 + 704) = 0LL;
                v87 = (char *)qword_14022D718 + 64 * v125;
                if ( *((_QWORD *)v87 + 1) )
                {
                  **((_QWORD **)v87 + 2) = v86;
                }
                else
                {
                  *((_QWORD *)qword_14022D718 + 8 * v125 + 1) = v86;
                }
                *((_QWORD *)v87 + 2) = v86;
                TcpScheduleFlushDelay(v125);
              }
              if ( v123 )
              {
                v114 = *(unsigned __int8 *)(v12 + 180);
                if ( (unsigned int)(v123 + v114) > 0xFF )
                {
                  *(_BYTE *)(v12 + 180) = -1;
                }
                else
                {
                  *(_BYTE *)(v12 + 180) = v114 + v123;
                }
              }
              break;
            }
            if ( v128 == 1 )
            {
              v129 = *(_QWORD *)(v12 + 64);
              v130 = *(unsigned __int16 *)(v12 + 784);
              v131 = *(_DWORD *)(v12 + 120);
              v191 = (char *)v129;
              memset(&v213, 0, sizeof(v213));
              if ( (v131 & 4) == 0 )
              {
                MicrosoftTelemetryAssertTriggeredNoArgsKM();
                v129 = (unsigned __int64)v191;
              }
              v132 = v130 + v124;
              if ( v130 + v124 != *(_DWORD *)(v12 + 1188) )
              {
                if ( !v132 )
                {
                  v132 = 1;
                }
                *(_DWORD *)(v12 + 1188) = v132;
                v133 = *(_DWORD *)(v12 + 1176);
                if ( !v133 || v132 - v133 < 0 )
                {
                  v186 = PartitionCount;
                  PartitionFromKey = TcpGetPartitionFromKey(v129);
                  v134 = *(PKSPIN_LOCK *)PartitionFromKey;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &v213);
                  while ( *((_DWORD *)v134 + 2) )
                  {
                    ;
                  }
                  if ( v186 != PartitionCount )
                  {
                    v136 = (unsigned __int64)v191;
                    do
                    {
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v213);
                      v187 = PartitionCount;
                      PartitionFromKey = TcpGetPartitionFromKey(v136);
                      v195 = *(PKSPIN_LOCK *)PartitionFromKey;
                      KeAcquireInStackQueuedSpinLockAtDpcLevel(v195, &v213);
                      while ( *((_DWORD *)v195 + 2) )
                      {
                        ;
                      }
                    }
                    while ( v187 != PartitionCount );
                  }
                  v135 = PartitionFromKey;
                  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
                  {
                    RtlResumeTimerWheel(*((_QWORD *)v135 + 8), v124);
                  }
                  if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v135 + 8), v12 + 1160) )
                  {
                    TcpPartitionUpdateNextExpirationTick((__int64)v135, *(_DWORD *)(v12 + 1176));
                  }
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v213);
                }
              }
              if ( (unk_1402339C2 & 8) != 0 && dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v12 + 804) < 0) )
              {
                *(_QWORD *)&v223.Data1 = v12;
                *(_QWORD *)v223.Data4 = 0LL;
                LODWORD(v179) = v125;
                v177[0] = v130;
                LODWORD(v175) = 2;
                McTemplateK0pqqqxx_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  (__int64)TimerTable + 240 * v125,
                  &v223,
                  v12,
                  v175,
                  *(_QWORD *)v177,
                  v179,
                  *((_QWORD *)TimerTable + 30 * v125 + 3),
                  *((_QWORD *)TimerTable + 30 * v125 + 2));
              }
            }
          }
        }
      }
      v88 = HIDWORD(v201[0]);
      v89 = v201[1];
      v90 = v201[0];
      v91 = *QuadPart;
      v92 = QuadPart[1];
      if ( (*(_BYTE *)(v12 + 794) & 4) != 0 )
      {
        v103 = *(KSPIN_LOCK **)(v12 + 64);
        v104 = *(_DWORD *)(v12 + 764);
        *(_QWORD *)&LockHandle.OldIrql = 0LL;
        v105 = *(_DWORD *)(v12 + 120);
        *(_BYTE *)(v12 + 754) = 0;
        LODWORD(PartitionFromKey) = v104;
        v195 = v103;
        LockHandle.LockQueue = 0LL;
        if ( (v105 & 4) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
          v103 = v195;
        }
        v106 = v104 + v92;
        if ( v104 + v92 != *(_DWORD *)(v12 + 1196) )
        {
          if ( !v106 )
          {
            v106 = 1;
          }
          *(_DWORD *)(v12 + 1196) = v106;
          v107 = *(_DWORD *)(v12 + 1176);
          if ( !v107 || v106 - v107 < 0 )
          {
            v184 = PartitionCount;
            v191 = TcpGetPartitionFromKey((unsigned __int64)v103);
            v205 = *(PKSPIN_LOCK *)v191;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v205, &LockHandle);
            while ( *((_DWORD *)v205 + 2) )
            {
              ;
            }
            if ( v184 != PartitionCount )
            {
              v120 = v195;
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                v185 = PartitionCount;
                v191 = TcpGetPartitionFromKey((unsigned __int64)v120);
                v205 = *(PKSPIN_LOCK *)v191;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(v205, &LockHandle);
                while ( *((_DWORD *)v205 + 2) )
                {
                  ;
                }
              }
              while ( v185 != PartitionCount );
              v104 = (int)PartitionFromKey;
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v191 + 8)) )
            {
              v118 = v92;
              v119 = (__int64)v191;
              RtlResumeTimerWheel(*((_QWORD *)v191 + 8), v118);
            }
            else
            {
              v119 = (__int64)v191;
            }
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v119 + 64), v12 + 1160) )
            {
              TcpPartitionUpdateNextExpirationTick(v119, *(_DWORD *)(v12 + 1176));
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
        }
        if ( (unk_1402339C2 & 8) != 0 && dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v12 + 804) < 0) )
        {
          *(_QWORD *)&v224.Data1 = v12;
          *(_QWORD *)v224.Data4 = 0LL;
          LODWORD(v179) = v91;
          v177[0] = v104;
          LODWORD(v175) = 4;
          McTemplateK0pqqqxx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)TimerTable + 240 * v91,
            &v224,
            v12,
            v175,
            *(_QWORD *)v177,
            v179,
            *((_QWORD *)TimerTable + 30 * v91 + 3),
            *((_QWORD *)TimerTable + 30 * v91 + 2));
        }
        if ( !*(_WORD *)(v12 + 812) )
        {
          v108 = *(_QWORD *)(v12 + 32);
          v109 = *(_QWORD *)(v12 + 920);
          if ( !v108
            || !v109
            || (v110 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
                *(_DWORD *)(v108 + 32) != (_DWORD)v110)
            || *(_DWORD *)(v109 + 32) != (_DWORD)v110 )
          {
            v111 = *(_DWORD *)(v12 + 120) | 0x10000;
            *(_DWORD *)(v12 + 120) = v111;
            if ( (v111 & 0x400000) == 0 )
            {
              if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 8)) <= 1 )
              {
                __fastfail(0xEu);
              }
              *(_DWORD *)(v12 + 120) |= 0x400000u;
              v112 = v12 + 704;
              *(_QWORD *)(v12 + 704) = 0LL;
              v113 = (char *)qword_14022D718 + 64 * v91;
              if ( *((_QWORD *)v113 + 1) )
              {
                **((_QWORD **)v113 + 2) = v112;
              }
              else
              {
                *((_QWORD *)qword_14022D718 + 8 * v91 + 1) = v112;
              }
              *((_QWORD *)v113 + 2) = v112;
              TcpScheduleFlushDelay(v91);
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
            v218 = 0LL;
            if ( (unk_1402339C2 & 8) != 0 )
            {
              v177[0] = 0;
              v218 = v12;
              LODWORD(v175) = 4;
              McTemplateK0pqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_TCB_STOP_TIMER,
                (const GUID *)&v218,
                v12,
                v175,
                *(_QWORD *)v177);
            }
          }
        }
      }
      *(_DWORD *)(v12 + 808) &= ~0x40u;
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v12 + 804) < 0) )
      {
        v219 = 0LL;
        if ( (unk_1402339C3 & 1) != 0 )
        {
          LODWORD(v179) = v88;
          v177[0] = v89;
          LODWORD(v175) = v90;
          v219 = v12;
          McTemplateK0pqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_DATA_TRANSFER_RECEIVE_V1,
            (const GUID *)&v219,
            v12,
            v175,
            *(_QWORD *)v177,
            v179);
        }
      }
      if ( *(char *)(v12 + 776) < 0 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v94 = v201[0];
        v95 = *(_QWORD *)(*(_QWORD *)(v12 + 928) + 56LL);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v96 = (char *)TimerTable + 240 * LockArray_high;
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v96 + 3) )
          {
            PerformanceFrequency.QuadPart = 0LL;
            v115 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v116 = PerformanceFrequency;
            *((_QWORD *)v96 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            v117 = ((1000000 * HIDWORD(v115.QuadPart) / (unsigned __int64)v116.QuadPart) << 32)
                 + (1000000LL * v115.LowPart
                  + ((1000000 * HIDWORD(v115.QuadPart) % (unsigned __int64)v116.QuadPart) << 32))
                 / v116.QuadPart;
            if ( (__int64)(*((_QWORD *)v96 + 2) - v117) > 0 )
            {
              v117 = *((_QWORD *)v96 + 2);
            }
            *((_QWORD *)v96 + 2) = v117;
          }
          v97 = *((_QWORD *)v96 + 2);
        }
        else
        {
          LODWORD(v97) = TcpConvertPerformanceCounterToMicroseconds(0LL);
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 6u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          LODWORD(v175) = v94;
          WPP_SF_qD(
            WPP_GLOBAL_Control->Logger,
            0x1Bu,
            (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
            v12,
            v175);
        }
        if ( (int)v97 - *(_DWORD *)(v95 + 24) - *(_DWORD *)(v95 + 20) >= 0 )
        {
          if ( v95 == *(_QWORD *)(*(_QWORD *)(v12 + 928) + 56LL) )
          {
            TcpBwUpdateCwndEstimate(v12);
            v183 = 1;
          }
          else
          {
            v183 = 0;
          }
          v98 = *(_DWORD *)(v95 + 20) + *(_DWORD *)(v95 + 24);
          v99 = 0;
          while ( (int)v97 - v98 >= 0 )
          {
            if ( v99 >= 0x10u )
            {
              goto LABEL_29;
            }
            v100 = *(_BYTE *)(v95 + 16);
            v101 = v100 + 1;
            v102 = *(_QWORD *)(v95 + 32);
            if ( v100 == 15 )
            {
              v101 = 0;
            }
            *(_BYTE *)(v95 + 16) = v101;
            *(_DWORD *)(v102 + 4LL * v101) = 0;
            *(_DWORD *)(v95 + 20) = v98;
            v98 += *(_DWORD *)(v95 + 24);
            ++v99;
          }
          if ( v99 < 0x10u )
          {
            v28 = 1000;
            goto LABEL_32;
          }
LABEL_29:
          v28 = 1000;
          *(_DWORD *)(v95 + 20) = v97;
          v29 = 1000;
          if ( *(_DWORD *)(v12 + 712) >> 3 > 0x3E8u )
          {
            v29 = *(_DWORD *)(v12 + 712) >> 3;
          }
          *(_DWORD *)(v95 + 24) = v29 / 0xF;
LABEL_32:
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 5u
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            v177[0] = 16;
            LODWORD(v175) = v99;
            WPP_SF_qDD(
              WPP_GLOBAL_Control->Logger,
              0x14u,
              (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
              v12,
              v175,
              *(_QWORD *)v177);
          }
          TcpBwUpdateEre(v12, (unsigned int *)v95, v99 >= 0x10u);
          v30 = *(_WORD *)(v12 + 776);
          if ( v183 )
          {
            if ( (v30 & 0x80u) == 0 )
            {
              goto LABEL_35;
            }
          }
          else if ( (v30 & 0x40) == 0 )
          {
            goto LABEL_35;
          }
          v69 = *(_DWORD *)(v95 + 24);
          if ( *(_DWORD *)(v12 + 712) >> 3 > 0x3E8u )
          {
            v28 = *(_DWORD *)(v12 + 712) >> 3;
          }
          v70 = v28;
          v71 = (v28 * (unsigned __int128)0x8888888888888889uLL) >> 64;
          v72 = v28 / 0xF;
          v73 = v70 / 0xF - v69;
          if ( v70 / 0xF <= v69 )
          {
            v73 = v69 - v70 / 0xF;
          }
          if ( v69 >> 2 <= v73 )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 5u
              && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
            {
              v177[0] = v71 >> 3;
              LODWORD(v175) = *(_DWORD *)(v95 + 24);
              WPP_SF_qDD(
                WPP_GLOBAL_Control->Logger,
                0x15u,
                (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
                v12,
                v175,
                *(_QWORD *)v177);
            }
            *(_DWORD *)(v95 + 24) = v72;
            if ( v99 < 0x10u )
            {
              memset(*(void **)(v95 + 32), 0, 0x40uLL);
              *(_DWORD *)(v95 + 20) = v97;
            }
          }
        }
LABEL_35:
        if ( *(char *)(v12 + 776) < 0 )
        {
          *(_DWORD *)(*(_QWORD *)(v95 + 32) + 4LL * *(unsigned __int8 *)(v95 + 16)) += v94;
        }
      }
    }
    v201[0] = 0LL;
    v200 = 0uLL;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
LABEL_39:
  PsUpdateNetworkCounters(*(_QWORD *)(v12 + 848), (__int64)&v220, 16LL);
  v32 = Entry;
  if ( Entry )
  {
    p_i = &i;
    v34 = 0LL;
    v35 = 0LL;
    for ( i = 0LL; ; v34 = i )
    {
      v36 = v32[10];
      v31 = L"normal";
      v37 = v32;
      v38 = v32;
      v32 = (_QWORD *)*v32;
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v36 + 804) < 0) )
      {
        v221 = 0LL;
        if ( (unk_1402339C2 & 0x40) != 0 )
        {
          v221 = v36;
          McTemplateK0pzqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, (__int64)L"normal", (const GUID *)&v221);
        }
      }
      v39 = (__int64 (__fastcall *)(PVOID))v38[4];
      if ( (v37[9] & 8) != 0 )
      {
        if ( v35 != v39 )
        {
          if ( v34 )
          {
            *p_i = 0LL;
            ((void (__fastcall *)(_QWORD *, const wchar_t *))v35)(i, v31);
            TcpFreeSendCompletions(i, v49);
            i = 0LL;
            p_i = &i;
          }
          v35 = (__int64 (__fastcall *)(PVOID))v38[4];
        }
        v37[8] -= v37[3];
        *p_i = v37 + 5;
        p_i = v37 + 5;
      }
      else
      {
        v40 = v37[8] - v37[3];
        v41 = *((unsigned int *)v37 + 14);
        v42 = (volatile signed __int32 *)v37[6];
        if ( v39 == TcpDisconnectTcbSendRequestComplete )
        {
          *((_QWORD *)v42 + 3) = v40;
          if ( _InterlockedExchangeAdd(v42 + 4, 0xFFFFFFFF) == 1 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v42)(
              *((_QWORD *)v42 + 1),
              *((unsigned int *)v42 + 5),
              *((_QWORD *)v42 + 3));
            ExFreePoolWithTag((PVOID)v42, 'RDcT');
          }
        }
        else
        {
          ((void (__fastcall *)(_QWORD, __int64, __int64))v38[4])(v37[6], v41, v40);
        }
        TcpDereferenceTcb(v37[10], v41);
        v43 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(*((_DWORD *)v37 + 26) + 1) << 7);
        if ( !*(_BYTE *)(v43 + 176) )
        {
          PplpLazyInitializeLookasideList(TcpSendRequestPool, v43 + 64);
        }
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v43 + 64), v37);
      }
      if ( !v32 )
      {
        break;
      }
    }
    v12 = v212;
    if ( i )
    {
      *p_i = 0LL;
      v44 = i;
      v35(i);
      do
      {
        v45 = v44[5];
        v46 = v44 - 5;
        v44 = (_QWORD *)*v44;
        TcpDereferenceTcb(v45, (__int64)v31);
        v47 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(v46[26] + 1) << 7);
        if ( !*(_BYTE *)(v47 + 176) )
        {
          PplpLazyInitializeLookasideList(TcpSendRequestPool, v47 + 64);
        }
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v47 + 64), v46);
      }
      while ( v44 );
    }
  }
  return TcpDereferenceTcb(v12, (__int64)v31);
}
