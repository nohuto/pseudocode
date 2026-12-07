/*
 * XREFs of VidSchiProfilePerformanceTick
 * Callers:
 *     ?VidSchiFreeCompletedHwQueuePacket@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     VidSchiCheckPreemptionPolicy
 *     VidSchiCompletePendingCommandInNodeHwQueue
 *     VidSchiNeedToForcePreemptNode
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiProcessDpcPreemptedPacket
 *     VidSchiProcessDpcSystemRequest
 *     VidSchiProcessIsrCompletedPacket
 *     VidSchiProcessIsrFaultedPacket
 *     VidSchiProcessIsrPreemptedPacket
 *     VidSchiReadCommandFromContextQueue
 *     VidSchiScheduleCommandToRun
 *     VidSchiSelectContext
 *     VidSchiSendToExecutionQueue
 *     VidSchiSubmitCommandPacketToHwQueue
 *     VidSchiSubmitCommandPacketToQueue
 *     VidSchiSubmitCommandPacketToQueueDirectSubmitAware
 *     VidSchiSubmitQueueCommandDirect
 *     VidSchiSwitchContext
 *     VidSchiSwitchContextWithCheck
 *     VidSchiWaitForCompletePreemption
 *     VidSchiWaitForDrainFlipQueue
 *     VidSchiWaitForEmptyHwQueue
 *     VidSchiWaitForSchedulerEvents
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0ppqqqPR4PR4_EtwWriteTransfer
 *     McTemplateK0ppqxqpq_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqIR1_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqPR2p_EtwWriteTransfer
 *     McTemplateK0pqqpxpp_EtwWriteTransfer
 *     McTemplateK0pqqqPR3XR3pPR3_EtwWriteTransfer
 *     McTemplateK0pqqttp_EtwWriteTransfer
 *     McTemplateK0pqqxqqtppx_EtwWriteTransfer
 *     McTemplateK0pqxqqqxqp_EtwWriteTransfer
 *     McTemplateK0pqxqt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qpqdqPR4XR4p_EtwWriteTransfer
 *     McTemplateK0qtpiixi_EtwWriteTransfer
 *     memset
 */

