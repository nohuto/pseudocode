/*
 * XREFs of NvmeProcessPendingIo
 * Callers:
 *     NvmeAdapterCompleteControllerQueueRequest
 *     StorRefillShadowQueue
 *     StorRestartDeviceIoQueue
 *     StorRestartDeviceIoQueue2
 *     StorRestartDeviceIoQueue3WithReason
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AllocateNewNVMePrpListBufferEntry
 *     FreeAllSglAndContextInChainedSplitIoContext
 *     FreeNVMeChainedIoSplitContext
 *     FreeNVMeSGLBufferContext
 *     GetNVMePrpListBufferEntry
 *     GetNVMeSGLBufferContext
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceProcessRequest
 *     NvmeNamespaceQueueIo
 *     NvmeNamespaceReleasePoFx
 *     NvmeSendSplitIo
 *     NvmeSplitIoParallel
 *     NvmeSubmitIoToSQ
 *     StorCheckDpcWatchdogTimerExpire
 */

char __fastcall NvmeProcessPendingIo(__int64 a1, _SLIST_HEADER *a2, unsigned int a3)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  _SLIST_HEADER *v5; // r15
  __int64 v6; // r8
  __int64 v7; // r13
  unsigned int v8; // esi
  int v9; // r12d
  unsigned int v10; // edx
  __int64 v11; // rdi
  unsigned int v12; // eax
  __int64 v13; // rbx
  KIRQL v14; // r14
  __int64 v15; // r9
  signed __int32 v16; // r8d
  __int64 v17; // rsi
  unsigned int v18; // edx
  unsigned int v19; // r8d
  unsigned int v20; // edx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  unsigned int v25; // edi
  int v26; // r15d
  PVOID v27; // rbx
  __int64 v28; // r14
  char *v29; // rdi
  unsigned int v30; // edx
  char v31; // r9
  __int64 v32; // r11
  __int64 v33; // r10
  __int64 v34; // r13
  __int64 v35; // r8
  __int64 v36; // r12
  unsigned int v37; // ebx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rbx
  signed __int32 v41; // eax
  int v42; // eax
  __int64 v43; // rax
  unsigned int v44; // edx
  _SLIST_HEADER *v45; // rcx
  unsigned __int64 v46; // rdi
  unsigned __int64 v47; // rbx
  IO_PRIORITY_HINT v48; // eax
  __int64 v49; // rbx
  unsigned __int64 v50; // r8
  unsigned __int64 v51; // r15
  unsigned __int64 v52; // rdx
  int v53; // eax
  unsigned int v54; // edx
  char v55; // al
  unsigned int v56; // eax
  _SLIST_ENTRY *NVMeSGLBufferContext; // rax
  char v58; // al
  char v59; // cl
  int v60; // eax
  __int64 v61; // rax
  int v62; // ebx
  __int64 v63; // rdi
  __int64 v64; // r15
  KIRQL v65; // al
  __int64 v66; // rbx
  unsigned __int64 Alignment; // rcx
  int v68; // eax
  unsigned __int64 v69; // r8
  unsigned __int64 v70; // r15
  unsigned __int64 v71; // rdx
  __int16 v72; // r12
  unsigned int v73; // edx
  char v74; // al
  unsigned __int64 v75; // rax
  unsigned __int64 v76; // r9
  void *NVMePrpListBufferEntry; // r9
  __int64 v78; // r10
  __int64 v79; // r8
  int v80; // eax
  int v81; // eax
  bool v82; // zf
  __int64 v83; // r12
  char v84; // di
  __int64 v85; // rbx
  __int64 v86; // rdx
  __int64 v87; // rbx
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rbx
  __int64 v91; // rcx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  __int64 v93; // rbx
  __int64 v94; // rax
  __int64 v95; // rax
  __int64 v96; // rbx
  __int64 v97; // rax
  _DWORD *v98; // r9
  unsigned int v99; // r12d
  __int64 v100; // rax
  __int64 v101; // r13
  unsigned int v102; // esi
  unsigned int v103; // edx
  __int64 v104; // rdi
  unsigned int v105; // eax
  __int64 v106; // rbx
  KIRQL v107; // r14
  __int64 v108; // r9
  signed __int32 v109; // r8d
  __int64 v110; // rsi
  unsigned int v111; // edx
  unsigned int v112; // r8d
  unsigned int v113; // edx
  __int64 v114; // rcx
  __int64 v115; // rax
  __int64 v116; // rcx
  int v117; // r15d
  PVOID v118; // rbx
  __int64 v119; // r14
  __int64 v120; // rdi
  unsigned int v121; // edx
  char v122; // r9
  __int64 v123; // r11
  __int64 v124; // r10
  __int64 v125; // r13
  __int64 v126; // r8
  __int64 v127; // r12
  unsigned int v128; // ebx
  _SLIST_HEADER *v129; // rcx
  __int64 v130; // rax
  __int64 v131; // rbx
  signed __int32 v132; // eax
  int v133; // eax
  __int64 v134; // rax
  unsigned int v135; // edx
  _SLIST_HEADER *v136; // rax
  unsigned __int64 v137; // rdi
  unsigned __int64 v138; // rbx
  IO_PRIORITY_HINT v139; // eax
  __int64 v140; // rbx
  unsigned __int64 v141; // r8
  unsigned __int64 v142; // r15
  unsigned __int64 v143; // rdx
  int v144; // eax
  unsigned int v145; // edx
  char v146; // al
  unsigned int v147; // eax
  _SLIST_ENTRY *v148; // rax
  char v149; // al
  char v150; // cl
  int v151; // eax
  _SLIST_HEADER *v152; // rax
  __int64 v153; // rax
  int v154; // ebx
  __int64 v155; // rdi
  __int64 v156; // r15
  KIRQL v157; // al
  __int64 v158; // rbx
  unsigned __int64 v159; // rcx
  int v160; // eax
  unsigned __int64 v161; // r8
  unsigned __int64 v162; // r12
  unsigned __int64 v163; // rdx
  __int16 v164; // r11
  unsigned int v165; // r8d
  char v166; // al
  unsigned int v167; // eax
  void *NewNVMePrpListBufferEntry; // r9
  __int64 v169; // r10
  __int64 v170; // r8
  int v171; // eax
  int v172; // eax
  bool v173; // zf
  __int64 v174; // r12
  char v175; // di
  __int64 v176; // rbx
  __int64 v177; // rdx
  __int64 v178; // rbx
  __int64 v179; // rcx
  __int64 v180; // rax
  __int64 v181; // rbx
  __int64 v182; // rcx
  IO_PRIORITY_HINT v183; // eax
  __int64 v184; // rbx
  __int64 v185; // rax
  __int64 v186; // rbx
  __int64 v187; // rcx
  __int64 v188; // rax
  __int64 v189; // rax
  __int64 v191; // [rsp+28h] [rbp-D8h]
  int v192; // [rsp+38h] [rbp-C8h]
  __int64 v193; // [rsp+38h] [rbp-C8h]
  __int64 v194; // [rsp+40h] [rbp-C0h]
  int v195; // [rsp+48h] [rbp-B8h]
  int v196; // [rsp+48h] [rbp-B8h]
  char v197; // [rsp+60h] [rbp-A0h]
  bool v198; // [rsp+60h] [rbp-A0h]
  KIRQL v199; // [rsp+60h] [rbp-A0h]
  bool v200; // [rsp+60h] [rbp-A0h]
  bool v201; // [rsp+60h] [rbp-A0h]
  KIRQL v202; // [rsp+60h] [rbp-A0h]
  char v203; // [rsp+61h] [rbp-9Fh] BYREF
  bool v204; // [rsp+62h] [rbp-9Eh]
  KIRQL v205; // [rsp+63h] [rbp-9Dh]
  unsigned int v206; // [rsp+64h] [rbp-9Ch]
  unsigned int v207; // [rsp+68h] [rbp-98h]
  char v208; // [rsp+6Ch] [rbp-94h] BYREF
  char v209; // [rsp+6Dh] [rbp-93h] BYREF
  __int64 v210; // [rsp+70h] [rbp-90h]
  unsigned __int16 v211; // [rsp+78h] [rbp-88h]
  unsigned int v212; // [rsp+7Ch] [rbp-84h]
  unsigned int v213; // [rsp+80h] [rbp-80h]
  __int64 v214; // [rsp+88h] [rbp-78h]
  __int64 v215; // [rsp+90h] [rbp-70h]
  _SLIST_HEADER *v216; // [rsp+98h] [rbp-68h]
  _SLIST_HEADER *v217; // [rsp+A0h] [rbp-60h]
  _SLIST_HEADER *v218; // [rsp+A8h] [rbp-58h]
  int v219; // [rsp+B0h] [rbp-50h]
  __int16 v220; // [rsp+B4h] [rbp-4Ch] BYREF
  __int16 v221; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v222; // [rsp+C0h] [rbp-40h]
  __int64 v223; // [rsp+C8h] [rbp-38h]
  __int64 v224; // [rsp+D0h] [rbp-30h]
  _DWORD *v225; // [rsp+D8h] [rbp-28h]
  int v226; // [rsp+E0h] [rbp-20h] BYREF
  int v227; // [rsp+E4h] [rbp-1Ch] BYREF
  PVOID IoAttributionHandle; // [rsp+E8h] [rbp-18h] BYREF
  PVOID OpaqueHandle; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v230; // [rsp+F8h] [rbp-8h]
  __int64 v231; // [rsp+100h] [rbp+0h] BYREF
  __int64 v232; // [rsp+108h] [rbp+8h] BYREF
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+110h] [rbp+10h] BYREF
  IO_ATTRIBUTION_INFORMATION v234; // [rsp+130h] [rbp+30h] BYREF

  v3 = *(_QWORD *)(a1 + 1104);
  v4 = a3;
  v5 = a2;
  v206 = a3;
  v6 = a1;
  v217 = a2;
  v224 = a1;
  v207 = 0;
  v7 = *(_QWORD *)(8 * v4 + v3);
  v203 = 0;
  v214 = 8 * v4;
  v222 = v7;
  v8 = *(_DWORD *)(v7 + 64);
  v9 = *(_DWORD *)(a1 + 656);
  v225 = g_CpuInfo;
  v213 = v8;
  v219 = v9;
