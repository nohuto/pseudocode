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
  _QWORD *v31; // r14
  _QWORD *p_i; // r15
  _QWORD *v33; // rbx
  void (__fastcall *v34)(unsigned int *, __int64, __int64); // r12
  unsigned __int64 v35; // r9
  const wchar_t *v36; // rdx
  _QWORD *v37; // rdi
  _QWORD *v38; // r13
  void (__fastcall *v39)(unsigned int *, __int64, __int64); // r9
  __int64 v40; // r8
  volatile signed __int32 *v41; // rbx
  unsigned __int64 v42; // rbx
  _QWORD *v43; // rbx
  __int64 v44; // rcx
  _DWORD *v45; // r14
  unsigned __int64 v46; // rdi
  ULONG CurrentProcessorNumber; // eax
  int v49; // ebx
  __int64 v50; // rax
  __int64 v51; // r10
  USHORT *v52; // r12
  USHORT v53; // ax
  USHORT v54; // r9
  unsigned int v55; // r8d
  __int64 v56; // rbx
  unsigned __int64 v57; // rcx
  __int64 v58; // rdx
  char *v59; // r9
  __int64 v60; // rcx
  __int64 v61; // r14
  char *v62; // r13
  __int64 v63; // r12
  __int16 v64; // ax
  __int64 v65; // rax
  __int64 v66; // rdx
  unsigned int v67; // r9d
  unsigned int v68; // kr00_4
  unsigned __int64 v69; // rdx
  unsigned int v70; // r15d
  unsigned int v71; // ecx
  __int64 v72; // r12
  char *v73; // r15
  __int64 v74; // r14
  __int64 v75; // rbx
  __int64 v76; // r9
  int v77; // eax
  __int64 v78; // rax
  ULONG v79; // ebx
  __int64 v80; // rcx
  __int64 v81; // rax
  ULONG v82; // ebx
  int v83; // eax
  unsigned __int64 v84; // rdx
  char *v85; // r8
  int v86; // r15d
  int v87; // r12d
  int v88; // r13d
  __int64 v89; // rbx
  unsigned int v90; // edi
  unsigned int LockArray_high; // ecx
  int v92; // r13d
  __int64 v93; // rdi
  char *v94; // r14
  __int64 v95; // rbx
  int v96; // r8d
  unsigned __int8 v97; // r14
  char v98; // dl
  unsigned __int8 v99; // cl
  __int64 v100; // rax
  KSPIN_LOCK *v101; // rcx
  int v102; // r14d
  int v103; // eax
  int v104; // eax
  int v105; // edx
  __int64 v106; // r9
  __int64 v107; // r8
  unsigned __int64 v108; // rcx
  int v109; // eax
  unsigned __int64 v110; // rdx
  char *v111; // r8
  int v112; // ecx
  LARGE_INTEGER v113; // rax
  LARGE_INTEGER v114; // r8
  unsigned __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // rdi
  PKSPIN_LOCK v118; // r14
  _QWORD *v119; // rax
  __int64 v120; // rcx
  int v121; // ebx
  unsigned int v122; // r15d
  __int64 v123; // rdi
  char v124; // al
  bool v125; // zf
  char v126; // al
  unsigned __int64 v127; // rdx
  int v128; // r12d
  int v129; // eax
  int v130; // eax
  int v131; // ecx
  PKSPIN_LOCK v132; // r13
  char *v133; // r13
  unsigned __int64 v134; // r13
  __int16 v135; // ax
  __int64 v136; // rcx
  unsigned int v137; // r12d
  __int64 v138; // r15
  int v139; // r13d
  char *v140; // rcx
  unsigned __int64 v141; // rdx
  __int64 v142; // r13
  int v143; // ecx
  int v144; // edi
  __int16 v145; // ax
  int v146; // r8d
  int v147; // ecx
  unsigned __int64 v148; // rax
  _QWORD *v149; // rcx
  __int64 v150; // rdx
  char *v151; // rcx
  __int64 v152; // r9
  int v153; // edx
  int v154; // r8d
  __int64 v155; // rcx
  __int64 v156; // rax
  __int64 v157; // rbx
  __int64 PktMonContext; // rax
  PKSPIN_LOCK v159; // r11
  char *v160; // r10
  __int64 v161; // rax
  __int128 *v162; // rax
  __int128 v163; // xmm0
  _OWORD *v164; // rax
  __int64 v165; // rcx
  unsigned int v166; // edx
  int v167; // eax
  __int64 v168; // r10
  __int64 v169; // r11
  __int64 v170; // [rsp+20h] [rbp-E0h]
  __int64 v171; // [rsp+20h] [rbp-E0h]
  int v172[2]; // [rsp+28h] [rbp-D8h]
  int v173[2]; // [rsp+28h] [rbp-D8h]
  __int64 v174; // [rsp+28h] [rbp-D8h]
  __int64 v175; // [rsp+30h] [rbp-D0h]
  __int64 v176; // [rsp+38h] [rbp-C8h]
  __int64 v177; // [rsp+40h] [rbp-C0h]
  int v178; // [rsp+50h] [rbp-B0h]
  char v179; // [rsp+50h] [rbp-B0h]
  __int16 v180; // [rsp+50h] [rbp-B0h]
  __int16 v181; // [rsp+50h] [rbp-B0h]
  __int16 v182; // [rsp+50h] [rbp-B0h]
  __int16 v183; // [rsp+50h] [rbp-B0h]
  unsigned int v184; // [rsp+50h] [rbp-B0h]
  char v185; // [rsp+54h] [rbp-ACh] BYREF
  char v186[3]; // [rsp+55h] [rbp-ABh] BYREF
  char *v187; // [rsp+58h] [rbp-A8h]
  char *PartitionFromKey; // [rsp+60h] [rbp-A0h]
  char v189[8]; // [rsp+68h] [rbp-98h] BYREF
  void *v190; // [rsp+70h] [rbp-90h] BYREF
  PKSPIN_LOCK v191; // [rsp+78h] [rbp-88h]
  _QWORD *i; // [rsp+80h] [rbp-80h] BYREF
  int v193; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v194; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v195; // [rsp+90h] [rbp-70h] BYREF
  __int128 v196; // [rsp+98h] [rbp-68h] BYREF
  __int64 v197[2]; // [rsp+A8h] [rbp-58h]
  __int64 v198; // [rsp+B8h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v200; // [rsp+C8h] [rbp-38h] BYREF
  PKSPIN_LOCK v201; // [rsp+D0h] [rbp-30h]
  __int128 v202; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v203; // [rsp+F0h] [rbp-10h]
  __int128 v204; // [rsp+100h] [rbp+0h]
  __int128 v205; // [rsp+110h] [rbp+10h]
  PVOID Entry; // [rsp+120h] [rbp+20h] BYREF
  PVOID *p_Entry; // [rsp+128h] [rbp+28h] BYREF
  unsigned __int64 v208; // [rsp+130h] [rbp+30h]
  _KLOCK_QUEUE_HANDLE v209; // [rsp+138h] [rbp+38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int128 v211; // [rsp+168h] [rbp+68h] BYREF
  unsigned __int128 v212; // [rsp+178h] [rbp+78h] BYREF
  unsigned __int128 v213; // [rsp+188h] [rbp+88h] BYREF
  unsigned __int128 v214; // [rsp+198h] [rbp+98h] BYREF
  unsigned __int128 v215; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v216; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned __int128 v217; // [rsp+1C8h] [rbp+C8h] BYREF
  _OWORD v218[3]; // [rsp+1D8h] [rbp+D8h] BYREF
  GUID v219; // [rsp+208h] [rbp+108h] BYREF
  GUID v220; // [rsp+218h] [rbp+118h] BYREF
  __int128 v221; // [rsp+228h] [rbp+128h] BYREF
  __int128 v222; // [rsp+238h] [rbp+138h]
  __int64 v223; // [rsp+248h] [rbp+148h]
  int v224; // [rsp+250h] [rbp+150h]

  QuadPart = a5;
  PartitionFromKey = a1;
  v223 = 0LL;
  v224 = 0;
  v7 = a1;
  v8 = *(unsigned __int16 *)(a2 + 548);
  v9 = a4;
  v10 = *a5;
  v198 = a4;
  v12 = a2;
  v208 = a2;
  PerformanceFrequency.QuadPart = (LONGLONG)a5;
  v189[0] = 0;
  v193 = 0;
  v194 = 0;
  v222 = 0LL;
  HIDWORD(v222) = -1;
  v202 = 0LL;
  v203 = 0LL;
  v204 = 0LL;
  v205 = 0LL;
  v221 = 0LL;
  v196 = 0LL;
  *(_OWORD *)v197 = 0LL;
  v216 = 0LL;
  if ( v8 != v10 )
  {
    *(_WORD *)(a2 + 548) = v10;
  }
  v13 = *(unsigned __int16 *)(a2 + 804);
  if ( (v13 & 8) != 0 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (v13 & 0x80u) != 0LL) )
    {
      v211 = 0LL;
      if ( (unk_1402339C3 & 0x10) != 0 )
      {
        v174 = *a3;
        v211 = a2;
        McTemplateK0pqp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_SILENTMODE,
          (const GUID *)&v211,
          a2,
          2,
          v174);
      }
    }
    LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
    v61 = *a3;
    if ( *a3 != v9 )
    {
      v62 = PartitionFromKey;
      v63 = 192 * v13;
      do
      {
        v157 = *(_QWORD *)(v61 + 80);
        *(_DWORD *)(*(_QWORD *)(v61 + 8) + 140LL) = 0;
        TcpLogPacketDiscard((__int64)v62, (__int64 *)v61, 7, -536853242);
        ++*(_DWORD *)(*((_QWORD *)v62 + 16) + v63 + 96);
        if ( (*(_BYTE *)(v157 + 13) & 4) == 0 )
        {
          ++*(_DWORD *)(*((_QWORD *)v62 + 16) + v63 + 100);
        }
        if ( (*(_BYTE *)(v61 + 16) & 8) == 0 )
        {
          v81 = *(_QWORD *)(v61 + 80);
          if ( v81 )
          {
            v82 = 4 * (*(unsigned __int8 *)(v81 + 12) >> 4);
            NetioRetreatNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(v61 + 8) + 8LL), v82, 0);
            *(_DWORD *)(v61 + 48) -= v82;
          }
        }
        v61 = *(_QWORD *)v61;
      }
      while ( v61 != v9 );
      v12 = v208;
    }
    *a3 = v9;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
    return TcpDereferenceTcb(v12);
  }
  v14 = (void *)*a3;
  p_Entry = &Entry;
  v190 = v14;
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
        v14 = v190;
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
              (__int64)v189);
      if ( v16 )
      {
        if ( v16 != 2 )
        {
          break;
        }
      }
      else
      {
        v72 = *a3;
        if ( *a3 != *(_QWORD *)*a3 )
        {
          v73 = PartitionFromKey;
          v74 = *(_QWORD *)*a3;
          do
          {
            v75 = *(_QWORD *)(v72 + 80);
            *(_DWORD *)(*(_QWORD *)(v72 + 8) + 140LL) = 0;
            TcpLogPacketDiscard((__int64)v73, (__int64 *)v72, 7, -536853243);
            v77 = InetInspectRespondDatagram(
                    0LL,
                    0LL,
                    *((_WORD *)v73 + 12),
                    v76,
                    *(_WORD *)(v75 + 2),
                    *(_WORD *)v75,
                    v72,
                    4 * (*(unsigned __int8 *)(v75 + 12) >> 4));
            if ( (*(_BYTE *)(v75 + 13) & 4) == 0 && v77 == 1 )
            {
              LODWORD(v176) = 0;
              LOBYTE(v175) = *(_BYTE *)(v72 + 16) & 1;
              TcpResetSend(
                0LL,
                v75,
                (__int64)v73,
                *(_QWORD *)(v72 + 32),
                *(const IN_ADDR **)(v72 + 24),
                *(_DWORD *)(v72 + 20),
                v175,
                v176);
            }
            if ( (*(_BYTE *)(v72 + 16) & 8) == 0 )
            {
              v78 = *(_QWORD *)(v72 + 80);
              if ( v78 )
              {
                v79 = 4 * (*(unsigned __int8 *)(v78 + 12) >> 4);
                NetioRetreatNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(v72 + 8) + 8LL), v79, 0);
                *(_DWORD *)(v72 + 48) -= v79;
              }
            }
            v72 = *(_QWORD *)v72;
          }
          while ( v72 != v74 );
          QuadPart = (unsigned int *)PerformanceFrequency.QuadPart;
          v9 = v198;
        }
        v7 = PartitionFromKey;
      }
      v80 = *(_QWORD *)*a3;
      *a3 = v80;
      if ( v80 == v9 )
      {
        goto LABEL_23;
      }
      v14 = v190;
    }
    v18 = *a3;
    if ( a6 == *a3 )
    {
      a6 = 0LL;
    }
    v19 = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 8LL);
    *(_QWORD *)&v202 = *a3;
    *((_QWORD *)&v203 + 1) = *(_QWORD *)(v18 + 80);
    LODWORD(v204) = _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v203 + 1) + 4LL));
    DWORD1(v204) = _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v203 + 1) + 8LL));
    v20 = *(unsigned __int8 *)(*((_QWORD *)&v203 + 1) + 13LL);
    LOWORD(v205) = (unsigned __int8)v20;
    DWORD2(v204) = (unsigned __int16)__ROR2__(*(_WORD *)(*((_QWORD *)&v203 + 1) + 14LL), 8) << *(_BYTE *)(v12 + 800);
    v21 = (v20 & 1) + ((v20 >> 1) & 1) + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 8LL) + 24LL);
    HIDWORD(v204) = v21;
    v22 = *(_BYTE *)(v19 + 92) & 3;
    DWORD2(v205) = 0;
    WORD2(v205) = 1;
    v23 = 1;
    BYTE2(v205) = v22 == 3;
    if ( *(_DWORD *)(*(_QWORD *)(v18 + 8) + 320LL) )
    {
      v64 = *(_WORD *)(v12 + 804);
      if ( (v64 & 2) == 0 )
      {
        *(_WORD *)(v12 + 804) = v64 | 2;
        OlmIncrementRscConnectionCount(v12);
        v21 = HIDWORD(v204);
      }
      WORD2(v205) = *(_WORD *)(*(_QWORD *)(v18 + 8) + 320LL);
      v65 = *QuadPart;
      DWORD2(v205) = *(_DWORD *)(*(_QWORD *)(v18 + 8) + 328LL);
      v66 = *(_QWORD *)(*(_QWORD *)(v12 + 24) + 128LL) + 192 * v65;
      *(_QWORD *)(v66 + 24) += v21;
      ++*(_QWORD *)(192LL * *QuadPart + *(_QWORD *)(*(_QWORD *)(v12 + 24) + 128LL) + 32);
      v23 = WORD2(v205);
    }
    v24 = *(_WORD *)(v12 + 776);
    if ( v24 && (v24 & 1) != 0 )
    {
      *(_QWORD *)(**(_QWORD **)(v12 + 928) + 24LL) += v23;
      v23 = WORD2(v205);
    }
    *(_QWORD *)(v12 + 512) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL);
    v25 = *a3;
    *(_QWORD *)&v216 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL) + (_QWORD)v216;
    v26 = *(_WORD *)(v12 + 776);
    if ( v26 && (v26 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 8) + 8LL) + 24LL) )
    {
      *(_QWORD *)(**(_QWORD **)(v12 + 928) + 8LL) += v23;
    }
    TcpTcbFastDatagram((PKSPIN_LOCK)v12, (__int64 *)&v202, &p_Entry, QuadPart, &v221, (__int64)&v196);
    if ( !(_QWORD)v202 )
    {
      v27 = *(_QWORD *)*a3;
      *a3 = v27;
      if ( v27 == v9 )
      {
        break;
      }
      goto LABEL_26;
    }
    if ( HIDWORD(v197[0]) )
    {
      if ( (*(_DWORD *)(v12 + 120) & 2) == 0 )
      {
        goto LABEL_25;
      }
      TcpProcessFastDatagramBatch((PKSPIN_LOCK)v12, (__int64)&v196, QuadPart);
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
            (__int64 *)&v202,
            (__int64)&p_Entry,
            QuadPart,
            &v193,
            (int *)&v194,
            (__int64)&v221) )
    {
      v49 = v193;
      if ( v193 != 34 )
      {
        v50 = v194;
        v51 = v202;
        v178 = v194;
        LODWORD(v50) = HIDWORD(KeGetPcr()[1].LockArray);
        v187 = (char *)v202;
        v52 = *(USHORT **)(v202 + 80);
        ++*((_QWORD *)TcpipTransportDropCounters + 40 * v50 + v193);
        if ( (unk_1402339C6 & 0x40) != 0 )
        {
          if ( v52 )
          {
            v53 = *v52;
            v54 = v52[1];
          }
          else
          {
            v53 = 0;
            v54 = 0;
          }
          InetLogPacketDrop(v51, *((_WORD *)PartitionFromKey + 12), 6, v54, v53, v49);
          v51 = (__int64)v187;
        }
        if ( byte_14022EC10
          && *(_QWORD *)(v51 + 8)
          && (PktMonContext = InetGetPktMonContext((__int64)PartitionFromKey, *(_QWORD *)(v51 + 56)),
              v191 = (PKSPIN_LOCK)PktMonContext,
              (v159 = (PKSPIN_LOCK)PktMonContext) != 0LL) )
        {
          v160 = v187;
          if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
          {
            memset(v218, 0, sizeof(v218));
            v161 = *((_QWORD *)v187 + 4);
            LOWORD(v218[0]) = *((_WORD *)PartitionFromKey + 12);
            BYTE8(v218[2]) = 6;
            v162 = **(__int128 ***)(v161 + 16);
            if ( LOWORD(v218[0]) == 23 )
            {
              v163 = *v162;
              v164 = (_OWORD *)*((_QWORD *)v187 + 3);
              *(_OWORD *)((char *)v218 + 8) = v163;
              *(_OWORD *)((char *)&v218[1] + 8) = *v164;
            }
            else
            {
              DWORD2(v218[0]) = *(_DWORD *)v162;
              DWORD2(v218[1]) = **((_DWORD **)v187 + 3);
            }
            if ( v52 )
            {
              v165 = *((_QWORD *)v187 + 1);
              v166 = *((unsigned __int8 *)v52 + 12);
              WORD5(v218[2]) = __ROR2__(v52[1], 8);
              WORD6(v218[2]) = __ROR2__(*v52, 8);
              NetioRetreatNetBuffer(*(_NET_BUFFER **)(v165 + 8), 4 * (v166 >> 4), 0);
              v160 = v187;
              v159 = v191;
            }
            if ( byte_14022EC10 && (v159[7] & 2) != 0 )
            {
              v167 = InetToPktMonDropReason(v49);
              PktMonClientNblDrop(v169, *(_QWORD *)(v168 + 8), 5, (__int64)v218, 1, 1, v167, v178);
              v160 = v187;
            }
            if ( v52 )
            {
              NetioAdvanceNetBuffer(
                *(_NET_BUFFER **)(*((_QWORD *)v160 + 1) + 8LL),
                4 * (*((unsigned __int8 *)v52 + 12) >> 4));
              v160 = v187;
            }
          }
          v7 = PartitionFromKey;
          InetReleasePktMonContext((__int64)PartitionFromKey, *((void **)v160 + 7));
        }
        else
        {
          v7 = PartitionFromKey;
        }
      }
      v55 = *QuadPart;
      v56 = v202;
      v57 = (unsigned __int64)*QuadPart << 6;
      v58 = *(_QWORD *)(v202 + 8);
      v59 = (char *)qword_14022D718 + v57;
      if ( *(_QWORD *)((char *)qword_14022D718 + v57 + 40) )
      {
        **((_QWORD **)v59 + 6) = v58;
      }
      else
      {
        *(_QWORD *)((char *)qword_14022D718 + v57 + 40) = v58;
      }
      *((_QWORD *)v59 + 6) = v58;
      TcpScheduleFlushDelay(v55);
      *(_QWORD *)(v56 + 8) = 0LL;
    }
    v60 = *(_QWORD *)*a3;
    *a3 = v60;
    if ( v60 == v9 )
    {
      goto LABEL_39;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v12);