void __fastcall VidSchiProfilePerformanceTick(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // r14
  __int64 v11; // r8
  int v12; // r13d
  int v13; // edi
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 *v29; // r14
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 *v35; // r14
  __int64 v36; // rcx
  __int64 v37; // r9
  __int64 v38; // rcx
  __int64 *v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rax
  unsigned __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  int v46; // r9d
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // r8
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // r9
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  unsigned __int64 v57; // rax
  _BYTE *Pool2; // rcx
  __int64 v59; // r10
  __int64 v60; // r8
  unsigned int v61; // edx
  __int64 v62; // r9
  int v63; // ecx
  __int64 v64; // rax
  __int64 v65; // r10
  __int64 v66; // rcx
  __int64 v67; // r9
  __int64 v68; // rcx
  __int64 *v69; // r14
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rdx
  __int64 v73; // r8
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // rdx
  __int64 v77; // r9
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // r8
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // r8
  __int64 v84; // rcx
  int v85; // eax
  __int64 v86; // r9
  int v87; // r9d
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // r8
  int v91; // r9d
  __int64 v92; // r10
  __int64 v93; // rcx
  __int64 v94; // r11
  __int64 v95; // rdx
  int v96; // eax
  __int64 v97; // r10
  __int64 v98; // rcx
  __int64 v99; // r9
  __int64 v100; // rcx
  __int64 *v101; // r14
  __int64 v102; // rax
  __int64 v103; // rcx
  __int64 v104; // rdx
  __int64 v105; // r9
  __int64 v106; // rdx
  __int64 v107; // r9
  __int64 v108; // r10
  __int64 v109; // rcx
  __int64 v110; // r9
  __int64 v111; // rcx
  __int64 *v112; // r14
  PVOID v113; // rax
  __int64 (__fastcall *v114)(_QWORD, _QWORD, __int64); // rax
  __int64 v115; // rax
  __int64 v116; // r10
  __int64 v117; // rcx
  __int64 v118; // r9
  __int64 v119; // rcx
  __int64 *v120; // r14
  __int64 v121; // rax
  __int64 v122; // [rsp+20h] [rbp-D9h]
  int v123; // [rsp+20h] [rbp-D9h]
  __int64 v124; // [rsp+28h] [rbp-D1h]
  int v125; // [rsp+70h] [rbp-89h]
  int v126; // [rsp+70h] [rbp-89h]
  int v127; // [rsp+70h] [rbp-89h]
  int v128; // [rsp+78h] [rbp-81h]
  __int64 v129; // [rsp+78h] [rbp-81h]
  char *v130; // [rsp+80h] [rbp-79h]
  _BYTE *v131; // [rsp+88h] [rbp-71h]
  __int64 v132; // [rsp+88h] [rbp-71h]
  _BYTE *v133; // [rsp+98h] [rbp-61h]
  _BYTE v134[16]; // [rsp+A0h] [rbp-59h] BYREF
  int v135; // [rsp+B0h] [rbp-49h]
  PVOID P; // [rsp+B8h] [rbp-41h]
  _BYTE v137[16]; // [rsp+C0h] [rbp-39h] BYREF
  int v138; // [rsp+D0h] [rbp-29h]
  PVOID v139; // [rsp+D8h] [rbp-21h]
  _BYTE v140[16]; // [rsp+E0h] [rbp-19h] BYREF
  int v141; // [rsp+F0h] [rbp-9h]

  v9 = 0LL;
  v11 = 0x140000000uLL;
  v12 = a8;
  v13 = a1;
  v128 = a1;
  if ( !bTracingEnabled )
  {
    goto LABEL_2;
  }
  if ( (_DWORD)a1 == 4 )
  {
    v20 = *(unsigned int *)(a6 + 48);
    if ( (_DWORD)v20 != 5 )
    {
      switch ( (_DWORD)v20 )
      {
        case 0:
          if ( (*(_DWORD *)(a6 + 72) & 0x4000) != 0 && byte_140082203 < 0 )
          {
            v106 = *(_QWORD *)(a6 + 88);
            if ( v106 )
            {
              v107 = *(_QWORD *)(v106 + 56);
              if ( !v107 || (*(_DWORD *)(v106 + 112) & 0x40) != 0 )
              {
                v107 = *(_QWORD *)(a6 + 88);
              }
            }
            else
            {
              v107 = *(_QWORD *)(*(_QWORD *)(a6 + 96) + 48LL);
              if ( !v107 )
              {
                v107 = *(_QWORD *)(a6 + 96);
              }
            }
            McTemplateK0pqq_EtwWriteTransfer(
              v20,
              &EventPresentQueueSubmit,
              *(unsigned int *)(a6 + 112),
              v107,
              0,
              *(_DWORD *)(a6 + 112));
          }
          if ( (byte_140082201 & 1) != 0 )
          {
            v104 = *(_QWORD *)(a6 + 88);
            if ( v104 )
            {
              v105 = *(_QWORD *)(v104 + 56);
              if ( !v105 || (*(_DWORD *)(v104 + 112) & 0x40) != 0 )
              {
                v105 = *(_QWORD *)(a6 + 88);
              }
            }
            else
            {
              v105 = *(_QWORD *)(*(_QWORD *)(a6 + 96) + 48LL);
              if ( !v105 )
              {
                v105 = *(_QWORD *)(a6 + 96);
              }
            }
            LODWORD(v124) = *(_DWORD *)(a6 + 112);
            LODWORD(v122) = *(_DWORD *)(a6 + 48);
            v103 = (*(_DWORD *)(a6 + 72) >> 14) & 1;
            McTemplateK0pqqxqqtppx_EtwWriteTransfer(
              v103,
              v104,
              *(_QWORD *)(a6 + 1248),
              v105,
              v122,
              v124,
              *(unsigned int *)(a6 + 804),
              *(_DWORD *)(a6 + 812),
              *(_DWORD *)(a6 + 820),
              v103,
              *(_QWORD *)(a6 + 760),
              a6,
              *(_QWORD *)(a6 + 1248));
          }
          v21 = *(unsigned int *)(a6 + 952);
          if ( (_DWORD)v21 && (byte_140082201 & 0x20) != 0 )
          {
            v22 = *(_QWORD *)(a6 + 88);
            if ( v22 )
            {
              v23 = *(_QWORD *)(v22 + 56);
              if ( !v23 || (*(_DWORD *)(v22 + 112) & 0x40) != 0 )
              {
                v23 = *(_QWORD *)(a6 + 88);
              }
            }
            else
            {
              v23 = *(_QWORD *)(*(_QWORD *)(a6 + 96) + 48LL);
              if ( !v23 )
              {
                v23 = *(_QWORD *)(a6 + 96);
              }
            }
            LODWORD(v124) = *(_DWORD *)(a6 + 952);
            LODWORD(v122) = *(_DWORD *)(a6 + 112);
            McTemplateK0pqqPR2p_EtwWriteTransfer(v21, v22, a6 + 960, v23, v122, v124, a6 + 960, a6);
          }
          goto LABEL_2;
        case 3:
          goto LABEL_80;
        case 4:
          v74 = *(_QWORD *)(a6 + 760);
          if ( (byte_140082201 & 1) != 0 )
          {
            if ( v74 )
            {
              v75 = *(_QWORD *)(v74 + 16);
            }
            else
            {
              v75 = 0LL;
            }
            v76 = *(_QWORD *)(a6 + 88);
            if ( v76 )
            {
              v77 = *(_QWORD *)(v76 + 56);
              if ( !v77 || (*(_DWORD *)(v76 + 112) & 0x40) != 0 )
              {
                v77 = *(_QWORD *)(a6 + 88);
              }
            }
            else
            {
              v77 = *(_QWORD *)(*(_QWORD *)(a6 + 96) + 48LL);
              if ( !v77 )
              {
                v77 = *(_QWORD *)(a6 + 96);
              }
            }
            McTemplateK0pqqpxpp_EtwWriteTransfer(
              v74,
              v76,
              v75,
              v77,
              *(_DWORD *)(a6 + 112),
              *(_DWORD *)(a6 + 752),
              v74,
              *(_QWORD *)(a6 + 800),
              a6,
              v75);
          }
          goto LABEL_2;
        case 7:
LABEL_80:
          if ( byte_140082203 < 0 )
          {
            McTemplateK0pqq_EtwWriteTransfer(v20, &EventPresentQueueSubmit, *(unsigned int *)(a6 + 112));
          }
          break;
      }
      if ( (byte_140082201 & 1) != 0 )
      {
        v52 = *(_QWORD *)(a6 + 88);
        if ( v52 )
        {
          v53 = *(_QWORD *)(v52 + 56);
          if ( !v53 || (*(_DWORD *)(v52 + 112) & 0x40) != 0 )
          {
            v53 = *(_QWORD *)(a6 + 88);
          }
        }
        else
        {
          v53 = *(_QWORD *)(*(_QWORD *)(a6 + 96) + 48LL);
          if ( !v53 )
          {
            v53 = *(_QWORD *)(a6 + 96);
          }
        }
        v51 = (*(_DWORD *)(a6 + 72) >> 14) & 1;
        McTemplateK0pqqxqqtppx_EtwWriteTransfer(
          v51,
          v52,
          *(_QWORD *)(a6 + 1248),
          v53,
          *(_DWORD *)(a6 + 48),
          *(_DWORD *)(a6 + 112),
          0LL,
          0,
          0,
          v51,
          *(_QWORD *)(a6 + 760),
          a6,
          *(_QWORD *)(a6 + 1248));
      }
      goto LABEL_2;
    }
    v41 = *(unsigned int *)(a6 + 756);
    P = 0LL;
    v138 = 0;
    v125 = v41;
    if ( (unsigned int)v41 <= 2 )
    {
      P = v137;
      if ( !(_DWORD)v41 )
      {
LABEL_100:
        v130 = (char *)P;
        v138 = v41;
        goto LABEL_101;
      }
      memset(v137, 0, 8 * v41);
    }
    else
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v41 < 8 )
      {
        v130 = 0LL;
LABEL_101:
        v56 = *(unsigned int *)(a6 + 756);
        v133 = 0LL;
        v135 = 0;
        v126 = v56;
        if ( (unsigned int)v56 <= 2 )
        {
          v133 = v134;
          if ( !(_DWORD)v56 )
          {
LABEL_107:
            v131 = v133;
            v135 = v56;
            goto LABEL_108;
          }
          memset(v134, 0, 8 * v56);
        }
        else
        {
          if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v56 < 8 )
          {
            v131 = 0LL;
LABEL_108:
            v57 = *(unsigned int *)(a6 + 756);
            Pool2 = 0LL;
            v139 = 0LL;
            v141 = 0;
            v127 = v57;
            if ( (unsigned int)v57 > 2 )
            {
              if ( 0xFFFFFFFFFFFFFFFFuLL / v57 < 8 )
              {
                v59 = 0LL;
LABEL_113:
                if ( v130 && v131 && v59 )
                {
                  v60 = *(unsigned int *)(a6 + 756);
                  v61 = 0;
                  if ( (_DWORD)v60 )
                  {
                    do
                    {
                      v62 = 8LL * v61;
                      *(_QWORD *)&v130[v62] = *(_QWORD *)(a6 + v62 + 760);
                      *(_QWORD *)&v131[v62] = *(_QWORD *)(*(_QWORD *)(a6 + v62 + 760) + 16LL);
                      v63 = *(_DWORD *)(*(_QWORD *)(a6 + v62 + 760) + 48LL);
                      if ( v63 == 2 || (unsigned int)(v63 - 4) < 2 )
                      {
                        v64 = *(_QWORD *)(a6 + 8LL * v61 + 1016);
                      }
                      else
                      {
                        v64 = 0LL;
                      }
                      *(_QWORD *)(v62 + v59) = v64;
                      ++v61;
                      v60 = *(unsigned int *)(a6 + 756);
                    }
                    while ( v61 < (unsigned int)v60 );
                    Pool2 = v139;
                    v13 = v128;
                  }
                  if ( byte_140082203 < 0 )
                  {
                    v87 = *(_DWORD *)(a6 + 752);
                    if ( (((unsigned __int8)byte_140082203 >> 7) & ((v87 & 0x10) != 0)) != 0 )
                    {
                      v88 = *(_QWORD *)(a6 + 88);
                      if ( v88 )
                      {
                        v89 = *(_QWORD *)(v88 + 56);
                        if ( !v89 || (*(_DWORD *)(v88 + 112) & 0x40) != 0 )
                        {
                          v89 = *(_QWORD *)(a6 + 88);
                        }
                      }
                      else
                      {
                        v89 = *(_QWORD *)(*(_QWORD *)(a6 + 96) + 48LL);
                        if ( !v89 )
                        {
                          v89 = *(_QWORD *)(a6 + 96);
                        }
                      }
                      McTemplateK0qpqdqPR4XR4p_EtwWriteTransfer(
                        v88,
                        v89,
                        v60,
                        0,
                        v89,
                        *(_DWORD *)(a6 + 112),
                        v87,
                        v60,
                        (__int64)v130,
                        v59,
                        a6);
                      Pool2 = v139;
                    }
                  }
                  if ( (byte_140082201 & 1) != 0 )
                  {
                    McTemplateK0pqqqPR3XR3pPR3_EtwWriteTransfer(
                      *(_QWORD *)(a6 + 88),
                      *(unsigned int *)(a6 + 756),
                      *(unsigned int *)(a6 + 752));
                    Pool2 = v139;
                  }
                }
                if ( Pool2 != v140 && Pool2 )
                {
                  ExFreePoolWithTag(Pool2, 0);
                }
                v139 = 0LL;
                v141 = 0;
                if ( v133 != v134 && v133 )
                {
                  ExFreePoolWithTag(v133, 0);
                }
                v135 = 0;
                if ( P != v137 && P )
                {
                  ExFreePoolWithTag(P, 0);
                }
                goto LABEL_2;
              }
              Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v57, '8aiV');
              v139 = Pool2;
            }
            else
            {
              Pool2 = v140;
              v139 = v140;
              if ( !(_DWORD)v57 )
              {
LABEL_112:
                v141 = v57;
                v59 = (__int64)Pool2;
                goto LABEL_113;
              }
              memset(v140, 0, 8LL * (unsigned int)v57);
              Pool2 = v139;
            }
            LODWORD(v57) = v127;
            goto LABEL_112;
          }
          v133 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)v56, '8aiV');
        }
        LODWORD(v56) = v126;
        goto LABEL_107;
      }
      P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)v41, '8aiV');
    }
    LODWORD(v41) = v125;
    goto LABEL_100;
  }
  if ( (_DWORD)a1 == 5 )
  {
    if ( (byte_140082201 & 1) != 0 )
    {
      McTemplateK0pqq_EtwWriteTransfer(*(_QWORD *)(a6 + 88), &EventQueueSelect, *(unsigned int *)(a6 + 48));
    }
  }
  else
  {
    switch ( (int)a1 )
    {
      case 1:
        if ( (byte_140082201 & 1) != 0 )
        {
          McTemplateK0pq_EtwWriteTransfer(a1, &EventAttemptPreemption, 0x140000000LL);
        }
        break;
      case 2:
        if ( (byte_140082201 & 2) != 0 )
        {
          v42 = ((unsigned __int64)*(unsigned int *)(a2 + 84) + 63) >> 6;
          if ( a5 )
          {
            v43 = *(_QWORD *)(a5 + 96);
            v44 = *(_QWORD *)(a5 + 56);
            v45 = *(unsigned int *)(v43 + 1896);
            v46 = *(unsigned __int16 *)(v43 + 4);
            if ( !v44 || (*(_DWORD *)(a5 + 112) & 0x40) != 0 )
            {
              v44 = a5;
            }
          }
          else
          {
            v45 = 0LL;
            v46 = 0;
            v44 = 0LL;
          }
          McTemplateK0ppqqqPR4PR4_EtwWriteTransfer(
            v42,
            v44,
            v45,
            *(_QWORD *)(a2 + 16),
            v44,
            v46,
            v45,
            v42,
            *(_QWORD *)(a2 + 512),
            *(_QWORD *)(a2 + 560));
        }
        break;
      case 7:
        v132 = 0LL;
        if ( *(_DWORD *)(a7 + 88) == 1 )
        {
          v102 = *(_QWORD *)(a7 + 56);
          if ( v102 )
          {
            if ( *(_DWORD *)(v102 + 48) == 8 )
            {
              v132 = *(_QWORD *)(v102 + 88);
            }
          }
        }
        v70 = *(_QWORD *)(a7 + 48);
        v129 = v70;
        v71 = *(unsigned int *)(v70 + 1000);
        if ( (unsigned int)v71 >= 0x80 )
        {
          v72 = *(_QWORD *)(v70 + 1008);
          if ( v72 )
          {
            if ( (byte_140082202 & 8) != 0 )
            {
              McTemplateK0pqIR1_EtwWriteTransfer(v70, v72, v71);
              v70 = v129;
            }
            *(_DWORD *)(v70 + 1000) = 0;
          }
        }
        if ( *(_QWORD *)(v70 + 1008)
          || (v113 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x400uLL, 'aaiV'), (*(_QWORD *)(v129 + 1008) = v113) != 0LL) )
        {
          *(LARGE_INTEGER *)(*(_QWORD *)(v129 + 1008) + 8LL * (unsigned int)(*(_DWORD *)(v129 + 1000))++) = KeQueryPerformanceCounter(0LL);
        }
        else
        {
          WdLogSingleEntry0(1LL);
          v114 = DxgCoreInterface[88];
          WdLogGlobalForLineNumber = 464;
          ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v114)(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to allocate GpuWorkRecords for long haul logging",
            464LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( (byte_140082201 & 1) != 0 )
        {
          if ( v132 )
          {
            v73 = *(_QWORD *)(v132 + 56);
            if ( !v73 || (*(_DWORD *)(v132 + 112) & 0x40) != 0 )
            {
              v73 = v132;
            }
          }
          else
          {
            v73 = 0LL;
          }
          McTemplateK0ppqxqpq_EtwWriteTransfer(v132, *(_QWORD *)(a7 + 48), v73);
        }
        break;
      case 8:
      case 10:
      case 12:
        v90 = 0LL;
        v91 = 0;
        v92 = 0LL;
        v93 = 0LL;
        switch ( v13 )
        {
          case 8:
            v93 = 1LL;
            break;
          case 10:
            v93 = 2LL;
            break;
          case 12:
            v90 = *(_QWORD *)(a8 + 40);
            v93 = 9LL;
            v91 = *(_DWORD *)(a8 + 32);
            v92 = *(_QWORD *)(a8 + 64);
            break;
        }
        if ( (byte_140082201 & 1) != 0 )
        {
          v94 = *(_QWORD *)(a7 + 48);
          v95 = *(_QWORD *)(v94 + 56);
          v96 = *(_DWORD *)(v94 + 444);
          if ( !v95 || (v96 = *(_DWORD *)(v94 + 444), (*(_DWORD *)(v94 + 112) & 0x40) != 0) )
          {
            v95 = *(_QWORD *)(a7 + 48);
          }
          McTemplateK0pqxqqqxqp_EtwWriteTransfer(
            v93,
            v95,
            v90,
            v95,
            *(_DWORD *)(a7 + 88),
            *(_QWORD *)(a7 + 104),
            *(_DWORD *)(a7 + 96),
            v93,
            v96,
            v90,
            v91,
            v92);
        }
        break;
      case 9:
      case 11:
      case 13:
        if ( a7 )
        {
          if ( (byte_140082201 & 1) != 0 )
          {
            v84 = *(_QWORD *)(a7 + 48);
            v85 = *(_DWORD *)(a7 + 88);
            v86 = *(_QWORD *)(v84 + 56);
            if ( !v86 || (v85 = *(_DWORD *)(a7 + 88), (*(_DWORD *)(v84 + 112) & 0x40) != 0) )
            {
              v86 = *(_QWORD *)(a7 + 48);
            }
            McTemplateK0pqxqt_EtwWriteTransfer(
              v84,
              a7,
              v13 == 11,
              v86,
              v85,
              *(_QWORD *)(a7 + 104),
              *(_DWORD *)(a7 + 96),
              v13 == 11);
          }
          break;
        }
        if ( !a6 )
        {
          break;
        }
        v14 = *(unsigned int *)(a6 + 48);
        if ( (_DWORD)v14 == 4 && v13 == 9 )
        {
          if ( (byte_140082201 & 1) == 0 )
          {
            goto LABEL_14;
          }
          v82 = *(_QWORD *)(a6 + 88);
          v83 = *(unsigned int *)(a6 + 112);
          v14 = (*(_DWORD *)(a6 + 752) >> 1) & 1;
        }
        else
        {
          if ( (byte_140082201 & 1) == 0 )
          {
            goto LABEL_14;
          }
          v82 = *(_QWORD *)(a6 + 88);
          v83 = v13 == 11;
        }
        McTemplateK0pqqttp_EtwWriteTransfer(v14, v82, v83);
LABEL_14:
        v15 = *(_DWORD *)(a6 + 48);
        if ( v15 )
        {
          if ( ((v15 - 3) & 0xFFFFFFFB) != 0 )
          {
            break;
          }
        }
        else if ( (*(_DWORD *)(a6 + 72) & 0x4000) == 0 )
        {
          break;
        }
        if ( byte_140082203 < 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v14, &EventPresentQueueComplete, v11, *(_DWORD *)(a6 + 112));
        }
        break;
      case 14:
        if ( (byte_140082201 & 1) != 0 )
        {
          v123 = 1;
          goto LABEL_71;
        }
        break;
      case 15:
        if ( (byte_140082201 & 1) != 0 )
        {
          McTemplateK0pq_EtwWriteTransfer(a1, &EventExitWorkerThread, 0x140000000LL, *(_QWORD *)(a2 + 16), 1);
        }
        break;
      case 16:
        if ( (byte_140082201 & 1) != 0 )
        {
          v123 = 3;
          goto LABEL_71;
        }
        break;
      case 17:
        if ( (byte_140082201 & 1) != 0 )
        {
          McTemplateK0pq_EtwWriteTransfer(a1, &EventExitWorkerThread, 0x140000000LL, *(_QWORD *)(a2 + 16), 3);
        }
        break;
      case 18:
        if ( (byte_140082201 & 1) != 0 )
        {
          v123 = 2;
LABEL_71:
          McTemplateK0pq_EtwWriteTransfer(a1, &EventEnterWorkerThread, 0x140000000LL, *(_QWORD *)(a2 + 16), v123);
        }
        break;
      case 19:
        if ( (byte_140082201 & 1) != 0 )
        {
          McTemplateK0pq_EtwWriteTransfer(a1, &EventExitWorkerThread, 0x140000000LL, *(_QWORD *)(a2 + 16), 2);
        }
        break;
      case 20:
        if ( (*(_DWORD *)(a2 + 2792) & 8) != 0 && !gulPriorityToYieldPriorityBand[*(unsigned int *)(a5 + 412)] )
        {
          v54 = *(_QWORD *)(a5 + 448);
          if ( v54 <= 0 && (byte_140082201 & 1) != 0 )
          {
            v55 = *(_QWORD *)(a5 + 56);
            if ( !v55 || (*(_DWORD *)(a5 + 112) & 0x40) != 0 )
            {
              v55 = a5;
            }
            McTemplateK0qtpiixi_EtwWriteTransfer(
              v55,
              v54,
              *(_QWORD *)(a5 + 456),
              *(unsigned __int16 *)(a3 + 4),
              a8 != 0,
              v55,
              *(_QWORD *)(a5 + 480),
              v54,
              *(_QWORD *)(a5 + 472),
              *(_QWORD *)(a5 + 456));
          }
        }
        break;
      default:
        break;
    }
  }