LABEL_2:
  v10 = v8;
  while ( 1 )
  {
    v11 = *(_QWORD *)(v7 + 8LL * v8 + 264);
    if ( *(_DWORD *)v11 || *(_DWORD *)(v11 + 48) != *(_DWORD *)(v11 + 52) )
    {
      v13 = *(_DWORD *)(v6 + 136) & 2;
      IoAttributionHandle = 0LL;
      v14 = KfRaiseIrql(2u);
      do
      {
        v15 = *(unsigned int *)(v11 + 52);
        if ( (_DWORD)v15 == *(_DWORD *)(v11 + 48) )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)v11, 0, 1) == 1 )
          {
            v97 = *(_QWORD *)(v11 + 24);
            if ( *(_BYTE *)(*(_QWORD *)(v11 + 16) + 20LL) == 1 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v97 + 956));
            }
            else
            {
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v97 + 16) + 952LL));
            }
          }
          KeLowerIrql(v14);
          v25 = v206;
          v26 = -2147483622;
          goto LABEL_175;
        }
        v16 = 0;
        if ( (unsigned int)(v15 + 1) < *(_DWORD *)(*(_QWORD *)(v11 + 16) + 4LL) )
        {
          v16 = v15 + 1;
        }
      }
      while ( (_DWORD)v15 != _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 52), v16, v15) );
      do
      {
        v17 = _InterlockedExchange64((volatile __int64 *)(8 * v15 + *(_QWORD *)(v11 + 56)), 0LL);
      }
      while ( !v17 );
      if ( !*(_DWORD *)(*(_QWORD *)(v11 + 16) + 16LL)
        && (*(_DWORD *)v11 == 2
         || ExQueryDepthSList((PSLIST_HEADER)(*(_QWORD *)(v11 + 32) + 16LL * *(unsigned int *)(v11 + 8)))) )
      {
        if ( *(_DWORD *)(v11 + 48) == *(_DWORD *)(v11 + 52)
          || ((v18 = *(_DWORD *)(v11 + 48), v19 = *(_DWORD *)(v11 + 52), v18 != v19)
            ? (v18 <= v19
             ? ((v21 = *(_QWORD *)(v11 + 24), *(_BYTE *)(*(_QWORD *)(v11 + 16) + 20LL))
              ? (v22 = *(_QWORD *)(v21 + 1024))
              : (v22 = *(_QWORD *)(v21 + 256)),
                v20 = *(_DWORD *)(v22 + 4) - v19 + v18)
             : (v20 = v18 - v19))
            : (v20 = 0),
              v20 <= *(_DWORD *)(*(_QWORD *)(v11 + 16) + 8LL)) )
        {
          if ( !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v11 + 16) + 16LL), 1, 0) )
          {
            v23 = *(_QWORD *)(v11 + 24);
            if ( *(_BYTE *)(*(_QWORD *)(v11 + 16) + 20LL) )
            {
              IoQueueWorkItem(
                *(PIO_WORKITEM *)(v23 + 1032),
                (PIO_WORKITEM_ROUTINE)NvmeControllerRefillShadowQueueRoutine,
                DelayedWorkQueue,
                *(PVOID *)(v11 + 24));
            }
            else
            {
              KeSetEvent((PRKEVENT)(v23 + 480), 0, 0);
            }
          }
        }
      }
      KeLowerIrql(v14);
      if ( v13 )
      {
        v24 = NvmeNamespaceProcessRequest(*(_QWORD *)(v11 + 24), (_IRP *)v17, v206);
        v25 = v206;
        v26 = v24;
        goto LABEL_163;
      }
      if ( IoGetIoAttributionHandle((PIRP)v17, &IoAttributionHandle) >= 0 )
      {
        v27 = IoAttributionHandle;
        memset(&AttributionInformation, 0, sizeof(AttributionInformation));
        AttributionInformation.Version = 1;
        AttributionInformation.Flags.AllFlags = **(unsigned __int8 **)(v17 + 184) | 0x200;
        AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
        IoRecordIoAttribution(v27, &AttributionInformation);
      }
      v28 = *(_QWORD *)(v11 + 24);
      v29 = *(char **)(v17 + 184);
      v30 = 0;
      v208 = 0;
      v31 = 0;
      v220 = 0;
      v32 = (__int64)v5;
      v33 = *(_QWORD *)(v28 + 16);
      v34 = 0LL;
      v231 = 0LL;
      v35 = 0LL;
      v226 = 0;
      v36 = *((_QWORD *)v29 + 1);
      v37 = v36;
      v38 = HIDWORD(*(_QWORD *)(v33 + 136));
      LOBYTE(v38) = v38 & 1;
      v218 = v5;
      v210 = 0LL;
      v26 = 0;
      v211 = 0;
      v203 = 0;
      v205 = 0;
      v212 = 0;
      v223 = v33;
      v215 = v38;
      if ( v36 == 0x8765432100000003uLL )
      {
        v35 = *((_QWORD *)v29 + 3);
        v210 = v35;
      }
      else if ( v36 == 0xFEDCBA9000000000uLL )
      {
        v34 = *((_QWORD *)v29 + 3);
      }
      if ( (unsigned int)(*(_DWORD *)(v28 + 96) - 5) <= 1 )
      {
        v208 = 1;
        v26 = -1073741810;
        if ( v35 )
        {
          v25 = v206;
          goto LABEL_121;
        }
        goto LABEL_128;
      }
      v39 = *(_QWORD *)(v33 + 128);
      v197 = *v29;
      v204 = *v29 == 3;
      LODWORD(v216) = *(_DWORD *)(v39 + 200);
      if ( v210 )
      {
        v35 = v210;
        v25 = v206;
LABEL_44:
        v40 = v35;
        while ( 2 )
        {
          if ( v40 )
          {
LABEL_46:
            v41 = _InterlockedCompareExchange((volatile signed __int32 *)(v40 + 104), 4, 3);
            if ( (_BYTE)v38 )
            {
              if ( v41 != 3 && _InterlockedCompareExchange((volatile signed __int32 *)(v40 + 104), 4, 1) != 1 )
              {
                goto LABEL_59;
              }
            }
            else if ( v41 != 3 )
            {
              if ( *(_DWORD *)(v40 + 104) == 1 )
              {
                LOWORD(v30) = v30 + 1;
                v212 = v30;
              }
LABEL_59:
              v40 = *(_QWORD *)(v40 + 96);
              if ( !(_WORD)v30 )
              {
                continue;
              }
              if ( !v40 )
              {
                v30 = 0;
                v212 = 0;
                goto LABEL_44;
              }
              goto LABEL_46;
            }
            v42 = NvmeSendSplitIo(v40, v25, v32, 0LL, (bool *)&v208, &v231, &v226, &v220, v31);
            v26 = v42;
            if ( v42 == 259 )
            {
              v43 = *(_QWORD *)(v28 + 16);
              v218 = 0LL;
              ++v211;
              v32 = 0LL;
              v44 = v211 % (unsigned int)*(unsigned __int8 *)(v43 + 1730);
              v203 = 1;
              v31 = v44 == 0;
              v205 = v44 == 0;
            }
            else
            {
              if ( v42 == -2147483631 )
              {
                _InterlockedCompareExchange((volatile signed __int32 *)(v40 + 104), 3, 4);
                NvmeNamespaceQueueIo(v28, *(_IRP **)(v40 + 24), v25);
                goto LABEL_162;
              }
              if ( !*(_WORD *)(v40 + 34) )
              {
                v35 = v210;
                v208 = 1;
                break;
              }
              if ( v208 )
              {
                v35 = v210;
                break;
              }
              v32 = (__int64)v218;
              v31 = v205;
            }
            v35 = v210;
            v30 = v212;
            LOBYTE(v38) = v215;
            goto LABEL_59;
          }
          break;
        }
LABEL_121:
        _interlockedbittestandreset((volatile signed __int32 *)(v35 + 108), 0);
        goto LABEL_122;
      }
      if ( (_BYTE)v38 )
      {
        v46 = *((_QWORD *)v29 + 3);
LABEL_96:
        if ( v37 )
        {
          v69 = *(unsigned int *)(v28 + 64);
          if ( !(v37 % (unsigned int)v69) )
          {
            v70 = v46 / v69;
            if ( !(v46 % v69) )
            {
              v71 = *(_QWORD *)(v28 + 432);
              v72 = v37 / (unsigned int)v69;
              if ( v70 < v71 && v71 - v70 >= v37 / (unsigned int)v69 )
              {
                if ( v37 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 16) + 128LL) + 200LL)
                  || (v73 = *(_DWORD *)(v28 + 428)) != 0
                  && (v37 > v73
                   || ((v74 = *(_BYTE *)(v28 + 427)) == 0
                     ? (LODWORD(v76) = v37 / v73, v75 = (v37 % v73 - 1LL + v73 + v46 % v73) / v73)
                     : (v75 = ((v37 & (v73 - 1)) + v73 + (unsigned __int64)((v73 - 1) & (unsigned int)v46) - 1) >> v74,
                        v76 = (unsigned __int64)v37 >> *(_BYTE *)(v28 + 427)),
                       (unsigned int)(v76 + v75) > 1)) )
                {
                  v81 = NvmeSplitIoParallel(v28, (_IRP *)v17, v204, v37, v46, (int)v216, v206, v217, 0LL, &v203);
                  v35 = v210;
                  v26 = v81;
                  v25 = v206;
                }
                else
                {
                  NVMePrpListBufferEntry = 0LL;
                  if ( ((v37
                       + ((*(_DWORD *)(*(_QWORD *)(v17 + 8) + 32LL) + *(_DWORD *)(*(_QWORD *)(v17 + 8) + 44LL)) & 0xFFF)
                       + 4095LL) & 0xFFFFFFFFFFFFF000uLL) > 0x2000 )
                  {
                    NVMePrpListBufferEntry = GetNVMePrpListBufferEntry(*(_QWORD *)(v28 + 16), v206);
                    if ( !NVMePrpListBufferEntry )
                    {
                      NVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(v28 + 16), v206);
                      if ( !NVMePrpListBufferEntry )
                      {
                        v25 = v206;
                        NvmeNamespaceQueueIo(v28, (_IRP *)v17, v206);
                        v26 = -2147483631;
                        goto LABEL_162;
                      }
                    }
                  }
                  v78 = *(_QWORD *)(v28 + 16);
                  if ( (*(_BYTE *)(v78 + 136) & 2) != 0 )
                  {
                    v79 = *(_QWORD *)(v78 + 728) + 192LL * v206;
                  }
                  else
                  {
                    v79 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v78 + 872) + 2LL * v206)
                        + *(_QWORD *)(v78 + 728)
                        - 192LL;
                  }
                  v193 = v46;
                  v25 = v206;
                  LOBYTE(v191) = 0;
                  v80 = NvmeSubmitIoToSQ(
                          v28,
                          (_IRP *)v17,
                          v79,
                          (__int64)NVMePrpListBufferEntry,
                          v206,
                          v191,
                          v37,
                          v193,
                          v70,
                          v72,
                          v204,
                          0LL);
                  v35 = v210;
                  v26 = v80;
                }
