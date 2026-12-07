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
  __int64 v75; // r10
  unsigned int v76; // edx
  unsigned __int64 v77; // rax
  unsigned __int64 v78; // r9
  void *NVMePrpListBufferEntry; // r9
  __int64 v80; // r8
  __int64 v81; // r10
  __int64 v82; // r8
  int v83; // eax
  int v84; // eax
  bool v85; // zf
  __int64 v86; // r12
  char v87; // di
  __int64 v88; // rbx
  __int64 v89; // rdx
  __int64 v90; // rbx
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rbx
  __int64 v94; // rcx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  __int64 v96; // rbx
  __int64 v97; // rax
  __int64 v98; // rax
  __int64 v99; // rbx
  __int64 v100; // rax
  _DWORD *v101; // r9
  unsigned int v102; // r12d
  __int64 v103; // rax
  __int64 v104; // r13
  unsigned int v105; // esi
  unsigned int v106; // edx
  __int64 v107; // rdi
  unsigned int v108; // eax
  __int64 v109; // rbx
  KIRQL v110; // r14
  __int64 v111; // r9
  signed __int32 v112; // r8d
  __int64 v113; // rsi
  unsigned int v114; // edx
  unsigned int v115; // r8d
  unsigned int v116; // edx
  __int64 v117; // rcx
  __int64 v118; // rax
  __int64 v119; // rcx
  int v120; // r15d
  PVOID v121; // rbx
  __int64 v122; // r14
  __int64 v123; // rdi
  unsigned int v124; // edx
  char v125; // r9
  __int64 v126; // r11
  __int64 v127; // r10
  __int64 v128; // r13
  __int64 v129; // r8
  __int64 v130; // r12
  unsigned int v131; // ebx
  _SLIST_HEADER *v132; // rcx
  __int64 v133; // rax
  __int64 v134; // rbx
  signed __int32 v135; // eax
  int v136; // eax
  __int64 v137; // rax
  unsigned int v138; // edx
  _SLIST_HEADER *v139; // rax
  unsigned __int64 v140; // rdi
  unsigned __int64 v141; // rbx
  IO_PRIORITY_HINT v142; // eax
  __int64 v143; // rbx
  unsigned __int64 v144; // r8
  unsigned __int64 v145; // r15
  unsigned __int64 v146; // rdx
  int v147; // eax
  unsigned int v148; // edx
  char v149; // al
  unsigned int v150; // eax
  _SLIST_ENTRY *v151; // rax
  char v152; // al
  char v153; // cl
  int v154; // eax
  _SLIST_HEADER *v155; // rax
  __int64 v156; // rax
  int v157; // ebx
  __int64 v158; // rdi
  __int64 v159; // r15
  KIRQL v160; // al
  __int64 v161; // rbx
  unsigned __int64 v162; // rcx
  int v163; // eax
  unsigned __int64 v164; // r8
  unsigned __int64 v165; // r12
  unsigned __int64 v166; // rdx
  __int16 v167; // r11
  unsigned __int64 v168; // r8
  char v169; // al
  unsigned __int64 v170; // r10
  unsigned int v171; // eax
  void *NewNVMePrpListBufferEntry; // r9
  __int64 v173; // r8
  __int64 v174; // r10
  __int64 v175; // r8
  int v176; // eax
  int v177; // eax
  bool v178; // zf
  __int64 v179; // r12
  char v180; // di
  __int64 v181; // rbx
  __int64 v182; // rdx
  __int64 v183; // rbx
  __int64 v184; // rcx
  __int64 v185; // rax
  __int64 v186; // rbx
  __int64 v187; // rcx
  IO_PRIORITY_HINT v188; // eax
  __int64 v189; // rbx
  __int64 v190; // rax
  __int64 v191; // rbx
  __int64 v192; // rcx
  __int64 v193; // rax
  __int64 v194; // rax
  __int64 v196; // [rsp+28h] [rbp-D8h]
  int v197; // [rsp+38h] [rbp-C8h]
  __int64 v198; // [rsp+38h] [rbp-C8h]
  __int64 v199; // [rsp+40h] [rbp-C0h]
  int v200; // [rsp+48h] [rbp-B8h]
  int v201; // [rsp+48h] [rbp-B8h]
  char v202; // [rsp+60h] [rbp-A0h]
  bool v203; // [rsp+60h] [rbp-A0h]
  KIRQL v204; // [rsp+60h] [rbp-A0h]
  bool v205; // [rsp+60h] [rbp-A0h]
  bool v206; // [rsp+60h] [rbp-A0h]
  KIRQL v207; // [rsp+60h] [rbp-A0h]
  char v208; // [rsp+61h] [rbp-9Fh] BYREF
  bool v209; // [rsp+62h] [rbp-9Eh]
  KIRQL v210; // [rsp+63h] [rbp-9Dh]
  unsigned int v211; // [rsp+64h] [rbp-9Ch]
  unsigned int v212; // [rsp+68h] [rbp-98h]
  char v213; // [rsp+6Ch] [rbp-94h] BYREF
  char v214; // [rsp+6Dh] [rbp-93h] BYREF
  __int64 v215; // [rsp+70h] [rbp-90h]
  unsigned __int16 v216; // [rsp+78h] [rbp-88h]
  unsigned int v217; // [rsp+7Ch] [rbp-84h]
  unsigned int v218; // [rsp+80h] [rbp-80h]
  __int64 v219; // [rsp+88h] [rbp-78h]
  __int64 v220; // [rsp+90h] [rbp-70h]
  _SLIST_HEADER *v221; // [rsp+98h] [rbp-68h]
  _SLIST_HEADER *v222; // [rsp+A0h] [rbp-60h]
  _SLIST_HEADER *v223; // [rsp+A8h] [rbp-58h]
  int v224; // [rsp+B0h] [rbp-50h]
  __int16 v225; // [rsp+B4h] [rbp-4Ch] BYREF
  __int16 v226; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v227; // [rsp+C0h] [rbp-40h]
  __int64 v228; // [rsp+C8h] [rbp-38h]
  __int64 v229; // [rsp+D0h] [rbp-30h]
  _DWORD *v230; // [rsp+D8h] [rbp-28h]
  int v231; // [rsp+E0h] [rbp-20h] BYREF
  int v232; // [rsp+E4h] [rbp-1Ch] BYREF
  PVOID IoAttributionHandle; // [rsp+E8h] [rbp-18h] BYREF
  PVOID OpaqueHandle; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v235; // [rsp+F8h] [rbp-8h]
  __int64 v236; // [rsp+100h] [rbp+0h] BYREF
  __int64 v237; // [rsp+108h] [rbp+8h] BYREF
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+110h] [rbp+10h] BYREF
  IO_ATTRIBUTION_INFORMATION v239; // [rsp+130h] [rbp+30h] BYREF

  v3 = *(_QWORD *)(a1 + 1104);
  v4 = a3;
  v5 = a2;
  v211 = a3;
  v6 = a1;
  v222 = a2;
  v229 = a1;
  v212 = 0;
  v7 = *(_QWORD *)(8 * v4 + v3);
  v208 = 0;
  v219 = 8 * v4;
  v227 = v7;
  v8 = *(_DWORD *)(v7 + 64);
  v9 = *(_DWORD *)(a1 + 656);
  v230 = g_CpuInfo;
  v218 = v8;
  v224 = v9;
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
            v100 = *(_QWORD *)(v11 + 24);
            if ( *(_BYTE *)(*(_QWORD *)(v11 + 16) + 20LL) == 1 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v100 + 956));
            }
            else
            {
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v100 + 16) + 952LL));
            }
          }
          KeLowerIrql(v14);
          v25 = v211;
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
                NvmeControllerRefillShadowQueueRoutine,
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
        v24 = NvmeNamespaceProcessRequest(*(_QWORD *)(v11 + 24), v17, v211);
        v25 = v211;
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
      v213 = 0;
      v31 = 0;
      v225 = 0;
      v32 = (__int64)v5;
      v33 = *(_QWORD *)(v28 + 16);
      v34 = 0LL;
      v236 = 0LL;
      v35 = 0LL;
      v231 = 0;
      v36 = *((_QWORD *)v29 + 1);
      v37 = v36;
      v38 = HIDWORD(*(_QWORD *)(v33 + 136));
      LOBYTE(v38) = v38 & 1;
      v223 = v5;
      v215 = 0LL;
      v26 = 0;
      v216 = 0;
      v208 = 0;
      v210 = 0;
      v217 = 0;
      v228 = v33;
      v220 = v38;
      if ( v36 == 0x8765432100000003uLL )
      {
        v35 = *((_QWORD *)v29 + 3);
        v215 = v35;
      }
      else if ( v36 == 0xFEDCBA9000000000uLL )
      {
        v34 = *((_QWORD *)v29 + 3);
      }
      if ( (unsigned int)(*(_DWORD *)(v28 + 96) - 5) <= 1 )
      {
        v213 = 1;
        v26 = -1073741810;
        if ( v35 )
        {
          v25 = v211;
          goto LABEL_121;
        }
        goto LABEL_128;
      }
      v39 = *(_QWORD *)(v33 + 128);
      v202 = *v29;
      v209 = *v29 == 3;
      LODWORD(v221) = *(_DWORD *)(v39 + 200);
      if ( v215 )
      {
        v35 = v215;
        v25 = v211;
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
                v217 = v30;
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
                v217 = 0;
                goto LABEL_44;
              }
              goto LABEL_46;
            }
            v42 = NvmeSendSplitIo(v40, v25, v32, 0LL, (bool *)&v213, &v236, &v231, &v225, v31);
            v26 = v42;
            if ( v42 == 259 )
            {
              v43 = *(_QWORD *)(v28 + 16);
              v223 = 0LL;
              ++v216;
              v32 = 0LL;
              v44 = v216 % (unsigned int)*(unsigned __int8 *)(v43 + 1730);
              v208 = 1;
              v31 = v44 == 0;
              v210 = v44 == 0;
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
                v35 = v215;
                v213 = 1;
                break;
              }
              if ( v213 )
              {
                v35 = v215;
                break;
              }
              v32 = (__int64)v223;
              v31 = v210;
            }
            v35 = v215;
            v30 = v217;
            LOBYTE(v38) = v220;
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
                if ( v37 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 16) + 128LL) + 200LL) )
                {
                  goto LABEL_117;
                }
                v73 = *(_DWORD *)(v28 + 428);
                if ( !v73 )
                {
                  goto LABEL_109;
                }
                if ( v37 > v73 )
                {
                  goto LABEL_117;
                }
                v74 = *(_BYTE *)(v28 + 427);
                v75 = v73;
                if ( v74 )
                {
                  v76 = v73 - 1;
                  v69 = v76 & (unsigned int)v46;
                  v77 = ((v37 & v76) + v75 + v69 - 1) >> v74;
                  v78 = (unsigned __int64)v37 >> *(_BYTE *)(v28 + 427);
                }
                else
                {
                  v69 = v37 % (unsigned __int64)v73;
                  LODWORD(v78) = v37 / v73;
                  v77 = ((unsigned int)v69 - 1LL + v73 + v46 % v73) / v73;
                }
                if ( (unsigned int)(v78 + v77) > 1 )
                {
LABEL_117:
                  v84 = NvmeSplitIoParallel(v28, (_IRP *)v17, v209, v37, v46, (int)v221, v211, v222, 0LL, &v208);
                  v35 = v215;
                  v26 = v84;
                  v25 = v211;
                }
                else
                {
LABEL_109:
                  NVMePrpListBufferEntry = 0LL;
                  if ( ((v37
                       + ((*(_DWORD *)(*(_QWORD *)(v17 + 8) + 32LL) + *(_DWORD *)(*(_QWORD *)(v17 + 8) + 44LL)) & 0xFFF)
                       + 4095LL) & 0xFFFFFFFFFFFFF000uLL) > 0x2000 )
                  {
                    NVMePrpListBufferEntry = GetNVMePrpListBufferEntry(*(_QWORD *)(v28 + 16), v211, v69, 0LL);
                    if ( !NVMePrpListBufferEntry )
                    {
                      NVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(v28 + 16), v211, v80, 0LL);
                      if ( !NVMePrpListBufferEntry )
                      {
                        v25 = v211;
                        NvmeNamespaceQueueIo(v28, (_IRP *)v17, v211);
                        v26 = -2147483631;
                        goto LABEL_162;
                      }
                    }
                  }
                  v81 = *(_QWORD *)(v28 + 16);
                  if ( (*(_BYTE *)(v81 + 136) & 2) != 0 )
                  {
                    v82 = *(_QWORD *)(v81 + 728) + 192LL * v211;
                  }
                  else
                  {
                    v82 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v81 + 872) + 2LL * v211)
                        + *(_QWORD *)(v81 + 728)
                        - 192LL;
                  }
                  v198 = v46;
                  v25 = v211;
                  LOBYTE(v196) = 0;
                  v83 = NvmeSubmitIoToSQ(
                          v28,
                          (_IRP *)v17,
                          v82,
                          (__int64)NVMePrpListBufferEntry,
                          v211,
                          v196,
                          v37,
                          v198,
                          v70,
                          v72,
                          v209,
                          0LL);
                  v35 = v215;
                  v26 = v83;
                }