LABEL_26:
    v17 = 0x7FFFFFFFFFFFFFFFLL;
    v14 = v190;
  }
  while ( (*(_DWORD *)(v12 + 120) & 2) != 0 );
LABEL_23:
  if ( HIDWORD(v197[0]) )
  {
    if ( (*(_DWORD *)(v12 + 120) & 2) == 0 || *a3 != v9 || (v135 = *(_WORD *)(v12 + 804), (v135 & 0x800) == 0) )
    {
LABEL_25:
      KeBugCheck(0x4Fu);
    }
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (v135 & 0x80u) != 0) )
    {
      v212 = 0LL;
      if ( (unk_1402339C3 & 8) != 0 )
      {
        v212 = v12;
        LODWORD(v177) = (*(_DWORD *)(v12 + 808) >> 8) & 1;
        LODWORD(v170) = HIDWORD(v197[0]);
        v172[0] = v197[0];
        McTemplateK0pqqppq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v17,
          (const GUID *)&v212,
          v12,
          v170,
          *(_QWORD *)v172,
          v196,
          v177);
      }
    }
    v136 = 320LL * *QuadPart;
    if ( (*(_DWORD *)(v12 + 808) & 0x100) != 0 )
    {
      ++*(_QWORD *)((char *)TcpipGlobalCounters + v136 + 248);
      v137 = *QuadPart;
      v138 = LODWORD(v197[0]);
      v184 = QuadPart[1];
      v195 = *((_QWORD *)&v196 + 1);
      v190 = (void *)v196;
      v198 = 0LL;
      v200 = 0LL;
      v185 = 0;
      v186[0] = 0;
      v139 = TcpCovetNetBufferList(v12, (__int64 *)&v190, &v195, &v198, &v200, 0LL);
      if ( v198 )
      {
        v140 = (char *)qword_14022D718;
        v141 = (unsigned __int64)v137 << 6;
        if ( *(_QWORD *)((char *)qword_14022D718 + v141 + 40) )
        {
          **(_QWORD **)((char *)qword_14022D718 + v141 + 48) = v198;
        }
        else
        {
          *(_QWORD *)((char *)qword_14022D718 + v141 + 40) = v198;
        }
        *(_QWORD *)&v140[v141 + 48] = v200;
        TcpScheduleFlushDelay(v137);
      }
      if ( v139 < 0 )
      {
        v151 = (char *)qword_14022D718 + 64 * (unsigned __int64)v137;
        if ( *((_QWORD *)v151 + 5) )
        {
          **((_QWORD **)v151 + 6) = v190;
        }
        else
        {
          *((_QWORD *)v151 + 5) = v190;
        }
        *((_QWORD *)v151 + 6) = v195;
        TcpScheduleFlushDelay(v137);
        *(_QWORD *)(v12 + 632) -= v138;
      }
      else
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 8)) <= 1 )
        {
          __fastfail(0xEu);
        }
        v142 = *(_QWORD *)(v12 + 904);
        v143 = 0;
        v187 = 0LL;
        if ( (*(_DWORD *)(v142 + 48) & 0x200) == 0 )
        {
          v156 = InitializeEndpointContextFromParentContext(v142);
          v143 = v156;
          v187 = (char *)v156;
        }
        if ( v143 < 0 )
        {
          v144 = 0;
        }
        else
        {
          v144 = WfpStreamInspectReceive(v142, 0LL, (__int64)v190, v195, v138, (__int64)&v185, (__int64)v186);
        }
        if ( dword_140229424 )
        {
          v213 = 0LL;
          if ( (unk_1402339CC & 8) != 0 )
          {
            v213 = v12;
            LODWORD(v176) = (_DWORD)v187;
            LODWORD(v175) = v144;
            v173[0] = 3;
            McTemplateK0ppqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &INET_INSPECT,
              (const GUID *)&v213,
              v12,
              v142,
              *(_QWORD *)v173,
              v175,
              v176);
          }
        }
        if ( v185 )
        {
          *(_DWORD *)(v12 + 808) &= ~0x100u;
        }
        if ( v144 == 1 )
        {
          v152 = v195;
          *(_QWORD *)(v12 + 632) -= v138;
          TcpDeliverReceive(
            (LARGE_INTEGER *)v12,
            (LARGE_INTEGER *)(v12 + 552),
            (__int64)v190,
            v152,
            v138,
            v137,
            v184,
            1);
          TcpDereferenceTcb(v12);
        }
        else if ( v144 )
        {
          if ( !v186[0] )
          {
            v145 = *(_WORD *)(v12 + 648);
            if ( v145 != -1 )
            {
              *(_WORD *)(v12 + 648) = v145 + 1;
            }
            goto LABEL_207;
          }
          if ( v138 )
          {
            v146 = v138 + *(_DWORD *)(v12 + 528);
            *(_DWORD *)(v12 + 528) = v146;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 5u
              && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
            {
              v173[0] = v146;
              LODWORD(v171) = v138;
              WPP_SF_qDD(
                WPP_GLOBAL_Control->Logger,
                0xAu,
                (__int64)&WPP_f6095f27c8d0366528e45146889b8353_Traceguids,
                v12,
                v171,
                *(_QWORD *)v173);
            }
            *(_DWORD *)(v12 + 544) -= v138;
            if ( (*(_BYTE *)(v12 + 776) & 1) != 0 )
            {
              *(_QWORD *)(**(_QWORD **)(v12 + 928) + 48LL) += v138;
            }
            if ( (*(_BYTE *)(v12 + 793) & 0x40) != 0 )
            {
              goto LABEL_282;
            }
            v147 = *(_DWORD *)(v12 + 124);
            if ( (v147 & 0x40) != 0 )
            {
              v153 = *(_DWORD *)(v12 + 120);
              v154 = *(_DWORD *)(v12 + 528);
              if ( (v153 & 0x1000000) != 0 )
              {
                if ( *(_DWORD *)(v12 + 536) - v154 <= 0 )
                {
                  *(_DWORD *)(v12 + 124) = v147 & 0xFFFFFFBF;
                  *(_DWORD *)(v12 + 120) = v153 & 0xFEFFFFFF;
                  TcpSwitchTcbInput(v12);
                  if ( !*(_QWORD *)(TcpSelectUrgentTcbDelivery(v155) + 24) )
                  {
                    *(_BYTE *)(v12 + 795) |= 1u;
                  }
                  goto LABEL_282;
                }
              }
              else if ( *(_DWORD *)(v12 + 532) - v154 <= 0 )
              {
                *(_DWORD *)(v12 + 120) = v153 | 0x1000000;
                TcpSwitchTcbInput(v12);
              }
              if ( *(_QWORD *)(TcpSelectUrgentTcbDelivery(v12) + 24) )
              {
LABEL_282:
                *(_DWORD *)(v12 + 120) |= 0x400u;
                *(_QWORD *)(v12 + 640) += v138;
                v149 = *(_QWORD **)(v12 + 656);
                if ( v149 )
                {
                  v150 = v149[4] + v149[9] + v149[10] - v149[11];
                }
                else
                {
                  v150 = 0LL;
                }
                if ( !(v150
                     + *(_QWORD *)(v12 + 584)
                     + *(_QWORD *)(v12 + 624)
                     + *(_QWORD *)(v12 + 632)
                     - *(_QWORD *)(v12 + 640)) )
                {
                  TcpDelayOrScheduleAck(v12, v137, v184, 1);
                }
                goto LABEL_207;
              }
            }
            else
            {
              if ( (*(_BYTE *)(v12 + 794) & 8) != 0 )
              {
                v148 = v12 + 552;
              }
              else
              {
                v148 = *(_QWORD *)(v12 + 656);
              }
              if ( v148 && *(_QWORD *)(v148 + 24) )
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
          *(_QWORD *)(v12 + 632) -= v138;
          *(_DWORD *)(v12 + 120) |= 0x200u;
          TcpAbortTcbDelivery((_DWORD *)v12, -1073741790);
          TcpDereferenceTcb(v12);
        }
      }
    }
    else
    {
      ++*(_QWORD *)((char *)TcpipGlobalCounters + v136 + 256);
      TcpDeliverReceive(
        (LARGE_INTEGER *)v12,
        (LARGE_INTEGER *)(v12 + 552),
        v196,
        *((__int64 *)&v196 + 1),
        LODWORD(v197[0]),
        *QuadPart,
        QuadPart[1],
        0);
    }