LABEL_122:
                v82 = v26 == 0;
                if ( v26 >= 0 )
                {
                  goto LABEL_125;
                }
LABEL_123:
                if ( v26 == -2147483631 )
                {
                  v82 = 0;
LABEL_125:
                  if ( !v82 )
                  {
                    goto LABEL_162;
                  }
                }
LABEL_129:
                if ( v34 )
                {
                  v83 = *(_QWORD *)(v34 + 24);
                  if ( v83 )
                  {
                    v84 = *(_BYTE *)(v34 + 126);
                    v85 = *(_QWORD *)(*(_QWORD *)(v28 + 16) + 128LL);
                    v199 = KfRaiseIrql(2u);
                    (*(void (__fastcall **)(_QWORD, __int64, bool))(*(_QWORD *)(*(_QWORD *)(v85 + 1144) + 8LL) + 96LL))(
                      *(_QWORD *)(v85 + 1144),
                      v83,
                      (v84 & 1) == 0);
                    if ( v199 < 2u )
                    {
                      KeLowerIrql(v199);
                    }
                    v25 = v206;
                  }
                  v86 = *(_QWORD *)(v34 + 88);
                  v87 = v214;
                  if ( v86 )
                  {
                    v88 = *(_QWORD *)(v28 + 16);
                    *(_QWORD *)(v86 + 88) = 0LL;
                    *(_DWORD *)(v86 + 108) = 0;
                    *(_DWORD *)(v86 + 104) = 0;
                    ExpInterlockedPushEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v88 + 888) + v87), (PSLIST_ENTRY)v86);
                  }
                  FreeNVMeSGLBufferContext(*(_QWORD *)(v28 + 16), v34, 1);
                  if ( FeatureFixFUAForReadIoPerf && IoGetIoPriorityHint((PIRP)v17) > IoPriorityLow )
                  {
                    _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v28 + 680) + v87));
                  }
                  *(_DWORD *)(v17 + 48) = v26;
                  IofCompleteRequest((PIRP)v17, 0);
                  v89 = *(_QWORD *)(v28 + 128);
                  if ( !*(_BYTE *)v89
                    && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v89 + 24) + v87), 0xFFFFFFFF) == 1 )
                  {
                    v90 = *(_QWORD *)(*(_QWORD *)(v28 + 16) + 128LL);
                    if ( !NvmeNamespaceCheckAndAcquirePoFx(v28) )
                    {
                      goto LABEL_143;
                    }
                    goto LABEL_142;
                  }
                  goto LABEL_162;
                }
                if ( v35 )
                {
                  if ( v208 )
                  {
                    FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD **)(v28 + 16), v35);
                    FreeNVMeChainedIoSplitContext(*(_QWORD *)(v28 + 16), v25, v210, (_IRP *)v17);
                    if ( FeatureFixFUAForReadIoPerf )
                    {
                      IoPriorityHint = IoGetIoPriorityHint((PIRP)v17);
                      v93 = v214;
                      if ( IoPriorityHint > IoPriorityLow )
                      {
                        _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v28 + 680) + v214));
                      }
                    }
                    else
                    {
                      v93 = v214;
                    }
                    *(_DWORD *)(v17 + 48) = v26;
                    IofCompleteRequest((PIRP)v17, 0);
                    v94 = *(_QWORD *)(v28 + 128);
                    if ( !*(_BYTE *)v94
                      && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v94 + 24) + v93), 0xFFFFFFFF) == 1 )
                    {
                      v90 = *(_QWORD *)(*(_QWORD *)(v28 + 16) + 128LL);
                      if ( !NvmeNamespaceCheckAndAcquirePoFx(v28) )
                      {
LABEL_143:
                        v91 = *(_QWORD *)(v90 + 160);
                        if ( *(_BYTE *)v91 != 1 )
                        {
                          goto LABEL_162;
                        }
                        goto LABEL_161;
                      }
LABEL_142:
                      PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v28 + 128) + 8LL), 0, 2u);
                      NvmeNamespaceReleasePoFx(v28);
                      goto LABEL_143;
                    }
                  }