LABEL_122:
                v85 = v26 == 0;
                if ( v26 >= 0 )
                {
                  goto LABEL_125;
                }
LABEL_123:
                if ( v26 == -2147483631 )
                {
                  v85 = 0;
LABEL_125:
                  if ( !v85 )
                  {
                    goto LABEL_162;
                  }
                }
LABEL_129:
                if ( v34 )
                {
                  v86 = *(_QWORD *)(v34 + 24);
                  if ( v86 )
                  {
                    v87 = *(_BYTE *)(v34 + 126);
                    v88 = *(_QWORD *)(*(_QWORD *)(v28 + 16) + 128LL);
                    v204 = KfRaiseIrql(2u);
                    (*(void (__fastcall **)(_QWORD, __int64, bool))(*(_QWORD *)(*(_QWORD *)(v88 + 1144) + 8LL) + 96LL))(
                      *(_QWORD *)(v88 + 1144),
                      v86,
                      (v87 & 1) == 0);
                    if ( v204 < 2u )
                    {
                      KeLowerIrql(v204);
                    }
                    v25 = v211;
                  }
                  v89 = *(_QWORD *)(v34 + 88);
                  v90 = v219;
                  if ( v89 )
                  {
                    v91 = *(_QWORD *)(v28 + 16);
                    *(_QWORD *)(v89 + 88) = 0LL;
                    *(_DWORD *)(v89 + 108) = 0;
                    *(_DWORD *)(v89 + 104) = 0;
                    ExpInterlockedPushEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v91 + 888) + v90), (PSLIST_ENTRY)v89);
                  }
                  FreeNVMeSGLBufferContext(*(_QWORD *)(v28 + 16), v34, 1);
                  if ( FeatureFixFUAForReadIoPerf && IoGetIoPriorityHint((PIRP)v17) > IoPriorityLow )
                  {
                    _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v28 + 680) + v90));
                  }
                  *(_DWORD *)(v17 + 48) = v26;
                  IofCompleteRequest((PIRP)v17, 0);
                  v92 = *(_QWORD *)(v28 + 128);
                  if ( !*(_BYTE *)v92
                    && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v92 + 24) + v90), 0xFFFFFFFF) == 1 )
                  {
                    v93 = *(_QWORD *)(*(_QWORD *)(v28 + 16) + 128LL);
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
                  if ( v213 )
                  {
                    FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD **)(v28 + 16), v35);
                    FreeNVMeChainedIoSplitContext(*(_QWORD *)(v28 + 16), v25, v215, v17);
                    if ( FeatureFixFUAForReadIoPerf )
                    {
                      IoPriorityHint = IoGetIoPriorityHint((PIRP)v17);
                      v96 = v219;
                      if ( IoPriorityHint > IoPriorityLow )
                      {
                        _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v28 + 680) + v219));
                      }
                    }
                    else
                    {
                      v96 = v219;
                    }
                    *(_DWORD *)(v17 + 48) = v26;
                    IofCompleteRequest((PIRP)v17, 0);
                    v97 = *(_QWORD *)(v28 + 128);
                    if ( !*(_BYTE *)v97
                      && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v97 + 24) + v96), 0xFFFFFFFF) == 1 )
                    {
                      v93 = *(_QWORD *)(*(_QWORD *)(v28 + 16) + 128LL);
                      if ( !NvmeNamespaceCheckAndAcquirePoFx(v28) )
                      {
LABEL_143:
                        v94 = *(_QWORD *)(v93 + 160);
                        if ( *(_BYTE *)v94 != 1 )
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
                  v7 = v227;
                  v9 = v224;
LABEL_163:
                  v8 = v218;
                  if ( v26 == 259 )
                  {
                    goto LABEL_164;
                  }
LABEL_175:
                  if ( !v208 )
                  {
                    if ( v26 == -2147483631 )
                    {
                      return 1;
                    }
                    if ( v26 == -2147483622 )
                    {
                      if ( v9 == 1 )
                      {
                        v5 = v222;
                        v6 = v229;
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
                  v218 = v8;
LABEL_168:
                  if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
                  {
                    return 1;
                  }
                  v5 = v222;
                  v6 = v229;
                  goto LABEL_2;
                }
LABEL_69:
                if ( FeatureFixFUAForReadIoPerf )
                {
                  v48 = IoGetIoPriorityHint((PIRP)v17);
                  v49 = v219;
                  if ( v48 > IoPriorityLow )
                  {
                    _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v28 + 680) + v219));
                  }
                }
                else
                {
                  v49 = v219;
                }
                *(_DWORD *)(v17 + 48) = v26;
                IofCompleteRequest((PIRP)v17, 0);
                v98 = *(_QWORD *)(v28 + 128);
                if ( !*(_BYTE *)v98
                  && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v98 + 24) + v49), 0xFFFFFFFF) == 1 )
                {
                  v99 = *(_QWORD *)(*(_QWORD *)(v28 + 16) + 128LL);
                  if ( NvmeNamespaceCheckAndAcquirePoFx(v28) )
                  {
                    PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v28 + 128) + 8LL), 0, 2u);
                    NvmeNamespaceReleasePoFx(v28);
                  }
                  v94 = *(_QWORD *)(v99 + 160);
                  if ( *(_BYTE *)v94 == 1 )
                  {
LABEL_161:
                    PoFxIdleComponent(**(POHANDLE **)(v94 + 8), 0, 2u);
                    goto LABEL_162;
                  }
                }
                goto LABEL_162;
              }
            }
          }
          v35 = v215;
          v26 = -1073741811;
        }
        else
        {
          v35 = v215;
          v26 = 0;
        }