LABEL_2:
  if ( *(int *)(a2 + 6704) >= 1 )
  {
    if ( v13 == 1 )
    {
      if ( (int)a8 < 0 )
      {
        v12 = -(int)a8;
      }
      else if ( (int)a8 >= 16 )
      {
        v12 = 1;
      }
      ++*(_DWORD *)(a3 + 2796);
      ++*(_DWORD *)(a3 + 4LL * v12 + 2796);
      v36 = *(_QWORD *)(a5 + 96);
      if ( (*(_DWORD *)(v36 + 12) & 0x40) != 0 )
      {
        ++MEMORY[0xC];
        ++*(_DWORD *)(4LL * v12 + 0xC);
      }
      else
      {
        v37 = *(unsigned __int16 *)(v36 + 4);
        v38 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 104) + 40LL) + 32LL)
                        + 8LL * *(unsigned int *)(*(_QWORD *)(v36 + 24) + 4LL));
        v39 = *(__int64 **)(v38 + 8);
        if ( (unsigned int)v37 < *(_DWORD *)(v38 + 80) )
        {
          v39 += v37;
        }
        v40 = *v39;
        ++*(_DWORD *)(v40 + 12);
        ++*(_DWORD *)(v40 + 4LL * v12 + 12);
      }
    }
    else if ( v13 == 3 )
    {
      ++*(_DWORD *)(a3 + 2792);
      v16 = *(_QWORD *)(a5 + 96);
      if ( (*(_DWORD *)(v16 + 12) & 0x40) == 0 )
      {
        v17 = *(unsigned __int16 *)(v16 + 4);
        v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 104) + 40LL) + 32LL)
                        + 8LL * *(unsigned int *)(*(_QWORD *)(v16 + 24) + 4LL));
        v19 = *(_QWORD *)(v18 + 8);
        if ( (unsigned int)v17 < *(_DWORD *)(v18 + 80) )
        {
          v19 += 8 * v17;
        }
        if ( *(_QWORD *)v19 )
        {
          ++*(_DWORD *)(*(_QWORD *)v19 + 8LL);
        }
      }
    }
  }
  if ( *(int *)(a2 + 6704) >= 2 )
  {
    if ( v13 != 4 )
    {
      switch ( v13 )
      {
        case 7:
          ++*(_DWORD *)(a3 + 16LL * *(int *)(a7 + 88) + 2932);
          v65 = *(_QWORD *)(a7 + 48);
          v66 = *(_QWORD *)(v65 + 96);
          if ( (*(_DWORD *)(v66 + 12) & 0x40) == 0 )
          {
            v67 = *(unsigned __int16 *)(v66 + 4);
            v68 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v65 + 104) + 40LL) + 32LL)
                            + 8LL * *(unsigned int *)(*(_QWORD *)(v66 + 24) + 4LL));
            v69 = *(__int64 **)(v68 + 8);
            if ( (unsigned int)v67 < *(_DWORD *)(v68 + 80) )
            {
              v69 += v67;
            }
            v9 = *v69;
          }
          ++*(_DWORD *)(v9 + 16LL * *(int *)(a7 + 88) + 148);
          return;
        case 8:
          ++*(_DWORD *)(a3 + 16LL * *(int *)(a7 + 88) + 2936);
          v97 = *(_QWORD *)(a7 + 48);
          v98 = *(_QWORD *)(v97 + 96);
          if ( (*(_DWORD *)(v98 + 12) & 0x40) == 0 )
          {
            v99 = *(unsigned __int16 *)(v98 + 4);
            v100 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v97 + 104) + 40LL) + 32LL)
                             + 8LL * *(unsigned int *)(*(_QWORD *)(v98 + 24) + 4LL));
            v101 = *(__int64 **)(v100 + 8);
            if ( (unsigned int)v99 < *(_DWORD *)(v100 + 80) )
            {
              v101 += v99;
            }
            v9 = *v101;
          }
          ++*(_DWORD *)(v9 + 16LL * *(int *)(a7 + 88) + 152);
          return;
        case 9:
        case 11:
        case 13:
          if ( !a6 )
          {
            return;
          }
          ++*(_DWORD *)(a3 + 8LL * *(int *)(a6 + 48) + 2864);
          v30 = *(_QWORD *)(a6 + 96);
          if ( v30 )
          {
            v78 = *(_QWORD *)(v30 + 40);
            v79 = *(_QWORD *)(v78 + 16);
            v80 = *(unsigned __int16 *)(v79 + 4);
            v81 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v78 + 8) + 40LL) + 32LL)
                            + 8LL * *(unsigned int *)(*(_QWORD *)(v79 + 24) + 4LL));
            if ( !v81 )
            {
LABEL_50:
              if ( v9 )
              {
                ++*(_DWORD *)(v9 + 8LL * *(int *)(a6 + 48) + 80);
              }
              return;
            }
            v35 = *(__int64 **)(v81 + 8);
            if ( (unsigned int)v80 < *(_DWORD *)(v81 + 80) )
            {
              v35 += v80;
            }
          }
          else
          {
            v31 = *(_QWORD *)(a6 + 88);
            v32 = *(_QWORD *)(v31 + 96);
            if ( (*(_DWORD *)(v32 + 12) & 0x40) != 0 )
            {
              goto LABEL_50;
            }
            v33 = *(unsigned __int16 *)(v32 + 4);
            v34 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 104) + 40LL) + 32LL)
                            + 8LL * *(unsigned int *)(*(_QWORD *)(v32 + 24) + 4LL));
            v35 = *(__int64 **)(v34 + 8);
            if ( (unsigned int)v33 < *(_DWORD *)(v34 + 80) )
            {
              v35 += v33;
            }
          }
          v9 = *v35;
          goto LABEL_50;
        case 10:
          ++*(_DWORD *)(a3 + 16LL * *(int *)(a7 + 88) + 2940);
          v108 = *(_QWORD *)(a7 + 48);
          v109 = *(_QWORD *)(v108 + 96);
          if ( (*(_DWORD *)(v109 + 12) & 0x40) == 0 )
          {
            v110 = *(unsigned __int16 *)(v109 + 4);
            v111 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v108 + 104) + 40LL) + 32LL)
                             + 8LL * *(unsigned int *)(*(_QWORD *)(v109 + 24) + 4LL));
            v112 = *(__int64 **)(v111 + 8);
            if ( (unsigned int)v110 < *(_DWORD *)(v111 + 80) )
            {
              v112 += v110;
            }
            v9 = *v112;
          }
          ++*(_DWORD *)(v9 + 16LL * *(int *)(a7 + 88) + 156);
          return;
        case 12:
          v115 = 2 * (*(int *)(a7 + 88) + 184LL);
          ++*(_DWORD *)(a3 + 8 * v115);
          v116 = *(_QWORD *)(a7 + 48);
          v117 = *(_QWORD *)(v116 + 96);
          if ( (*(_DWORD *)(v117 + 12) & 0x40) == 0 )
          {
            v118 = *(unsigned __int16 *)(v117 + 4);
            v119 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v116 + 104) + 40LL) + 32LL)
                             + 8LL * *(unsigned int *)(*(_QWORD *)(v117 + 24) + 4LL));
            v120 = *(__int64 **)(v119 + 8);
            if ( (unsigned int)v118 < *(_DWORD *)(v119 + 80) )
            {
              v120 += v118;
            }
            v9 = *v120;
          }
          v121 = 2 * (*(int *)(a7 + 88) + 10LL);
          ++*(_DWORD *)(v9 + 8 * v121);
          return;
        default:
          return;
      }
    }
    ++*(_DWORD *)(a3 + 8LL * *(int *)(a6 + 48) + 2860);
    v24 = *(_QWORD *)(a6 + 96);
    if ( v24 )
    {
      v47 = *(_QWORD *)(v24 + 40);
      v48 = *(_QWORD *)(v47 + 16);
      v49 = *(unsigned __int16 *)(v48 + 4);
      v50 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v47 + 8) + 40LL) + 32LL)
                      + 8LL * *(unsigned int *)(*(_QWORD *)(v48 + 24) + 4LL));
      if ( !v50 )
      {
LABEL_40:
        if ( v9 )
        {
          ++*(_DWORD *)(v9 + 8LL * *(int *)(a6 + 48) + 76);
        }
        return;
      }
      v29 = *(__int64 **)(v50 + 8);
      if ( (unsigned int)v49 < *(_DWORD *)(v50 + 80) )
      {
        v29 += v49;
      }
    }
    else
    {
      v25 = *(_QWORD *)(a6 + 88);
      v26 = *(_QWORD *)(v25 + 96);
      if ( (*(_DWORD *)(v26 + 12) & 0x40) != 0 )
      {
        goto LABEL_40;
      }
      v27 = *(unsigned __int16 *)(v26 + 4);
      v28 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 104) + 40LL) + 32LL)
                      + 8LL * *(unsigned int *)(*(_QWORD *)(v26 + 24) + 4LL));
      v29 = *(__int64 **)(v28 + 8);
      if ( (unsigned int)v27 < *(_DWORD *)(v28 + 80) )
      {
        v29 += v27;
      }
    }
    v9 = *v29;
    goto LABEL_40;
  }
}