LABEL_162:
                  v7 = v222;
                  v9 = v219;
LABEL_163:
                  v8 = v213;
                  if ( v26 == 259 )
                  {
                    goto LABEL_164;
                  }
LABEL_175:
                  if ( !v203 )
                  {
                    if ( v26 == -2147483631 )
                    {
                      return 1;
                    }
                    if ( v26 == -2147483622 )
                    {
                      if ( v9 == 1 )
                      {
                        v5 = v217;
                        v6 = v224;
                        goto LABEL_180;
                      }
                      goto LABEL_165;
                    }
                  }
LABEL_164:
                  if ( v9 == 1 )
                  {
                    goto LABEL_168;
                  }
LABEL_165:
                  if ( ++v8 >= *(_DWORD *)(v7 + 4) )
                  {
                    v8 = 0;
                  }
                  v213 = v8;
LABEL_168:
                  if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
                  {
                    return 1;
                  }
                  v5 = v217;
                  v6 = v224;
                  goto LABEL_2;
                }
LABEL_69:
                if ( FeatureFixFUAForReadIoPerf )
                {
                  v48 = IoGetIoPriorityHint((PIRP)v17);
                  v49 = v214;
                  if ( v48 > IoPriorityLow )
                  {
                    _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v28 + 680) + v214));
                  }
                }
                else
                {
                  v49 = v214;
                }
                *(_DWORD *)(v17 + 48) = v26;
                IofCompleteRequest((PIRP)v17, 0);
                v95 = *(_QWORD *)(v28 + 128);
                if ( !*(_BYTE *)v95
                  && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v95 + 24) + v49), 0xFFFFFFFF) == 1 )
                {
                  v96 = *(_QWORD *)(*(_QWORD *)(v28 + 16) + 128LL);
                  if ( NvmeNamespaceCheckAndAcquirePoFx(v28) )
                  {
                    PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v28 + 128) + 8LL), 0, 2u);
                    NvmeNamespaceReleasePoFx(v28);
                  }
                  v91 = *(_QWORD *)(v96 + 160);
                  if ( *(_BYTE *)v91 == 1 )
                  {
LABEL_161:
                    PoFxIdleComponent(**(POHANDLE **)(v91 + 8), 0, 2u);
                    goto LABEL_162;
                  }
                }
                goto LABEL_162;
              }
            }
          }
          v35 = v210;
          v26 = -1073741811;
        }
        else
        {
          v35 = v210;
          v26 = 0;
        }