LABEL_128:
        v25 = v211;
        goto LABEL_129;
      }
      if ( v34 )
      {
        v45 = v222;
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
        v25 = v211;
        goto LABEL_69;
      }
      v50 = *(unsigned int *)(v28 + 64);
      if ( (unsigned int)v36 % (unsigned int)v50
        || (v51 = v47 / v50, v47 % v50)
        || (v52 = *(_QWORD *)(v28 + 432), LODWORD(v220) = (unsigned int)v36 / (unsigned int)v50, v51 >= v52)
        || v52 - v51 < (unsigned int)v36 / (unsigned int)v50 )
      {
        v26 = -1073741811;
        goto LABEL_68;
      }
      v53 = (int)v221;
      if ( (unsigned int)v36 <= (unsigned int)v221 )
      {
        v54 = *(_DWORD *)(v28 + 428);
        if ( !v54 )
        {
LABEL_83:
          NVMeSGLBufferContext = GetNVMeSGLBufferContext(v33, v211);
          v34 = (__int64)NVMeSGLBufferContext;
          if ( NVMeSGLBufferContext )
          {
            *((_QWORD *)&NVMeSGLBufferContext[2].Next + 1) = v17;
            v58 = *((_BYTE *)&NVMeSGLBufferContext[7].Next + 14);
            *(_QWORD *)(v34 + 96) = v47;
            v59 = v58 & 0xFE | (v202 == 3);
            *(_QWORD *)(v34 + 32) = v28;
            v60 = v220;
            *(_BYTE *)(v34 + 126) = v59;
            *(_QWORD *)(v34 + 64) = 0LL;
            *(_QWORD *)(v34 + 72) = v222;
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
            v228 = *(_QWORD *)(v17 + 8);
            v223 = *(_SLIST_HEADER **)(v28 + 16);
            v220 = v64;
            v65 = KfRaiseIrql(2u);
            v200 = v62;
            v66 = v228;
            Alignment = v223[8].Alignment;
            v210 = v65;
            v203 = v202 != 3;
            LOBYTE(v197) = v203;
            v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD, __int64 (__fastcall *)(), __int64, int, __int64, int))(*(_QWORD *)(*(_QWORD *)(Alignment + 1144) + 8LL) + 112LL))(
                    *(_QWORD *)(Alignment + 1144),
                    *(_QWORD *)(Alignment + 8),
                    v228,
                    v64,
                    v36,
                    NvmeContinueScatterGatherProcessIO,
                    v34,
                    v197,
                    v63,
                    v200);
            if ( v26 == -1073741789 )
            {
              LOBYTE(v197) = v203;
              v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD, __int64 (__fastcall *)(), __int64, int))(*(_QWORD *)(*(_QWORD *)(v223[8].Alignment + 1144) + 8LL) + 88LL))(
                      *(_QWORD *)(v223[8].Alignment + 1144),
                      *(_QWORD *)(v223[8].Alignment + 8),
                      v66,
                      v220,
                      v36,
                      NvmeContinueScatterGatherProcessIO,
                      v34,
                      v197);
            }
            if ( v210 < 2u )
            {
              KeLowerIrql(v210);
            }
            v25 = v211;
            if ( v26 >= 0 )
            {
              v26 = 259;
              goto LABEL_162;
            }
            v35 = v215;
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
            v33 = v228;
          }
          if ( v56 <= 1 )
          {
            goto LABEL_83;
          }
          v53 = (int)v221;
        }
      }
      v25 = v211;
      v68 = NvmeSplitIoParallel(v28, (_IRP *)v17, v209, v36, v47, v53, v211, v222, 0LL, &v208);
      v35 = v215;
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
    v218 = v8;
  }
  v25 = v211;