LABEL_207:
    if ( (*(_DWORD *)(v12 + 120) & 2) != 0 )
    {
      v119 = *(_QWORD **)(v12 + 656);
      if ( v119 )
      {
        v120 = v119[4] + v119[9] + v119[10];
      }
      else
      {
        v120 = 0LL;
      }
      if ( !(v120 + *(_QWORD *)(v12 + 584) + *(_QWORD *)(v12 + 624) + *(_QWORD *)(v12 + 632)) )
      {
        v121 = HIDWORD(v197[0]);
        v122 = QuadPart[1];
        v123 = *QuadPart;
        while ( v121 )
        {
          v124 = *(_BYTE *)(v12 + 180);
          --v121;
          v125 = v124 == -1;
          v126 = v124 + 1;
          *(_BYTE *)(v12 + 180) = v126;
          if ( v125 )
          {
            *(_BYTE *)(v12 + 180) = -1;
          }
          else
          {
            if ( v126 == *(_BYTE *)(v12 + 787) )
            {
              v83 = *(_DWORD *)(v12 + 120) | 0x1000;
              *(_DWORD *)(v12 + 120) = v83;
              if ( (v83 & 0x400000) == 0 )
              {
                if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 8)) <= 1 )
                {
                  __fastfail(0xEu);
                }
                *(_DWORD *)(v12 + 120) |= 0x400000u;
                v84 = v12 + 704;
                *(_QWORD *)(v12 + 704) = 0LL;
                v85 = (char *)qword_14022D718 + 64 * v123;
                if ( *((_QWORD *)v85 + 1) )
                {
                  **((_QWORD **)v85 + 2) = v84;
                }
                else
                {
                  *((_QWORD *)qword_14022D718 + 8 * v123 + 1) = v84;
                }
                *((_QWORD *)v85 + 2) = v84;
                TcpScheduleFlushDelay(v123);
              }
              if ( v121 )
              {
                v112 = *(unsigned __int8 *)(v12 + 180);
                if ( (unsigned int)(v121 + v112) > 0xFF )
                {
                  *(_BYTE *)(v12 + 180) = -1;
                }
                else
                {
                  *(_BYTE *)(v12 + 180) = v112 + v121;
                }
              }
              break;
            }
            if ( v126 == 1 )
            {
              v127 = *(_QWORD *)(v12 + 64);
              v128 = *(unsigned __int16 *)(v12 + 784);
              v129 = *(_DWORD *)(v12 + 120);
              v187 = (char *)v127;
              memset(&v209, 0, sizeof(v209));
              if ( (v129 & 4) == 0 )
              {
                MicrosoftTelemetryAssertTriggeredNoArgsKM();
                v127 = (unsigned __int64)v187;
              }
              v130 = v128 + v122;
              if ( v128 + v122 != *(_DWORD *)(v12 + 1188) )
              {
                if ( !v130 )
                {
                  v130 = 1;
                }
                *(_DWORD *)(v12 + 1188) = v130;
                v131 = *(_DWORD *)(v12 + 1176);
                if ( !v131 || v130 - v131 < 0 )
                {
                  v182 = PartitionCount;
                  PartitionFromKey = TcpGetPartitionFromKey(v127);
                  v132 = *(PKSPIN_LOCK *)PartitionFromKey;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &v209);
                  while ( *((_DWORD *)v132 + 2) )
                  {
                    ;
                  }
                  if ( v182 != PartitionCount )
                  {
                    v134 = (unsigned __int64)v187;
                    do
                    {
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v209);
                      v183 = PartitionCount;
                      PartitionFromKey = TcpGetPartitionFromKey(v134);
                      v191 = *(PKSPIN_LOCK *)PartitionFromKey;
                      KeAcquireInStackQueuedSpinLockAtDpcLevel(v191, &v209);
                      while ( *((_DWORD *)v191 + 2) )
                      {
                        ;
                      }
                    }
                    while ( v183 != PartitionCount );
                  }
                  v133 = PartitionFromKey;
                  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
                  {
                    RtlResumeTimerWheel(*((_QWORD *)v133 + 8), v122);
                  }
                  if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v133 + 8), v12 + 1160) )
                  {
                    TcpPartitionUpdateNextExpirationTick((__int64)v133, *(_DWORD *)(v12 + 1176));
                  }
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v209);
                }
              }
              if ( (unk_1402339C2 & 8) != 0 && dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v12 + 804) < 0) )
              {
                *(_QWORD *)&v219.Data1 = v12;
                *(_QWORD *)v219.Data4 = 0LL;
                LODWORD(v175) = v123;
                v173[0] = v128;
                LODWORD(v171) = 2;
                McTemplateK0pqqqxx_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  (__int64)TimerTable + 240 * v123,
                  &v219,
                  v12,
                  v171,
                  *(_QWORD *)v173,
                  v175,
                  *((_QWORD *)TimerTable + 30 * v123 + 3),
                  *((_QWORD *)TimerTable + 30 * v123 + 2));
              }
            }
          }
        }
      }
      v86 = HIDWORD(v197[0]);
      v87 = v197[1];
      v88 = v197[0];
      v89 = *QuadPart;
      v90 = QuadPart[1];
      if ( (*(_BYTE *)(v12 + 794) & 4) != 0 )
      {
        v101 = *(KSPIN_LOCK **)(v12 + 64);
        v102 = *(_DWORD *)(v12 + 764);
        *(_QWORD *)&LockHandle.OldIrql = 0LL;
        v103 = *(_DWORD *)(v12 + 120);
        *(_BYTE *)(v12 + 754) = 0;
        LODWORD(PartitionFromKey) = v102;
        v191 = v101;
        LockHandle.LockQueue = 0LL;
        if ( (v103 & 4) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
          v101 = v191;
        }
        v104 = v102 + v90;
        if ( v102 + v90 != *(_DWORD *)(v12 + 1196) )
        {
          if ( !v104 )
          {
            v104 = 1;
          }
          *(_DWORD *)(v12 + 1196) = v104;
          v105 = *(_DWORD *)(v12 + 1176);
          if ( !v105 || v104 - v105 < 0 )
          {
            v180 = PartitionCount;
            v187 = TcpGetPartitionFromKey((unsigned __int64)v101);
            v201 = *(PKSPIN_LOCK *)v187;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v201, &LockHandle);
            while ( *((_DWORD *)v201 + 2) )
            {
              ;
            }
            if ( v180 != PartitionCount )
            {
              v118 = v191;
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                v181 = PartitionCount;
                v187 = TcpGetPartitionFromKey((unsigned __int64)v118);
                v201 = *(PKSPIN_LOCK *)v187;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(v201, &LockHandle);
                while ( *((_DWORD *)v201 + 2) )
                {
                  ;
                }
              }
              while ( v181 != PartitionCount );
              v102 = (int)PartitionFromKey;
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v187 + 8)) )
            {
              v116 = v90;
              v117 = (__int64)v187;
              RtlResumeTimerWheel(*((_QWORD *)v187 + 8), v116);
            }
            else
            {
              v117 = (__int64)v187;
            }
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v117 + 64), v12 + 1160) )
            {
              TcpPartitionUpdateNextExpirationTick(v117, *(_DWORD *)(v12 + 1176));
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
        }
        if ( (unk_1402339C2 & 8) != 0 && dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v12 + 804) < 0) )
        {
          *(_QWORD *)&v220.Data1 = v12;
          *(_QWORD *)v220.Data4 = 0LL;
          LODWORD(v175) = v89;
          v173[0] = v102;
          LODWORD(v171) = 4;
          McTemplateK0pqqqxx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)TimerTable + 240 * v89,
            &v220,
            v12,
            v171,
            *(_QWORD *)v173,
            v175,
            *((_QWORD *)TimerTable + 30 * v89 + 3),
            *((_QWORD *)TimerTable + 30 * v89 + 2));
        }
        if ( !*(_WORD *)(v12 + 812) )
        {
          v106 = *(_QWORD *)(v12 + 32);
          v107 = *(_QWORD *)(v12 + 920);
          if ( !v106
            || !v107
            || (v108 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
                *(_DWORD *)(v106 + 32) != (_DWORD)v108)
            || *(_DWORD *)(v107 + 32) != (_DWORD)v108 )
          {
            v109 = *(_DWORD *)(v12 + 120) | 0x10000;
            *(_DWORD *)(v12 + 120) = v109;
            if ( (v109 & 0x400000) == 0 )
            {
              if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 8)) <= 1 )
              {
                __fastfail(0xEu);
              }
              *(_DWORD *)(v12 + 120) |= 0x400000u;
              v110 = v12 + 704;
              *(_QWORD *)(v12 + 704) = 0LL;
              v111 = (char *)qword_14022D718 + 64 * v89;
              if ( *((_QWORD *)v111 + 1) )
              {
                **((_QWORD **)v111 + 2) = v110;
              }
              else
              {
                *((_QWORD *)qword_14022D718 + 8 * v89 + 1) = v110;
              }
              *((_QWORD *)v111 + 2) = v110;
              TcpScheduleFlushDelay(v89);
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
            v214 = 0LL;
            if ( (unk_1402339C2 & 8) != 0 )
            {
              v173[0] = 0;
              v214 = v12;
              LODWORD(v171) = 4;
              McTemplateK0pqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_TCB_STOP_TIMER,
                (const GUID *)&v214,
                v12,
                v171,
                *(_QWORD *)v173);
            }
          }
        }
      }
      *(_DWORD *)(v12 + 808) &= ~0x40u;
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v12 + 804) < 0) )
      {
        v215 = 0LL;
        if ( (unk_1402339C3 & 1) != 0 )
        {
          LODWORD(v175) = v86;
          v173[0] = v87;
          LODWORD(v171) = v88;
          v215 = v12;
          McTemplateK0pqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_DATA_TRANSFER_RECEIVE_V1,
            (const GUID *)&v215,
            v12,
            v171,
            *(_QWORD *)v173,
            v175);
        }
      }
      if ( *(char *)(v12 + 776) < 0 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v92 = v197[0];
        v93 = *(_QWORD *)(*(_QWORD *)(v12 + 928) + 56LL);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v94 = (char *)TimerTable + 240 * LockArray_high;
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v94 + 3) )
          {
            PerformanceFrequency.QuadPart = 0LL;
            v113 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v114 = PerformanceFrequency;
            *((_QWORD *)v94 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            v115 = ((1000000 * HIDWORD(v113.QuadPart) / (unsigned __int64)v114.QuadPart) << 32)
                 + (1000000LL * v113.LowPart
                  + ((1000000 * HIDWORD(v113.QuadPart) % (unsigned __int64)v114.QuadPart) << 32))
                 / v114.QuadPart;
            if ( (__int64)(*((_QWORD *)v94 + 2) - v115) > 0 )
            {
              v115 = *((_QWORD *)v94 + 2);
            }
            *((_QWORD *)v94 + 2) = v115;
          }
          v95 = *((_QWORD *)v94 + 2);
        }
        else
        {
          LODWORD(v95) = TcpConvertPerformanceCounterToMicroseconds(0LL);
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 6u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          LODWORD(v171) = v92;
          WPP_SF_qD(
            WPP_GLOBAL_Control->Logger,
            0x1Bu,
            (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
            v12,
            v171);
        }
        if ( (int)v95 - *(_DWORD *)(v93 + 24) - *(_DWORD *)(v93 + 20) >= 0 )
        {
          if ( v93 == *(_QWORD *)(*(_QWORD *)(v12 + 928) + 56LL) )
          {
            TcpBwUpdateCwndEstimate(v12);
            v179 = 1;
          }
          else
          {
            v179 = 0;
          }
          v96 = *(_DWORD *)(v93 + 20) + *(_DWORD *)(v93 + 24);
          v97 = 0;
          while ( (int)v95 - v96 >= 0 )
          {
            if ( v97 >= 0x10u )
            {
              goto LABEL_29;
            }
            v98 = *(_BYTE *)(v93 + 16);
            v99 = v98 + 1;
            v100 = *(_QWORD *)(v93 + 32);
            if ( v98 == 15 )
            {
              v99 = 0;
            }
            *(_BYTE *)(v93 + 16) = v99;
            *(_DWORD *)(v100 + 4LL * v99) = 0;
            *(_DWORD *)(v93 + 20) = v96;
            v96 += *(_DWORD *)(v93 + 24);
            ++v97;
          }
          if ( v97 < 0x10u )
          {
            v28 = 1000;
            goto LABEL_32;
          }
LABEL_29:
          v28 = 1000;
          *(_DWORD *)(v93 + 20) = v95;
          v29 = 1000;
          if ( *(_DWORD *)(v12 + 712) >> 3 > 0x3E8u )
          {
            v29 = *(_DWORD *)(v12 + 712) >> 3;
          }
          *(_DWORD *)(v93 + 24) = v29 / 0xF;
LABEL_32:
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 5u
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            v173[0] = 16;
            LODWORD(v171) = v97;
            WPP_SF_qDD(
              WPP_GLOBAL_Control->Logger,
              0x14u,
              (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
              v12,
              v171,
              *(_QWORD *)v173);
          }
          TcpBwUpdateEre(v12, (unsigned int *)v93, v97 >= 0x10u);
          v30 = *(_WORD *)(v12 + 776);
          if ( v179 )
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
          v67 = *(_DWORD *)(v93 + 24);
          if ( *(_DWORD *)(v12 + 712) >> 3 > 0x3E8u )
          {
            v28 = *(_DWORD *)(v12 + 712) >> 3;
          }
          v68 = v28;
          v69 = (v28 * (unsigned __int128)0x8888888888888889uLL) >> 64;
          v70 = v28 / 0xF;
          v71 = v68 / 0xF - v67;
          if ( v68 / 0xF <= v67 )
          {
            v71 = v67 - v68 / 0xF;
          }
          if ( v67 >> 2 <= v71 )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 5u
              && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
            {
              v173[0] = v69 >> 3;
              LODWORD(v171) = *(_DWORD *)(v93 + 24);
              WPP_SF_qDD(
                WPP_GLOBAL_Control->Logger,
                0x15u,
                (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
                v12,
                v171,
                *(_QWORD *)v173);
            }
            *(_DWORD *)(v93 + 24) = v70;
            if ( v97 < 0x10u )
            {
              memset(*(void **)(v93 + 32), 0, 0x40uLL);
              *(_DWORD *)(v93 + 20) = v95;
            }
          }
        }
LABEL_35:
        if ( *(char *)(v12 + 776) < 0 )
        {
          *(_DWORD *)(*(_QWORD *)(v93 + 32) + 4LL * *(unsigned __int8 *)(v93 + 16)) += v92;
        }
      }
    }
    v197[0] = 0LL;
    v196 = 0uLL;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