LABEL_128:
        v25 = v206;
        goto LABEL_129;
      }
      if ( v34 )
      {
        v45 = v217;
        v46 = *(_QWORD *)(v34 + 96);
        v37 = *(_DWORD *)(v34 + 116);
        *(_QWORD *)(v34 + 64) = 0LL;
        *(_QWORD *)(v34 + 72) = v45;
        goto LABEL_96;
      }
      v47 = *((_QWORD *)v29 + 3);
      if ( !(_DWORD)v36 )
      {
LABEL_68:
        v25 = v206;
        goto LABEL_69;
      }
      v50 = *(unsigned int *)(v28 + 64);
      if ( (unsigned int)v36 % (unsigned int)v50
        || (v51 = v47 / v50, v47 % v50)
        || (v52 = *(_QWORD *)(v28 + 432), LODWORD(v215) = (unsigned int)v36 / (unsigned int)v50, v51 >= v52)
        || v52 - v51 < (unsigned int)v36 / (unsigned int)v50 )
      {
        v26 = -1073741811;
        goto LABEL_68;
      }
      v53 = (int)v216;
      if ( (unsigned int)v36 <= (unsigned int)v216 )
      {
        v54 = *(_DWORD *)(v28 + 428);
        if ( !v54 )
        {
LABEL_83:
          NVMeSGLBufferContext = GetNVMeSGLBufferContext(v33, v206);
          v34 = (__int64)NVMeSGLBufferContext;
          if ( NVMeSGLBufferContext )
          {
            *((_QWORD *)&NVMeSGLBufferContext[2].Next + 1) = v17;
            v58 = *((_BYTE *)&NVMeSGLBufferContext[7].Next + 14);
            *(_QWORD *)(v34 + 96) = v47;
            v59 = v58 & 0xFE | (v197 == 3);
            *(_QWORD *)(v34 + 32) = v28;
            v60 = v215;
            *(_BYTE *)(v34 + 126) = v59;
            *(_QWORD *)(v34 + 64) = 0LL;
            *(_QWORD *)(v34 + 72) = v217;
            *(_DWORD *)(v34 + 112) = v60;
            *(_QWORD *)(v34 + 104) = v51;
            *(_DWORD *)(v34 + 116) = v36;
            *(_QWORD *)(v34 + 56) = *((_QWORD *)v29 + 3);
            v61 = *((_QWORD *)v29 + 1);
            *((_QWORD *)v29 + 3) = v34;
            *(_QWORD *)(v34 + 48) = v61;
            *((_QWORD *)v29 + 1) = 0xFEDCBA9000000000uLL;
            v62 = *(unsigned __int16 *)(v34 + 124);
            v63 = *(_QWORD *)(v34 + 16);
            v64 = *(_QWORD *)(*(_QWORD *)(v17 + 8) + 32LL) + *(unsigned int *)(*(_QWORD *)(v17 + 8) + 44LL);
            *(_QWORD *)(v34 + 80) = v64;
            v223 = *(_QWORD *)(v17 + 8);
            v218 = *(_SLIST_HEADER **)(v28 + 16);
            v215 = v64;
            v65 = KfRaiseIrql(2u);
            v195 = v62;
            v66 = v223;
            Alignment = v218[8].Alignment;
            v205 = v65;
            v198 = v197 != 3;
            LOBYTE(v192) = v198;
            v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int, __int64, int))(*(_QWORD *)(*(_QWORD *)(Alignment + 1144) + 8LL) + 112LL))(
                    *(_QWORD *)(Alignment + 1144),
                    *(_QWORD *)(Alignment + 8),
                    v223,
                    v64,
                    v36,
                    NvmeContinueScatterGatherProcessIO,
                    v34,
                    v192,
                    v63,
                    v195);
            if ( v26 == -1073741789 )
            {
              LOBYTE(v192) = v198;
              v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int))(*(_QWORD *)(*(_QWORD *)(v218[8].Alignment + 1144) + 8LL) + 88LL))(
                      *(_QWORD *)(v218[8].Alignment + 1144),
                      *(_QWORD *)(v218[8].Alignment + 8),
                      v66,
                      v215,
                      v36,
                      NvmeContinueScatterGatherProcessIO,
                      v34,
                      v192);
            }
            if ( v205 < 2u )
            {
              KeLowerIrql(v205);
            }
            v25 = v206;
            if ( v26 >= 0 )
            {
              v26 = 259;
              goto LABEL_162;
            }
            v35 = v210;
            goto LABEL_123;
          }
          v26 = -1073741670;
          goto LABEL_68;
        }
        if ( (unsigned int)v36 <= v54 )
        {
          v55 = *(_BYTE *)(v28 + 427);
          if ( v55 )
          {
            v56 = ((unsigned __int64)(unsigned int)v36 >> v55)
                + ((((unsigned int)v36 & (v54 - 1)) + v54 + (unsigned __int64)((unsigned int)v47 & (v54 - 1)) - 1) >> v55);
          }
          else
          {
            v56 = (unsigned int)v36 / v54 + ((unsigned int)v36 % v54 + v54 + v47 % v54 - 1) / v54;
            v33 = v223;
          }
          if ( v56 <= 1 )
          {
            goto LABEL_83;
          }
          v53 = (int)v216;
        }
      }
      v25 = v206;
      v68 = NvmeSplitIoParallel(v28, (_IRP *)v17, v204, v36, v47, v53, v206, v217, 0LL, &v203);
      v35 = v210;
      v26 = v68;
      goto LABEL_122;
    }
    if ( v9 == 1 )
    {
      break;
    }
    v12 = v8 + 1;
    v8 = 0;
    if ( v12 < *(_DWORD *)(v7 + 4) )
    {
      v8 = v12;
    }
    if ( v10 == v8 )
    {
      break;
    }
    v213 = v8;
  }
  v25 = v206;