LABEL_180:
  v101 = v230;
  *(_DWORD *)(v7 + 64) = v8;
  if ( !v101[3] )
  {
    return 1;
  }
  v102 = v212;
  while ( 2 )
  {
    if ( v102 == v25 )
    {
      goto LABEL_366;
    }
    v103 = *(_QWORD *)(v6 + 1104);
    v219 = 8LL * v102;
    v104 = *(_QWORD *)(v219 + v103);
    v235 = v104;
    v105 = *(_DWORD *)(v104 + 64);
    v217 = v105;
    while ( 2 )
    {
      v106 = v105;
LABEL_185:
      v107 = *(_QWORD *)(v104 + 8LL * v105 + 264);
      if ( *(_DWORD *)v107 || *(_DWORD *)(v107 + 48) != *(_DWORD *)(v107 + 52) )
      {
        v109 = *(_DWORD *)(v6 + 136) & 2;
        OpaqueHandle = 0LL;
        v110 = KfRaiseIrql(2u);
        do
        {
          v111 = *(unsigned int *)(v107 + 52);
          if ( (_DWORD)v111 == *(_DWORD *)(v107 + 48) )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)v107, 0, 1) == 1 )
            {
              v194 = *(_QWORD *)(v107 + 24);
              if ( *(_BYTE *)(*(_QWORD *)(v107 + 16) + 20LL) == 1 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v194 + 956));
              }
              else
              {
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v194 + 16) + 952LL));
              }
            }
            KeLowerIrql(v110);
            v120 = -2147483622;
            goto LABEL_360;
          }
          v112 = 0;
          if ( (unsigned int)(v111 + 1) < *(_DWORD *)(*(_QWORD *)(v107 + 16) + 4LL) )
          {
            v112 = v111 + 1;
          }
        }
        while ( (_DWORD)v111 != _InterlockedCompareExchange((volatile signed __int32 *)(v107 + 52), v112, v111) );
        do
        {
          v113 = _InterlockedExchange64((volatile __int64 *)(8 * v111 + *(_QWORD *)(v107 + 56)), 0LL);
        }
        while ( !v113 );
        if ( !*(_DWORD *)(*(_QWORD *)(v107 + 16) + 16LL)
          && (*(_DWORD *)v107 == 2
           || ExQueryDepthSList((PSLIST_HEADER)(*(_QWORD *)(v107 + 32) + 16LL * *(unsigned int *)(v107 + 8)))) )
        {
          if ( *(_DWORD *)(v107 + 48) == *(_DWORD *)(v107 + 52)
            || ((v114 = *(_DWORD *)(v107 + 48), v115 = *(_DWORD *)(v107 + 52), v114 != v115)
              ? (v114 <= v115
               ? ((v117 = *(_QWORD *)(v107 + 24), *(_BYTE *)(*(_QWORD *)(v107 + 16) + 20LL))
                ? (v118 = *(_QWORD *)(v117 + 1024))
                : (v118 = *(_QWORD *)(v117 + 256)),
                  v116 = *(_DWORD *)(v118 + 4) - v115 + v114)
               : (v116 = v114 - v115))
              : (v116 = 0),
                v116 <= *(_DWORD *)(*(_QWORD *)(v107 + 16) + 8LL)) )
          {
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v107 + 16) + 16LL), 1, 0) )
            {
              v119 = *(_QWORD *)(v107 + 24);
              if ( *(_BYTE *)(*(_QWORD *)(v107 + 16) + 20LL) )
              {
                IoQueueWorkItem(
                  *(PIO_WORKITEM *)(v119 + 1032),
                  NvmeControllerRefillShadowQueueRoutine,
                  DelayedWorkQueue,
                  *(PVOID *)(v107 + 24));
              }
              else
              {
                KeSetEvent((PRKEVENT)(v119 + 480), 0, 0);
              }
            }
          }
        }
        KeLowerIrql(v110);
        if ( v109 )
        {
          v120 = NvmeNamespaceProcessRequest(*(_QWORD *)(v107 + 24), v113, v102);
          goto LABEL_331;
        }
        if ( IoGetIoAttributionHandle((PIRP)v113, &OpaqueHandle) >= 0 )
        {
          v121 = OpaqueHandle;
          memset(&v239, 0, sizeof(v239));
          v239.Version = 1;
          v239.Flags.AllFlags = **(unsigned __int8 **)(v113 + 184) | 0x200;
          v239.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&v239.CurrentTime);
          IoRecordIoAttribution(v121, &v239);
        }
        v122 = *(_QWORD *)(v107 + 24);
        v123 = *(_QWORD *)(v113 + 184);
        v124 = 0;
        v214 = 0;
        v125 = 0;
        v226 = 0;
        v126 = (__int64)v5;
        v127 = *(_QWORD *)(v122 + 16);
        v128 = 0LL;
        v237 = 0LL;
        v129 = 0LL;
        v232 = 0;
        v130 = *(_QWORD *)(v123 + 8);
        v131 = v130;
        v132 = (_SLIST_HEADER *)HIDWORD(*(_QWORD *)(v127 + 136));
        LOBYTE(v132) = (unsigned __int8)v132 & 1;
        v221 = v5;
        v215 = 0LL;
        v120 = 0;
        v216 = 0;
        v208 = 0;
        v205 = 0;
        v218 = 0;
        v227 = v127;
        v223 = v132;
        if ( v130 == 0x8765432100000003uLL )
        {
          v129 = *(_QWORD *)(v123 + 24);
          v215 = v129;
        }
        else if ( v130 == 0xFEDCBA9000000000uLL )
        {
          v128 = *(_QWORD *)(v123 + 24);
        }
        if ( (unsigned int)(*(_DWORD *)(v122 + 96) - 5) <= 1 )
        {
          v214 = 1;
          v120 = -1073741810;
          if ( v129 )
          {
            v102 = v212;
            goto LABEL_306;
          }
          goto LABEL_313;
        }
        v133 = *(_QWORD *)(v127 + 128);
        v210 = *(_BYTE *)v123;
        v209 = v210 == 3;
        LODWORD(v220) = *(_DWORD *)(v133 + 200);
        if ( v215 )
        {
          v129 = v215;
          v102 = v212;
LABEL_227:
          v134 = v129;
          while ( 2 )
          {
            if ( v134 )
            {
LABEL_229:
              v135 = _InterlockedCompareExchange((volatile signed __int32 *)(v134 + 104), 4, 3);
              if ( (_BYTE)v132 )
              {
                if ( v135 != 3 && _InterlockedCompareExchange((volatile signed __int32 *)(v134 + 104), 4, 1) != 1 )
                {
                  goto LABEL_242;
                }
              }
              else if ( v135 != 3 )
              {
                if ( *(_DWORD *)(v134 + 104) == 1 )
                {
                  LOWORD(v124) = v124 + 1;
                  v218 = v124;
                }
LABEL_242:
                v134 = *(_QWORD *)(v134 + 96);
                if ( !(_WORD)v124 )
                {
                  continue;
                }
                if ( !v134 )
                {
                  v124 = 0;
                  v218 = 0;
                  goto LABEL_227;
                }
                goto LABEL_229;
              }
              v136 = NvmeSendSplitIo(v134, v102, v126, 0LL, (bool *)&v214, &v237, &v232, &v226, v125);
              v120 = v136;
              if ( v136 == 259 )
              {
                v137 = *(_QWORD *)(v122 + 16);
                v221 = 0LL;
                ++v216;
                v126 = 0LL;
                v138 = v216 % (unsigned int)*(unsigned __int8 *)(v137 + 1730);
                v208 = 1;
                v125 = v138 == 0;
                v205 = v138 == 0;
              }
              else
              {
                if ( v136 == -2147483631 )
                {
                  _InterlockedCompareExchange((volatile signed __int32 *)(v134 + 104), 3, 4);
                  NvmeNamespaceQueueIo(v122, *(_IRP **)(v134 + 24), v102);
                  goto LABEL_330;
                }
                if ( !*(_WORD *)(v134 + 34) )
                {
                  v129 = v215;
                  v214 = 1;
                  break;
                }
                if ( v214 )
                {
                  v129 = v215;
                  break;
                }
                v126 = (__int64)v221;
                v125 = v205;
              }
              v129 = v215;
              v124 = v218;
              LOBYTE(v132) = (_BYTE)v223;
              goto LABEL_242;
            }
            break;
          }
LABEL_306:
          _interlockedbittestandreset((volatile signed __int32 *)(v129 + 108), 0);
          goto LABEL_307;
        }
        if ( (_BYTE)v132 )
        {
          v140 = *(_QWORD *)(v123 + 24);
LABEL_279:
          if ( !v131 )
          {
            v129 = v215;
            v120 = 0;
LABEL_313:
            v102 = v212;
            goto LABEL_314;
          }
          v164 = *(unsigned int *)(v122 + 64);
          if ( v131 % (unsigned int)v164
            || (v165 = v140 / v164, v140 % v164)
            || (v166 = *(_QWORD *)(v122 + 432),
                v167 = v131 / (unsigned int)v164,
                LODWORD(v221) = v131 / (unsigned int)v164,
                v165 >= v166)
            || v166 - v165 < v131 / (unsigned int)v164 )
          {
            v129 = v215;
            v120 = -1073741811;
            goto LABEL_313;
          }
          if ( v131 <= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v122 + 16) + 128LL) + 200LL) )
          {
            v168 = *(unsigned int *)(v122 + 428);
            if ( !(_DWORD)v168 )
            {
LABEL_293:
              NewNVMePrpListBufferEntry = 0LL;
              if ( ((v131
                   + ((*(_DWORD *)(*(_QWORD *)(v113 + 8) + 32LL) + *(_DWORD *)(*(_QWORD *)(v113 + 8) + 44LL)) & 0xFFF)
                   + 4095LL) & 0xFFFFFFFFFFFFF000uLL) > 0x2000 )
              {
                NewNVMePrpListBufferEntry = GetNVMePrpListBufferEntry(*(_QWORD *)(v122 + 16), v212, v168, 0LL);
                if ( !NewNVMePrpListBufferEntry )
                {
                  NewNVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(v122 + 16), v212, v173, 0LL);
                  if ( !NewNVMePrpListBufferEntry )
                  {
                    v102 = v212;
                    NvmeNamespaceQueueIo(v122, (_IRP *)v113, v212);
                    v120 = -2147483631;
                    goto LABEL_330;
                  }
                }
                v167 = (__int16)v221;
              }
              v174 = *(_QWORD *)(v122 + 16);
              if ( (*(_BYTE *)(v174 + 136) & 2) != 0 )
              {
                v175 = *(_QWORD *)(v174 + 728) + 192LL * v212;
              }
              else
              {
                v175 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v174 + 872) + 2LL * v212)
                     + *(_QWORD *)(v174 + 728)
                     - 192LL;
              }
              v199 = v165;
              v102 = v212;
              LOBYTE(v196) = 0;
              v176 = NvmeSubmitIoToSQ(
                       v122,
                       (_IRP *)v113,
                       v175,
                       (__int64)NewNVMePrpListBufferEntry,
                       v212,
                       v196,
                       v131,
                       v140,
                       v199,
                       v167,
                       v209,
                       0LL);
              v129 = v215;
              v120 = v176;