LABEL_39:
  PsUpdateNetworkCounters(*(_QWORD *)(v12 + 848), (__int64)&v216, 16LL);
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
        v217 = 0LL;
        if ( (unk_1402339C2 & 0x40) != 0 )
        {
          v217 = v35;
          McTemplateK0pzqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, (__int64)L"normal", (const GUID *)&v217);
        }
      }
      v39 = (void (__fastcall *)(unsigned int *, __int64, __int64))v38[4];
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
          v34 = (void (__fastcall *)(unsigned int *, __int64, __int64))v38[4];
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
            ExFreePoolWithTag((PVOID)v41, 'RDcT');
          }
        }
        else
        {
          ((void (__fastcall *)(_QWORD, _QWORD, __int64))v38[4])(v37[6], *((unsigned int *)v37 + 14), v40);
        }
        TcpDereferenceTcb(v37[10]);
        v42 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(*((_DWORD *)v37 + 26) + 1) << 7);
        if ( !*(_BYTE *)(v42 + 176) )
        {
          PplpLazyInitializeLookasideList(TcpSendRequestPool, v42 + 64);
        }
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v42 + 64), v37);
      }
      if ( !v31 )
      {
        break;
      }
    }
    v12 = v208;
    if ( i )
    {
      *p_i = 0LL;
      v43 = i;
      ((void (__fastcall *)(_QWORD *))v34)(i);
      do
      {
        v44 = v43[5];
        v45 = v43 - 5;
        v43 = (_QWORD *)*v43;
        TcpDereferenceTcb(v44);
        v46 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(v45[26] + 1) << 7);
        if ( !*(_BYTE *)(v46 + 176) )
        {
          PplpLazyInitializeLookasideList(TcpSendRequestPool, v46 + 64);
        }
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v46 + 64), v45);
      }
      while ( v43 );
    }
  }
  return TcpDereferenceTcb(v12);
}