LABEL_180:
  v98 = v225;
  *(_DWORD *)(v7 + 64) = v8;
  if ( !v98[3] )
  {
    return 1;
  }
  v99 = v207;
  while ( 2 )
  {
    if ( v99 == v25 )
    {
      goto LABEL_366;
    }
    v100 = *(_QWORD *)(v6 + 1104);
    v214 = 8LL * v99;
    v101 = *(_QWORD *)(v214 + v100);
    v230 = v101;
    v102 = *(_DWORD *)(v101 + 64);
    v212 = v102;
    while ( 2 )
    {
      v103 = v102;
LABEL_185:
      v104 = *(_QWORD *)(v101 + 8LL * v102 + 264);
      if ( *(_DWORD *)v104 || *(_DWORD *)(v104 + 48) != *(_DWORD *)(v104 + 52) )
      {
        v106 = *(_DWORD *)(v6 + 136) & 2;
        OpaqueHandle = 0LL;
        v107 = KfRaiseIrql(2u);
        do
        {
          v108 = *(unsigned int *)(v104 + 52);
          if ( (_DWORD)v108 == *(_DWORD *)(v104 + 48) )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)v104, 0, 1) == 1 )
            {
              v189 = *(_QWORD *)(v104 + 24);
              if ( *(_BYTE *)(*(_QWORD *)(v104 + 16) + 20LL) == 1 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v189 + 956));
              }
              else
              {
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v189 + 16) + 952LL));
              }
            }
            KeLowerIrql(v107);
            v117 = -2147483622;
            goto LABEL_360;
          }
          v109 = 0;
          if ( (unsigned int)(v108 + 1) < *(_DWORD *)(*(_QWORD *)(v104 + 16) + 4LL) )
          {
            v109 = v108 + 1;
          }
        }
        while ( (_DWORD)v108 != _InterlockedCompareExchange((volatile signed __int32 *)(v104 + 52), v109, v108) );
        do
        {
          v110 = _InterlockedExchange64((volatile __int64 *)(8 * v108 + *(_QWORD *)(v104 + 56)), 0LL);
        }
        while ( !v110 );
        if ( !*(_DWORD *)(*(_QWORD *)(v104 + 16) + 16LL)
          && (*(_DWORD *)v104 == 2
           || ExQueryDepthSList((PSLIST_HEADER)(*(_QWORD *)(v104 + 32) + 16LL * *(unsigned int *)(v104 + 8)))) )
        {
          if ( *(_DWORD *)(v104 + 48) == *(_DWORD *)(v104 + 52)
            || ((v111 = *(_DWORD *)(v104 + 48), v112 = *(_DWORD *)(v104 + 52), v111 != v112)
              ? (v111 <= v112
               ? ((v114 = *(_QWORD *)(v104 + 24), *(_BYTE *)(*(_QWORD *)(v104 + 16) + 20LL))
                ? (v115 = *(_QWORD *)(v114 + 1024))
                : (v115 = *(_QWORD *)(v114 + 256)),
                  v113 = *(_DWORD *)(v115 + 4) - v112 + v111)
               : (v113 = v111 - v112))
              : (v113 = 0),
                v113 <= *(_DWORD *)(*(_QWORD *)(v104 + 16) + 8LL)) )
          {
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v104 + 16) + 16LL), 1, 0) )
            {
              v116 = *(_QWORD *)(v104 + 24);
              if ( *(_BYTE *)(*(_QWORD *)(v104 + 16) + 20LL) )
              {
                IoQueueWorkItem(
                  *(PIO_WORKITEM *)(v116 + 1032),
                  (PIO_WORKITEM_ROUTINE)NvmeControllerRefillShadowQueueRoutine,
                  DelayedWorkQueue,
                  *(PVOID *)(v104 + 24));
              }
              else
              {
                KeSetEvent((PRKEVENT)(v116 + 480), 0, 0);
              }
            }
          }
        }
        KeLowerIrql(v107);
        if ( v106 )
        {
          v117 = NvmeNamespaceProcessRequest(*(_QWORD *)(v104 + 24), (_IRP *)v110, v99);
          goto LABEL_331;
        }
        if ( IoGetIoAttributionHandle((PIRP)v110, &OpaqueHandle) >= 0 )
        {
          v118 = OpaqueHandle;
          memset(&v234, 0, sizeof(v234));
          v234.Version = 1;
          v234.Flags.AllFlags = **(unsigned __int8 **)(v110 + 184) | 0x200;
          v234.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&v234.CurrentTime);
          IoRecordIoAttribution(v118, &v234);
        }
        v119 = *(_QWORD *)(v104 + 24);
        v120 = *(_QWORD *)(v110 + 184);
        v121 = 0;
        v209 = 0;
        v122 = 0;
        v221 = 0;
        v123 = (__int64)v5;
        v124 = *(_QWORD *)(v119 + 16);
        v125 = 0LL;
        v232 = 0LL;
        v126 = 0LL;
        v227 = 0;
        v127 = *(_QWORD *)(v120 + 8);
        v128 = v127;
        v129 = (_SLIST_HEADER *)HIDWORD(*(_QWORD *)(v124 + 136));
        LOBYTE(v129) = (unsigned __int8)v129 & 1;
        v216 = v5;
        v210 = 0LL;
        v117 = 0;
        v211 = 0;
        v203 = 0;
        v200 = 0;
        v213 = 0;
        v222 = v124;
        v218 = v129;
        if ( v127 == 0x8765432100000003uLL )
        {
          v126 = *(_QWORD *)(v120 + 24);
          v210 = v126;
        }
        else if ( v127 == 0xFEDCBA9000000000uLL )
        {
          v125 = *(_QWORD *)(v120 + 24);
        }
        if ( (unsigned int)(*(_DWORD *)(v119 + 96) - 5) <= 1 )
        {
          v209 = 1;
          v117 = -1073741810;
          if ( v126 )
          {
            v99 = v207;
            goto LABEL_306;
          }
          goto LABEL_313;
        }
        v130 = *(_QWORD *)(v124 + 128);
        v205 = *(_BYTE *)v120;
        v204 = v205 == 3;
        LODWORD(v215) = *(_DWORD *)(v130 + 200);
        if ( v210 )
        {
          v126 = v210;
          v99 = v207;
LABEL_227:
          v131 = v126;
          while ( 2 )
          {
            if ( v131 )
            {
LABEL_229:
              v132 = _InterlockedCompareExchange((volatile signed __int32 *)(v131 + 104), 4, 3);
              if ( (_BYTE)v129 )
              {
                if ( v132 != 3 && _InterlockedCompareExchange((volatile signed __int32 *)(v131 + 104), 4, 1) != 1 )
                {
                  goto LABEL_242;
                }
              }
              else if ( v132 != 3 )
              {
                if ( *(_DWORD *)(v131 + 104) == 1 )
                {
                  LOWORD(v121) = v121 + 1;
                  v213 = v121;
                }
LABEL_242:
                v131 = *(_QWORD *)(v131 + 96);
                if ( !(_WORD)v121 )
                {
                  continue;
                }
                if ( !v131 )
                {
                  v121 = 0;
                  v213 = 0;
                  goto LABEL_227;
                }
                goto LABEL_229;
              }
              v133 = NvmeSendSplitIo(v131, v99, v123, 0LL, (bool *)&v209, &v232, &v227, &v221, v122);
              v117 = v133;
              if ( v133 == 259 )
              {
                v134 = *(_QWORD *)(v119 + 16);
                v216 = 0LL;
                ++v211;
                v123 = 0LL;
                v135 = v211 % (unsigned int)*(unsigned __int8 *)(v134 + 1730);
                v203 = 1;
                v122 = v135 == 0;
                v200 = v135 == 0;
              }
              else
              {
                if ( v133 == -2147483631 )
                {
                  _InterlockedCompareExchange((volatile signed __int32 *)(v131 + 104), 3, 4);
                  NvmeNamespaceQueueIo(v119, *(_IRP **)(v131 + 24), v99);
                  goto LABEL_330;
                }
                if ( !*(_WORD *)(v131 + 34) )
                {
                  v126 = v210;
                  v209 = 1;
                  break;
                }
                if ( v209 )
                {
                  v126 = v210;
                  break;
                }
                v123 = (__int64)v216;
                v122 = v200;
              }
              v126 = v210;
              v121 = v213;
              LOBYTE(v129) = (_BYTE)v218;
              goto LABEL_242;
            }
            break;
          }
LABEL_306:
          _interlockedbittestandreset((volatile signed __int32 *)(v126 + 108), 0);
          goto LABEL_307;
        }
        if ( (_BYTE)v129 )
        {
          v137 = *(_QWORD *)(v120 + 24);
LABEL_279:
          if ( !v128 )
          {
            v126 = v210;
            v117 = 0;
LABEL_313:
            v99 = v207;
            goto LABEL_314;
          }
          v161 = *(unsigned int *)(v119 + 64);
          if ( v128 % (unsigned int)v161
            || (v162 = v137 / v161, v137 % v161)
            || (v163 = *(_QWORD *)(v119 + 432),
                v164 = v128 / (unsigned int)v161,
                LODWORD(v216) = v128 / (unsigned int)v161,
                v162 >= v163)
            || v163 - v162 < v128 / (unsigned int)v161 )
          {
            v126 = v210;
            v117 = -1073741811;
            goto LABEL_313;
          }
          if ( v128 <= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v119 + 16) + 128LL) + 200LL) )
          {
            v165 = *(_DWORD *)(v119 + 428);
            if ( !v165 )
            {
LABEL_293:
              NewNVMePrpListBufferEntry = 0LL;
              if ( ((v128
                   + ((*(_DWORD *)(*(_QWORD *)(v110 + 8) + 32LL) + *(_DWORD *)(*(_QWORD *)(v110 + 8) + 44LL)) & 0xFFF)
                   + 4095LL) & 0xFFFFFFFFFFFFF000uLL) > 0x2000 )
              {
                NewNVMePrpListBufferEntry = GetNVMePrpListBufferEntry(*(_QWORD *)(v119 + 16), v207);
                if ( !NewNVMePrpListBufferEntry )
                {
                  NewNVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(v119 + 16), v207);
                  if ( !NewNVMePrpListBufferEntry )
                  {
                    v99 = v207;
                    NvmeNamespaceQueueIo(v119, (_IRP *)v110, v207);
                    v117 = -2147483631;
                    goto LABEL_330;
                  }
                }
                v164 = (__int16)v216;
              }
              v169 = *(_QWORD *)(v119 + 16);
              if ( (*(_BYTE *)(v169 + 136) & 2) != 0 )
              {
                v170 = *(_QWORD *)(v169 + 728) + 192LL * v207;
              }
              else
              {
                v170 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v169 + 872) + 2LL * v207)
                     + *(_QWORD *)(v169 + 728)
                     - 192LL;
              }
              v194 = v162;
              v99 = v207;
              LOBYTE(v191) = 0;
              v171 = NvmeSubmitIoToSQ(
                       v119,
                       (_IRP *)v110,
                       v170,
                       (__int64)NewNVMePrpListBufferEntry,
                       v207,
                       v191,
                       v128,
                       v137,
                       v194,
                       v164,
                       v204,
                       0LL);
              v126 = v210;
              v117 = v171;