LABEL_307:
              v178 = v120 == 0;
              if ( v120 >= 0 )
              {
LABEL_310:
                if ( !v178 )
                {
                  goto LABEL_330;
                }
LABEL_314:
                if ( v128 )
                {
                  v179 = *(_QWORD *)(v128 + 24);
                  if ( v179 )
                  {
                    v180 = *(_BYTE *)(v128 + 126);
                    v181 = *(_QWORD *)(*(_QWORD *)(v122 + 16) + 128LL);
                    v207 = KfRaiseIrql(2u);
                    (*(void (__fastcall **)(_QWORD, __int64, bool))(*(_QWORD *)(*(_QWORD *)(v181 + 1144) + 8LL) + 96LL))(
                      *(_QWORD *)(v181 + 1144),
                      v179,
                      (v180 & 1) == 0);
                    if ( v207 < 2u )
                    {
                      KeLowerIrql(v207);
                    }
                  }
                  v182 = *(_QWORD *)(v128 + 88);
                  v183 = v219;
                  if ( v182 )
                  {
                    v184 = *(_QWORD *)(v122 + 16);
                    *(_QWORD *)(v182 + 88) = 0LL;
                    *(_DWORD *)(v182 + 108) = 0;
                    *(_DWORD *)(v182 + 104) = 0;
                    ExpInterlockedPushEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v184 + 888) + v183), (PSLIST_ENTRY)v182);
                  }
                  FreeNVMeSGLBufferContext(*(_QWORD *)(v122 + 16), v128, 1);
                  if ( FeatureFixFUAForReadIoPerf && IoGetIoPriorityHint((PIRP)v113) > IoPriorityLow )
                  {
                    _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v122 + 680) + v183));
                  }
                  *(_DWORD *)(v113 + 48) = v120;
                  IofCompleteRequest((PIRP)v113, 0);
                  v185 = *(_QWORD *)(v122 + 128);
                  if ( !*(_BYTE *)v185
                    && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v185 + 24) + v183), 0xFFFFFFFF) == 1 )
                  {
                    v186 = *(_QWORD *)(*(_QWORD *)(v122 + 16) + 128LL);
                    if ( NvmeNamespaceCheckAndAcquirePoFx(v122) )
                    {
                      PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v122 + 128) + 8LL), 0, 2u);
                      NvmeNamespaceReleasePoFx(v122);
                    }
                    v187 = *(_QWORD *)(v186 + 160);
                    if ( *(_BYTE *)v187 == 1 )
                    {
                      PoFxIdleComponent(**(POHANDLE **)(v187 + 8), 0, 2u);
                    }
                  }
                  v102 = v212;
                  goto LABEL_330;
                }
                if ( v129 )
                {
                  if ( v214 )
                  {
                    FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD **)(v122 + 16), v129);
                    FreeNVMeChainedIoSplitContext(*(_QWORD *)(v122 + 16), v102, v215, v113);
                    if ( FeatureFixFUAForReadIoPerf )
                    {
                      v188 = IoGetIoPriorityHint((PIRP)v113);
                      v189 = v219;
                      if ( v188 > IoPriorityLow )
                      {
                        _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v122 + 680) + v219));
                      }
                    }
                    else
                    {
                      v189 = v219;
                    }
                    *(_DWORD *)(v113 + 48) = v120;
                    IofCompleteRequest((PIRP)v113, 0);
                    v190 = *(_QWORD *)(v122 + 128);
                    if ( !*(_BYTE *)v190
                      && _InterlockedExchangeAdd(
                           *(volatile signed __int32 **)(*(_QWORD *)(v190 + 24) + v189),
                           0xFFFFFFFF) == 1 )
                    {
                      v191 = *(_QWORD *)(*(_QWORD *)(v122 + 16) + 128LL);
                      if ( !NvmeNamespaceCheckAndAcquirePoFx(v122) )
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
                  v142 = IoGetIoPriorityHint((PIRP)v113);
                  v143 = v219;
                  if ( v142 > IoPriorityLow )
                  {
                    _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v122 + 680) + v219));
                  }
                }
                else
                {
                  v143 = v219;
                }
                *(_DWORD *)(v113 + 48) = v120;
                IofCompleteRequest((PIRP)v113, 0);
                v193 = *(_QWORD *)(v122 + 128);
                if ( !*(_BYTE *)v193
                  && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v193 + 24) + v143), 0xFFFFFFFF) == 1 )
                {
                  v191 = *(_QWORD *)(*(_QWORD *)(v122 + 16) + 128LL);
                  if ( !NvmeNamespaceCheckAndAcquirePoFx(v122) )
                  {
LABEL_348:
                    v192 = *(_QWORD *)(v191 + 160);
                    if ( *(_BYTE *)v192 == 1 )
                    {
                      PoFxIdleComponent(**(POHANDLE **)(v192 + 8), 0, 2u);
                    }
                    goto LABEL_330;
                  }
LABEL_347:
                  PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v122 + 128) + 8LL), 0, 2u);
                  NvmeNamespaceReleasePoFx(v122);
                  goto LABEL_348;
                }