LABEL_307:
              v173 = v117 == 0;
              if ( v117 >= 0 )
              {
LABEL_310:
                if ( !v173 )
                {
                  goto LABEL_330;
                }
LABEL_314:
                if ( v125 )
                {
                  v174 = *(_QWORD *)(v125 + 24);
                  if ( v174 )
                  {
                    v175 = *(_BYTE *)(v125 + 126);
                    v176 = *(_QWORD *)(*(_QWORD *)(v119 + 16) + 128LL);
                    v202 = KfRaiseIrql(2u);
                    (*(void (__fastcall **)(_QWORD, __int64, bool))(*(_QWORD *)(*(_QWORD *)(v176 + 1144) + 8LL) + 96LL))(
                      *(_QWORD *)(v176 + 1144),
                      v174,
                      (v175 & 1) == 0);
                    if ( v202 < 2u )
                    {
                      KeLowerIrql(v202);
                    }
                  }
                  v177 = *(_QWORD *)(v125 + 88);
                  v178 = v214;
                  if ( v177 )
                  {
                    v179 = *(_QWORD *)(v119 + 16);
                    *(_QWORD *)(v177 + 88) = 0LL;
                    *(_DWORD *)(v177 + 108) = 0;
                    *(_DWORD *)(v177 + 104) = 0;
                    ExpInterlockedPushEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v179 + 888) + v178), (PSLIST_ENTRY)v177);
                  }
                  FreeNVMeSGLBufferContext(*(_QWORD *)(v119 + 16), v125, 1);
                  if ( FeatureFixFUAForReadIoPerf && IoGetIoPriorityHint((PIRP)v110) > IoPriorityLow )
                  {
                    _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v119 + 680) + v178));
                  }
                  *(_DWORD *)(v110 + 48) = v117;
                  IofCompleteRequest((PIRP)v110, 0);
                  v180 = *(_QWORD *)(v119 + 128);
                  if ( !*(_BYTE *)v180
                    && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v180 + 24) + v178), 0xFFFFFFFF) == 1 )
                  {
                    v181 = *(_QWORD *)(*(_QWORD *)(v119 + 16) + 128LL);
                    if ( NvmeNamespaceCheckAndAcquirePoFx(v119) )
                    {
                      PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v119 + 128) + 8LL), 0, 2u);
                      NvmeNamespaceReleasePoFx(v119);
                    }
                    v182 = *(_QWORD *)(v181 + 160);
                    if ( *(_BYTE *)v182 == 1 )
                    {
                      PoFxIdleComponent(**(POHANDLE **)(v182 + 8), 0, 2u);
                    }
                  }
                  v99 = v207;
                  goto LABEL_330;
                }
                if ( v126 )
                {
                  if ( v209 )
                  {
                    FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD **)(v119 + 16), v126);
                    FreeNVMeChainedIoSplitContext(*(_QWORD *)(v119 + 16), v99, v210, (_IRP *)v110);
                    if ( FeatureFixFUAForReadIoPerf )
                    {
                      v183 = IoGetIoPriorityHint((PIRP)v110);
                      v184 = v214;
                      if ( v183 > IoPriorityLow )
                      {
                        _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v119 + 680) + v214));
                      }
                    }
                    else
                    {
                      v184 = v214;
                    }
                    *(_DWORD *)(v110 + 48) = v117;
                    IofCompleteRequest((PIRP)v110, 0);
                    v185 = *(_QWORD *)(v119 + 128);
                    if ( !*(_BYTE *)v185
                      && _InterlockedExchangeAdd(
                           *(volatile signed __int32 **)(*(_QWORD *)(v185 + 24) + v184),
                           0xFFFFFFFF) == 1 )
                    {
                      v186 = *(_QWORD *)(*(_QWORD *)(v119 + 16) + 128LL);
                      if ( !NvmeNamespaceCheckAndAcquirePoFx(v119) )
                      {
                        goto LABEL_348;
                      }
                      goto LABEL_347;
                    }
                  }
                  goto LABEL_330;
                }
LABEL_252:
                if ( FeatureFixFUAForReadIoPerf )
                {
                  v139 = IoGetIoPriorityHint((PIRP)v110);
                  v140 = v214;
                  if ( v139 > IoPriorityLow )
                  {
                    _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v119 + 680) + v214));
                  }
                }
                else
                {
                  v140 = v214;
                }
                *(_DWORD *)(v110 + 48) = v117;
                IofCompleteRequest((PIRP)v110, 0);
                v188 = *(_QWORD *)(v119 + 128);
                if ( !*(_BYTE *)v188
                  && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v188 + 24) + v140), 0xFFFFFFFF) == 1 )
                {
                  v186 = *(_QWORD *)(*(_QWORD *)(v119 + 16) + 128LL);
                  if ( !NvmeNamespaceCheckAndAcquirePoFx(v119) )
                  {
LABEL_348:
                    v187 = *(_QWORD *)(v186 + 160);
                    if ( *(_BYTE *)v187 == 1 )
                    {
                      PoFxIdleComponent(**(POHANDLE **)(v187 + 8), 0, 2u);
                    }
                    goto LABEL_330;
                  }
LABEL_347:
                  PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v119 + 128) + 8LL), 0, 2u);
                  NvmeNamespaceReleasePoFx(v119);
                  goto LABEL_348;
                }
LABEL_330:
                v101 = v230;
LABEL_331:
                v102 = v212;
                if ( v117 == 259 )
                {
                  goto LABEL_332;
                }
LABEL_360:
                if ( !v203 )
                {
                  if ( v117 == -2147483631 )
                  {
                    return 1;
                  }
                  if ( v117 == -2147483622 )
                  {
                    if ( v219 == 1 )
                    {
                      v5 = v217;
                      v6 = v224;
                      goto LABEL_365;
                    }
                    goto LABEL_333;
                  }
                }