LABEL_330:
                v104 = v235;
LABEL_331:
                v105 = v217;
                if ( v120 == 259 )
                {
                  goto LABEL_332;
                }
LABEL_360:
                if ( !v208 )
                {
                  if ( v120 == -2147483631 )
                  {
                    return 1;
                  }
                  if ( v120 == -2147483622 )
                  {
                    if ( v224 == 1 )
                    {
                      v5 = v222;
                      v6 = v229;
                      goto LABEL_365;
                    }
                    goto LABEL_333;
                  }
                }
LABEL_332:
                if ( v224 == 1 )
                {
                  goto LABEL_336;
                }
LABEL_333:
                if ( ++v105 >= *(_DWORD *)(v104 + 4) )
                {
                  v105 = 0;
                }
                v217 = v105;
LABEL_336:
                if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
                {
                  return 1;
                }
                v5 = v222;
                v6 = v229;
                continue;
              }
LABEL_308:
              if ( v120 != -2147483631 )
              {
                goto LABEL_314;
              }
              v178 = 0;
              goto LABEL_310;
            }
            if ( v131 <= (unsigned int)v168 )
            {
              v169 = *(_BYTE *)(v122 + 427);
              v170 = (unsigned int)v168;
              if ( v169 )
              {
                v168 = (unsigned int)(v168 - 1);
                v171 = ((unsigned __int64)v131 >> v169)
                     + ((((unsigned int)v168 & v131) + v170 + ((unsigned int)v168 & (unsigned int)v140) - 1LL) >> v169);
              }
              else
              {
                v168 = v131 % (unsigned __int64)(unsigned int)v168;
                v171 = v131 / v170 + (v131 % v170 - 1 + v170 + (unsigned int)(v140 % v170)) / v170;
              }
              if ( v171 <= 1 )
              {
                v167 = (__int16)v221;
                goto LABEL_293;
              }
            }
          }
          v102 = v212;
          v177 = NvmeSplitIoParallel(v122, (_IRP *)v113, v209, v131, v140, v220, v212, v222, 0LL, &v208);
          v129 = v215;
          v120 = v177;
          goto LABEL_307;
        }
        if ( v128 )
        {
          v139 = v222;
          v140 = *(_QWORD *)(v128 + 96);
          v131 = *(_DWORD *)(v128 + 116);
          *(_QWORD *)(v128 + 64) = 0LL;
          *(_QWORD *)(v128 + 72) = v139;
          goto LABEL_279;
        }
        v141 = *(_QWORD *)(v123 + 24);
        if ( !(_DWORD)v130 )
        {
LABEL_251:
          v102 = v212;
          goto LABEL_252;
        }
        v144 = *(unsigned int *)(v122 + 64);
        if ( (unsigned int)v130 % (unsigned int)v144
          || (v145 = v141 / v144, v141 % v144)
          || (v146 = *(_QWORD *)(v122 + 432), LODWORD(v221) = (unsigned int)v130 / (unsigned int)v144, v145 >= v146)
          || v146 - v145 < (unsigned int)v130 / (unsigned int)v144 )
        {
          v120 = -1073741811;
          goto LABEL_251;
        }
        v147 = v220;
        if ( (unsigned int)v130 <= (unsigned int)v220 )
        {
          v148 = *(_DWORD *)(v122 + 428);
          if ( !v148 )
          {
LABEL_266:
            v151 = GetNVMeSGLBufferContext(v127, v212);
            v128 = (__int64)v151;
            if ( v151 )
            {
              v85 = v210 == 3;
              *((_QWORD *)&v151[2].Next + 1) = v113;
              v152 = *((_BYTE *)&v151[7].Next + 14);
              *(_QWORD *)(v128 + 96) = v141;
              v153 = v152 & 0xFE | v85;
              *(_QWORD *)(v128 + 32) = v122;
              v154 = (int)v221;
              *(_BYTE *)(v128 + 126) = v153;
              *(_DWORD *)(v128 + 112) = v154;
              v155 = v222;
              *(_QWORD *)(v128 + 64) = 0LL;
              *(_QWORD *)(v128 + 72) = v155;
              *(_QWORD *)(v128 + 104) = v145;
              *(_DWORD *)(v128 + 116) = v130;
              *(_QWORD *)(v128 + 56) = *(_QWORD *)(v123 + 24);
              v156 = *(_QWORD *)(v123 + 8);
              *(_QWORD *)(v123 + 24) = v128;
              *(_QWORD *)(v128 + 48) = v156;
              *(_QWORD *)(v123 + 8) = 0xFEDCBA9000000000uLL;
              v157 = *(unsigned __int16 *)(v128 + 124);
              v158 = *(_QWORD *)(v128 + 16);
              v159 = *(_QWORD *)(*(_QWORD *)(v113 + 8) + 32LL) + *(unsigned int *)(*(_QWORD *)(v113 + 8) + 44LL);
              *(_QWORD *)(v128 + 80) = v159;
              v227 = *(_QWORD *)(v113 + 8);
              v223 = *(_SLIST_HEADER **)(v122 + 16);
              v228 = v159;
              v160 = KfRaiseIrql(2u);
              v201 = v157;
              v161 = v227;
              v162 = v223[8].Alignment;
              LOBYTE(v197) = v210 != 3;
              v209 = v160;
              v206 = v210 != 3;
              v120 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD, __int64 (__fastcall *)(), __int64, int, __int64, int))(*(_QWORD *)(*(_QWORD *)(v162 + 1144) + 8LL) + 112LL))(
                       *(_QWORD *)(v162 + 1144),
                       *(_QWORD *)(v162 + 8),
                       v227,
                       v159,
                       v130,
                       NvmeContinueScatterGatherProcessIO,
                       v128,
                       v197,
                       v158,
                       v201);
              if ( v120 == -1073741789 )
              {
                LOBYTE(v197) = v206;
                v120 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD, __int64 (__fastcall *)(), __int64, int))(*(_QWORD *)(*(_QWORD *)(v223[8].Alignment + 1144) + 8LL) + 88LL))(
                         *(_QWORD *)(v223[8].Alignment + 1144),
                         *(_QWORD *)(v223[8].Alignment + 8),
                         v161,
                         v228,
                         v130,
                         NvmeContinueScatterGatherProcessIO,
                         v128,
                         v197);
              }
              if ( (unsigned __int8)v209 < 2u )
              {
                KeLowerIrql(v209);
              }
              v102 = v212;
              if ( v120 >= 0 )
              {
                v120 = 259;
                goto LABEL_330;
              }
              v129 = v215;
              goto LABEL_308;
            }
            v120 = -1073741670;
            goto LABEL_251;
          }
          if ( (unsigned int)v130 <= v148 )
          {
            v149 = *(_BYTE *)(v122 + 427);
            if ( v149 )
            {
              v150 = ((unsigned __int64)(unsigned int)v130 >> v149)
                   + ((((unsigned int)v130 & (v148 - 1)) + v148
                                                         + (unsigned __int64)((v148 - 1) & (unsigned int)v141)
                                                         - 1) >> v149);
            }
            else
            {
              v150 = (unsigned int)v130 / v148 + ((unsigned int)v130 % v148 + v148 + v141 % v148 - 1) / v148;
              v127 = v227;
            }
            if ( v150 <= 1 )
            {
              goto LABEL_266;
            }
            v147 = v220;
          }
        }
        v163 = NvmeSplitIoParallel(v122, (_IRP *)v113, v209, v130, v141, v147, v212, v222, 0LL, &v208);
        v129 = v215;
        v120 = v163;
        v102 = v212;
        goto LABEL_307;
      }
      break;
    }
    if ( v224 != 1 )
    {
      v108 = v105 + 1;
      v105 = 0;
      if ( v108 != *(_DWORD *)(v104 + 4) )
      {
        v105 = v108;
      }
      v217 = v105;
      if ( v106 != v105 )
      {
        goto LABEL_185;
      }
    }
LABEL_365:
    v25 = v211;
    v101 = v230;
LABEL_366:
    v212 = ++v102;
    if ( v102 < v101[3] )
    {
      continue;
    }
    return 1;
  }
}