LABEL_332:
                if ( v219 == 1 )
                {
                  goto LABEL_336;
                }
LABEL_333:
                if ( ++v102 >= *(_DWORD *)(v101 + 4) )
                {
                  v102 = 0;
                }
                v212 = v102;
LABEL_336:
                if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
                {
                  return 1;
                }
                v5 = v217;
                v6 = v224;
                continue;
              }
LABEL_308:
              if ( v117 != -2147483631 )
              {
                goto LABEL_314;
              }
              v173 = 0;
              goto LABEL_310;
            }
            if ( v128 <= v165 )
            {
              v166 = *(_BYTE *)(v119 + 427);
              v167 = v166
                   ? ((unsigned __int64)v128 >> v166)
                   + ((((v165 - 1) & v128) + v165 + (unsigned __int64)((v165 - 1) & (unsigned int)v137) - 1) >> v166)
                   : v128 / v165 + (unsigned int)((v128 % v165 - 1LL + v165 + v137 % v165) / v165);
              if ( v167 <= 1 )
              {
                v164 = (__int16)v216;
                goto LABEL_293;
              }
            }
          }
          v99 = v207;
          v172 = NvmeSplitIoParallel(v119, (_IRP *)v110, v204, v128, v137, v215, v207, v217, 0LL, &v203);
          v126 = v210;
          v117 = v172;
          goto LABEL_307;
        }
        if ( v125 )
        {
          v136 = v217;
          v137 = *(_QWORD *)(v125 + 96);
          v128 = *(_DWORD *)(v125 + 116);
          *(_QWORD *)(v125 + 64) = 0LL;
          *(_QWORD *)(v125 + 72) = v136;
          goto LABEL_279;
        }
        v138 = *(_QWORD *)(v120 + 24);
        if ( !(_DWORD)v127 )
        {
LABEL_251:
          v99 = v207;
          goto LABEL_252;
        }
        v141 = *(unsigned int *)(v119 + 64);
        if ( (unsigned int)v127 % (unsigned int)v141
          || (v142 = v138 / v141, v138 % v141)
          || (v143 = *(_QWORD *)(v119 + 432), LODWORD(v216) = (unsigned int)v127 / (unsigned int)v141, v142 >= v143)
          || v143 - v142 < (unsigned int)v127 / (unsigned int)v141 )
        {
          v117 = -1073741811;
          goto LABEL_251;
        }
        v144 = v215;
        if ( (unsigned int)v127 <= (unsigned int)v215 )
        {
          v145 = *(_DWORD *)(v119 + 428);
          if ( !v145 )
          {
LABEL_266:
            v148 = GetNVMeSGLBufferContext(v124, v207);
            v125 = (__int64)v148;
            if ( v148 )
            {
              v82 = v205 == 3;
              *((_QWORD *)&v148[2].Next + 1) = v110;
              v149 = *((_BYTE *)&v148[7].Next + 14);
              *(_QWORD *)(v125 + 96) = v138;
              v150 = v149 & 0xFE | v82;
              *(_QWORD *)(v125 + 32) = v119;
              v151 = (int)v216;
              *(_BYTE *)(v125 + 126) = v150;
              *(_DWORD *)(v125 + 112) = v151;
              v152 = v217;
              *(_QWORD *)(v125 + 64) = 0LL;
              *(_QWORD *)(v125 + 72) = v152;
              *(_QWORD *)(v125 + 104) = v142;
              *(_DWORD *)(v125 + 116) = v127;
              *(_QWORD *)(v125 + 56) = *(_QWORD *)(v120 + 24);
              v153 = *(_QWORD *)(v120 + 8);
              *(_QWORD *)(v120 + 24) = v125;
              *(_QWORD *)(v125 + 48) = v153;
              *(_QWORD *)(v120 + 8) = 0xFEDCBA9000000000uLL;
              v154 = *(unsigned __int16 *)(v125 + 124);
              v155 = *(_QWORD *)(v125 + 16);
              v156 = *(_QWORD *)(*(_QWORD *)(v110 + 8) + 32LL) + *(unsigned int *)(*(_QWORD *)(v110 + 8) + 44LL);
              *(_QWORD *)(v125 + 80) = v156;
              v222 = *(_QWORD *)(v110 + 8);
              v218 = *(_SLIST_HEADER **)(v119 + 16);
              v223 = v156;
              v157 = KfRaiseIrql(2u);
              v196 = v154;
              v158 = v222;
              v159 = v218[8].Alignment;
              LOBYTE(v192) = v205 != 3;
              v204 = v157;
              v201 = v205 != 3;
              v117 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int, __int64, int))(*(_QWORD *)(*(_QWORD *)(v159 + 1144) + 8LL) + 112LL))(
                       *(_QWORD *)(v159 + 1144),
                       *(_QWORD *)(v159 + 8),
                       v222,
                       v156,
                       v127,
                       NvmeContinueScatterGatherProcessIO,
                       v125,
                       v192,
                       v155,
                       v196);
              if ( v117 == -1073741789 )
              {
                LOBYTE(v192) = v201;
                v117 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int))(*(_QWORD *)(*(_QWORD *)(v218[8].Alignment + 1144) + 8LL) + 88LL))(
                         *(_QWORD *)(v218[8].Alignment + 1144),
                         *(_QWORD *)(v218[8].Alignment + 8),
                         v158,
                         v223,
                         v127,
                         NvmeContinueScatterGatherProcessIO,
                         v125,
                         v192);
              }
              if ( (unsigned __int8)v204 < 2u )
              {
                KeLowerIrql(v204);
              }
              v99 = v207;
              if ( v117 >= 0 )
              {
                v117 = 259;
                goto LABEL_330;
              }
              v126 = v210;
              goto LABEL_308;
            }
            v117 = -1073741670;
            goto LABEL_251;
          }
          if ( (unsigned int)v127 <= v145 )
          {
            v146 = *(_BYTE *)(v119 + 427);
            if ( v146 )
            {
              v147 = ((unsigned __int64)(unsigned int)v127 >> v146)
                   + ((((unsigned int)v127 & (v145 - 1)) + v145
                                                         + (unsigned __int64)((v145 - 1) & (unsigned int)v138)
                                                         - 1) >> v146);
            }
            else
            {
              v147 = (unsigned int)v127 / v145 + ((unsigned int)v127 % v145 + v145 + v138 % v145 - 1) / v145;
              v124 = v222;
            }
            if ( v147 <= 1 )
            {
              goto LABEL_266;
            }
            v144 = v215;
          }
        }
        v160 = NvmeSplitIoParallel(v119, (_IRP *)v110, v204, v127, v138, v144, v207, v217, 0LL, &v203);
        v126 = v210;
        v117 = v160;
        v99 = v207;
        goto LABEL_307;
      }
      break;
    }
    if ( v219 != 1 )
    {
      v105 = v102 + 1;
      v102 = 0;
      if ( v105 != *(_DWORD *)(v101 + 4) )
      {
        v102 = v105;
      }
      v212 = v102;
      if ( v103 != v102 )
      {
        goto LABEL_185;
      }
    }
LABEL_365:
    v25 = v206;
    v98 = v225;
LABEL_366:
    v207 = ++v99;
    if ( v99 < v98[3] )
    {
      continue;
    }
    return 1;
  }
}
