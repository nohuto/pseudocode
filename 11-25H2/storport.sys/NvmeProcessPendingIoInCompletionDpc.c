/*
 * XREFs of NvmeProcessPendingIoInCompletionDpc
 * Callers:
 *     NvmeCompletionDpcRoutine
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

bool __fastcall NvmeProcessPendingIoInCompletionDpc(__int64 a1, _SLIST_HEADER *a2, __int64 a3, unsigned __int16 *a4)
{
  __int64 v4; // r14
  _SLIST_HEADER *v5; // r15
  ULONG CurrentProcessorNumber; // eax
  __int64 v7; // rcx
  unsigned int v8; // r12d
  __int64 v9; // r13
  unsigned int v10; // esi
  int v11; // r8d
  unsigned int v12; // edx
  __int64 v13; // rdi
  unsigned int v14; // eax
  __int64 v15; // rbx
  KIRQL v16; // r14
  __int64 v17; // r9
  signed __int32 v18; // r8d
  __int64 v19; // rsi
  unsigned int v20; // edx
  unsigned int v21; // r8d
  unsigned int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // r15d
  PVOID v27; // rbx
  __int64 v28; // r14
  char *v29; // rdi
  int v30; // edx
  unsigned __int16 *v31; // r11
  char v32; // r9
  __int64 v33; // r13
  __int64 v34; // r10
  __int64 v35; // r8
  __int64 v36; // r12
  unsigned int v37; // ebx
  unsigned __int16 *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rdi
  __int64 v41; // rbx
  signed __int32 v42; // eax
  int v43; // eax
  __int64 v44; // rax
  unsigned int v45; // edx
  _SLIST_HEADER *v46; // r10
  unsigned __int64 v47; // rdi
  unsigned __int64 v48; // rbx
  IO_PRIORITY_HINT v49; // eax
  __int64 v50; // rbx
  unsigned __int64 v51; // r8
  unsigned __int64 v52; // r15
  unsigned __int64 v53; // rdx
  int v54; // eax
  unsigned int v55; // edx
  char v56; // al
  unsigned int v57; // eax
  _SLIST_ENTRY *NVMeSGLBufferContext; // rax
  char v59; // al
  char v60; // cl
  int v61; // eax
  _SLIST_HEADER *v62; // rcx
  __int64 v63; // rax
  int v64; // ebx
  __int64 v65; // rdi
  unsigned __int16 *v66; // r15
  KIRQL v67; // al
  __int64 v68; // rbx
  __int64 v69; // rcx
  int v70; // eax
  unsigned __int64 v71; // r8
  unsigned __int64 v72; // r15
  unsigned __int64 v73; // rdx
  __int16 v74; // r12
  unsigned int v75; // edx
  char v76; // al
  __int64 v77; // r10
  unsigned int v78; // edx
  unsigned __int64 v79; // rax
  unsigned __int64 v80; // r9
  void *NVMePrpListBufferEntry; // r9
  __int64 v82; // r8
  __int64 v83; // r8
  __int64 v84; // r10
  int v85; // eax
  int v86; // eax
  __int64 v87; // r12
  char v88; // di
  __int64 v89; // rbx
  __int64 v90; // rdx
  __int64 v91; // rbx
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rbx
  __int64 v95; // rcx
  bool v96; // zf
  IO_PRIORITY_HINT IoPriorityHint; // eax
  __int64 v98; // rbx
  __int64 v99; // rax
  __int64 v100; // rbx
  __int64 v101; // rcx
  __int64 v102; // rax
  __int64 v103; // rax
  unsigned int v104; // r12d
  unsigned int v105; // eax
  _DWORD *v106; // rcx
  __int64 v107; // rax
  __int64 v108; // r13
  unsigned int v109; // esi
  unsigned int v110; // edx
  __int64 v111; // rdi
  unsigned int v112; // eax
  unsigned __int16 *v113; // rax
  __int64 v114; // rbx
  KIRQL v115; // r14
  __int64 v116; // r9
  signed __int32 v117; // r8d
  __int64 v118; // rsi
  unsigned int v119; // edx
  unsigned int v120; // r8d
  unsigned int v121; // edx
  __int64 v122; // rcx
  __int64 v123; // rax
  __int64 v124; // rcx
  int v125; // r15d
  PVOID v126; // rbx
  __int64 v127; // r14
  __int64 v128; // rdi
  int v129; // edx
  unsigned __int16 *v130; // r11
  char v131; // r9
  __int64 v132; // r13
  __int64 v133; // r10
  __int64 v134; // r8
  __int64 v135; // r12
  unsigned int v136; // ebx
  unsigned __int16 *v137; // rcx
  __int64 v138; // rax
  __int64 v139; // rdi
  __int64 v140; // rbx
  signed __int32 v141; // eax
  int v142; // eax
  __int64 v143; // rax
  unsigned int v144; // edx
  _SLIST_HEADER *v145; // r10
  unsigned __int64 v146; // rdi
  unsigned __int64 v147; // rbx
  IO_PRIORITY_HINT v148; // eax
  __int64 v149; // rbx
  unsigned __int64 v150; // r8
  unsigned __int64 v151; // r15
  unsigned __int64 v152; // rdx
  int v153; // eax
  unsigned int v154; // edx
  char v155; // al
  unsigned int v156; // eax
  _SLIST_ENTRY *v157; // rax
  char v158; // al
  char v159; // cl
  int v160; // eax
  _SLIST_HEADER *v161; // rcx
  __int64 v162; // rax
  int v163; // ebx
  __int64 v164; // rdi
  __int64 v165; // r15
  KIRQL v166; // al
  __int64 v167; // rbx
  __int64 v168; // rcx
  int v169; // eax
  unsigned __int64 v170; // r8
  unsigned __int64 v171; // r12
  unsigned __int64 v172; // rdx
  __int16 v173; // r11
  unsigned __int64 v174; // r8
  char v175; // al
  unsigned __int64 v176; // r10
  unsigned int v177; // eax
  PHYSICAL_ADDRESS *NewNVMePrpListBufferEntry; // r9
  PSLIST_ENTRY v179; // rax
  __int64 v180; // r8
  unsigned int v181; // r15d
  unsigned __int16 *v182; // rdx
  __int64 v183; // r8
  __int64 v184; // r10
  int v185; // eax
  int v186; // eax
  __int64 v187; // r12
  char v188; // di
  __int64 v189; // rbx
  __int64 v190; // rdx
  __int64 v191; // rbx
  __int64 v192; // rcx
  __int64 v193; // rax
  __int64 v194; // rbx
  __int64 v195; // rcx
  bool v196; // zf
  IO_PRIORITY_HINT v197; // eax
  __int64 v198; // rbx
  __int64 v199; // rax
  __int64 v200; // rbx
  __int64 v201; // rcx
  __int64 v202; // rax
  __int64 v203; // rax
  __int64 v205; // [rsp+28h] [rbp-D8h]
  int v206; // [rsp+38h] [rbp-C8h]
  __int64 v207; // [rsp+40h] [rbp-C0h]
  int v208; // [rsp+48h] [rbp-B8h]
  __int16 v209; // [rsp+48h] [rbp-B8h]
  int v210; // [rsp+48h] [rbp-B8h]
  char v211; // [rsp+60h] [rbp-A0h]
  bool v212; // [rsp+60h] [rbp-A0h]
  KIRQL v213; // [rsp+60h] [rbp-A0h]
  bool v214; // [rsp+60h] [rbp-A0h]
  bool v215; // [rsp+60h] [rbp-A0h]
  KIRQL v216; // [rsp+60h] [rbp-A0h]
  char v217; // [rsp+61h] [rbp-9Fh] BYREF
  bool v218; // [rsp+62h] [rbp-9Eh]
  KIRQL v219; // [rsp+63h] [rbp-9Dh]
  ULONG v220; // [rsp+64h] [rbp-9Ch]
  unsigned int v221; // [rsp+68h] [rbp-98h]
  char v222; // [rsp+6Ch] [rbp-94h] BYREF
  char v223; // [rsp+6Dh] [rbp-93h] BYREF
  __int64 v224; // [rsp+70h] [rbp-90h]
  unsigned __int16 v225; // [rsp+78h] [rbp-88h]
  _SLIST_HEADER *v226; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v227; // [rsp+88h] [rbp-78h]
  int v228; // [rsp+90h] [rbp-70h]
  __int64 v229; // [rsp+98h] [rbp-68h]
  unsigned int v230; // [rsp+A0h] [rbp-60h]
  _SLIST_HEADER *v231; // [rsp+A8h] [rbp-58h]
  int v232; // [rsp+B0h] [rbp-50h]
  _SLIST_HEADER *v233; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v234; // [rsp+C0h] [rbp-40h]
  __int16 v235[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int16 v236; // [rsp+CCh] [rbp-34h] BYREF
  unsigned __int16 *v237; // [rsp+D0h] [rbp-30h]
  __int64 v238; // [rsp+D8h] [rbp-28h]
  __int64 v239; // [rsp+E0h] [rbp-20h]
  __int64 v240; // [rsp+E8h] [rbp-18h]
  _DWORD *v241; // [rsp+F0h] [rbp-10h]
  int v242; // [rsp+F8h] [rbp-8h] BYREF
  int v243; // [rsp+FCh] [rbp-4h] BYREF
  PVOID IoAttributionHandle; // [rsp+100h] [rbp+0h] BYREF
  PVOID OpaqueHandle; // [rsp+108h] [rbp+8h] BYREF
  __int64 v246; // [rsp+110h] [rbp+10h]
  __int64 v247; // [rsp+118h] [rbp+18h] BYREF
  __int64 v248; // [rsp+120h] [rbp+20h] BYREF
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+128h] [rbp+28h] BYREF
  IO_ATTRIBUTION_INFORMATION v250; // [rsp+148h] [rbp+48h] BYREF

  v227 = a4;
  v4 = a1;
  v240 = a1;
  v221 = 0;
  v5 = a2;
  v226 = a2;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v7 = *(_QWORD *)(v4 + 1104);
  v8 = CurrentProcessorNumber;
  v220 = CurrentProcessorNumber;
  v217 = 0;
  v9 = *(_QWORD *)(8LL * CurrentProcessorNumber + v7);
  v229 = 8LL * CurrentProcessorNumber;
  v238 = v9;
  v10 = *(_DWORD *)(v9 + 64);
  v11 = *(_DWORD *)(v4 + 656);
  v241 = g_CpuInfo;
  LODWORD(v231) = v10;
  v232 = v11;
  while ( 1 )
  {
    v12 = v10;
    while ( 1 )
    {
      v13 = *(_QWORD *)(v9 + 8LL * v10 + 264);
      if ( v13 )
      {
        if ( **(_DWORD **)(v13 + 16) )
        {
          goto LABEL_379;
        }
        if ( *(_DWORD *)v13 || *(_DWORD *)(v13 + 48) != *(_DWORD *)(v13 + 52) )
        {
          break;
        }
      }
      if ( v11 == 1 )
      {
        goto LABEL_180;
      }
      v14 = v10 + 1;
      v10 = 0;
      if ( v14 < *(_DWORD *)(v9 + 4) )
      {
        v10 = v14;
      }
      if ( v12 == v10 )
      {
        goto LABEL_180;
      }
      LODWORD(v231) = v10;
    }
    v15 = *(_DWORD *)(v4 + 136) & 2;
    IoAttributionHandle = 0LL;
    v16 = KfRaiseIrql(2u);
    while ( 1 )
    {
      v17 = *(unsigned int *)(v13 + 52);
      if ( (_DWORD)v17 == *(_DWORD *)(v13 + 48) )
      {
        break;
      }
      v18 = 0;
      if ( (unsigned int)(v17 + 1) < *(_DWORD *)(*(_QWORD *)(v13 + 16) + 4LL) )
      {
        v18 = v17 + 1;
      }
      if ( (_DWORD)v17 == _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 52), v18, v17) )
      {
        do
        {
          v19 = _InterlockedExchange64((volatile __int64 *)(8 * v17 + *(_QWORD *)(v13 + 56)), 0LL);
        }
        while ( !v19 );
        if ( !*(_DWORD *)(*(_QWORD *)(v13 + 16) + 16LL)
          && (*(_DWORD *)v13 == 2
           || ExQueryDepthSList((PSLIST_HEADER)(*(_QWORD *)(v13 + 32) + 16LL * *(unsigned int *)(v13 + 8)))) )
        {
          if ( *(_DWORD *)(v13 + 48) == *(_DWORD *)(v13 + 52)
            || ((v20 = *(_DWORD *)(v13 + 48), v21 = *(_DWORD *)(v13 + 52), v20 != v21)
              ? (v20 <= v21
               ? ((v23 = *(_QWORD *)(v13 + 24), *(_BYTE *)(*(_QWORD *)(v13 + 16) + 20LL))
                ? (v24 = *(_QWORD *)(v23 + 1024))
                : (v24 = *(_QWORD *)(v23 + 256)),
                  v22 = *(_DWORD *)(v24 + 4) - v21 + v20)
               : (v22 = v20 - v21))
              : (v22 = 0),
                v22 <= *(_DWORD *)(*(_QWORD *)(v13 + 16) + 8LL)) )
          {
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v13 + 16) + 16LL), 1, 0) )
            {
              v25 = *(_QWORD *)(v13 + 24);
              if ( *(_BYTE *)(*(_QWORD *)(v13 + 16) + 20LL) )
              {
                IoQueueWorkItem(
                  *(PIO_WORKITEM *)(v25 + 1032),
                  NvmeControllerRefillShadowQueueRoutine,
                  DelayedWorkQueue,
                  *(PVOID *)(v13 + 24));
              }
              else
              {
                KeSetEvent((PRKEVENT)(v25 + 480), 0, 0);
              }
            }
          }
        }
        KeLowerIrql(v16);
        if ( v15 )
        {
          v26 = NvmeNamespaceProcessRequest(*(_QWORD *)(v13 + 24), v19, v8);
          goto LABEL_142;
        }
        if ( IoGetIoAttributionHandle((PIRP)v19, &IoAttributionHandle) >= 0 )
        {
          v27 = IoAttributionHandle;
          memset(&AttributionInformation, 0, sizeof(AttributionInformation));
          AttributionInformation.Version = 1;
          AttributionInformation.Flags.AllFlags = **(unsigned __int8 **)(v19 + 184) | 0x200;
          AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
          IoRecordIoAttribution(v27, &AttributionInformation);
        }
        v28 = *(_QWORD *)(v13 + 24);
        v29 = *(char **)(v19 + 184);
        v30 = 0;
        v31 = v227;
        v32 = 0;
        v222 = 0;
        v33 = 0LL;
        v34 = *(_QWORD *)(v28 + 16);
        v35 = 0LL;
        v235[0] = 0;
        v247 = 0LL;
        v242 = 0;
        v36 = *((_QWORD *)v29 + 1);
        v37 = v36;
        v38 = (unsigned __int16 *)HIDWORD(*(_QWORD *)(v34 + 136));
        LOBYTE(v38) = (unsigned __int8)v38 & 1;
        v233 = v5;
        v224 = 0LL;
        v26 = 0;
        v225 = 0;
        v217 = 0;
        v234 = v227;
        v219 = 0;
        v228 = 0;
        v239 = v34;
        v237 = v38;
        if ( v36 == 0x8765432100000003uLL )
        {
          v35 = *((_QWORD *)v29 + 3);
          v224 = v35;
        }
        else if ( v36 == 0xFEDCBA9000000000uLL )
        {
          v33 = *((_QWORD *)v29 + 3);
        }
        if ( (unsigned int)(*(_DWORD *)(v28 + 96) - 5) <= 1 )
        {
          v222 = 1;
          v26 = -1073741810;
          if ( v35 )
          {
            v8 = v220;
            goto LABEL_146;
          }
        }
        else
        {
          v39 = *(_QWORD *)(v34 + 128);
          v211 = *v29;
          v218 = *v29 == 3;
          v230 = *(_DWORD *)(v39 + 200);
          if ( v224 )
          {
            v35 = v224;
            v40 = (__int64)v233;
            v8 = v220;
LABEL_46:
            v41 = v35;
            while ( 2 )
            {
              if ( v41 )
              {
LABEL_48:
                v42 = _InterlockedCompareExchange((volatile signed __int32 *)(v41 + 104), 4, 3);
                if ( (_BYTE)v38 )
                {
                  if ( v42 != 3 && _InterlockedCompareExchange((volatile signed __int32 *)(v41 + 104), 4, 1) != 1 )
                  {
                    goto LABEL_61;
                  }
                }
                else if ( v42 != 3 )
                {
                  if ( *(_DWORD *)(v41 + 104) == 1 )
                  {
                    LOWORD(v30) = v30 + 1;
                    v228 = v30;
                  }
LABEL_61:
                  v41 = *(_QWORD *)(v41 + 96);
                  if ( !(_WORD)v30 )
                  {
                    continue;
                  }
                  if ( !v41 )
                  {
                    v30 = 0;
                    v228 = 0;
                    goto LABEL_46;
                  }
                  goto LABEL_48;
                }
                v43 = NvmeSendSplitIo(v41, v8, v40, v31, (bool *)&v222, &v247, &v242, v235, v32);
                v26 = v43;
                if ( v43 == 259 )
                {
                  v44 = *(_QWORD *)(v28 + 16);
                  v234 = 0LL;
                  ++v225;
                  v31 = 0LL;
                  v40 = 0LL;
                  v45 = v225 % (unsigned int)*(unsigned __int8 *)(v44 + 1730);
                  v217 = 1;
                  v32 = v45 == 0;
                  v219 = v45 == 0;
                }
                else
                {
                  if ( v43 == -2147483631 )
                  {
                    _InterlockedCompareExchange((volatile signed __int32 *)(v41 + 104), 3, 4);
                    NvmeNamespaceQueueIo(v28, *(_IRP **)(v41 + 24), v8);
                    goto LABEL_141;
                  }
                  if ( !*(_WORD *)(v41 + 34) )
                  {
                    v35 = v224;
                    v222 = 1;
                    break;
                  }
                  if ( v222 )
                  {
                    v35 = v224;
                    break;
                  }
                  v31 = v234;
                  v32 = v219;
                }
                v35 = v224;
                v30 = v228;
                LOBYTE(v38) = (_BYTE)v237;
                goto LABEL_61;
              }
              break;
            }
LABEL_146:
            _interlockedbittestandreset((volatile signed __int32 *)(v35 + 108), 0);
LABEL_147:
            v96 = v26 == 0;
            if ( v26 < 0 )
            {
LABEL_148:
              if ( v26 == -2147483631 )
              {
                v96 = 0;
                goto LABEL_150;
              }
LABEL_125:
              if ( v33 )
              {
                v87 = *(_QWORD *)(v33 + 24);
                if ( v87 )
                {
                  v88 = *(_BYTE *)(v33 + 126);
                  v89 = *(_QWORD *)(*(_QWORD *)(v28 + 16) + 128LL);
                  v213 = KfRaiseIrql(2u);
                  (*(void (__fastcall **)(_QWORD, __int64, bool))(*(_QWORD *)(*(_QWORD *)(v89 + 1144) + 8LL) + 96LL))(
                    *(_QWORD *)(v89 + 1144),
                    v87,
                    (v88 & 1) == 0);
                  if ( v213 < 2u )
                  {
                    KeLowerIrql(v213);
                  }
                }
                v90 = *(_QWORD *)(v33 + 88);
                v91 = v229;
                if ( v90 )
                {
                  v92 = *(_QWORD *)(v28 + 16);
                  *(_QWORD *)(v90 + 88) = 0LL;
                  *(_DWORD *)(v90 + 108) = 0;
                  *(_DWORD *)(v90 + 104) = 0;
                  ExpInterlockedPushEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v92 + 888) + v91), (PSLIST_ENTRY)v90);
                }
                FreeNVMeSGLBufferContext(*(_QWORD *)(v28 + 16), v33, 1);
                if ( FeatureFixFUAForReadIoPerf && IoGetIoPriorityHint((PIRP)v19) > IoPriorityLow )
                {
                  _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v28 + 680) + v91));
                }
                *(_DWORD *)(v19 + 48) = v26;
                IofCompleteRequest((PIRP)v19, 0);
                v93 = *(_QWORD *)(v28 + 128);
                if ( !*(_BYTE *)v93
                  && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v93 + 24) + v91), 0xFFFFFFFF) == 1 )
                {
                  v94 = *(_QWORD *)(*(_QWORD *)(v28 + 16) + 128LL);
                  if ( NvmeNamespaceCheckAndAcquirePoFx(v28) )
                  {
                    PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v28 + 128) + 8LL), 0, 2u);
                    NvmeNamespaceReleasePoFx(v28);
                  }
                  v95 = *(_QWORD *)(v94 + 160);
                  if ( *(_BYTE *)v95 == 1 )
                  {
                    PoFxIdleComponent(**(POHANDLE **)(v95 + 8), 0, 2u);
                  }
                }
                v8 = v220;
                goto LABEL_141;
              }
              if ( v35 )
              {
                if ( !v222 )
                {
                  goto LABEL_141;
                }
                FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD **)(v28 + 16), v35);
                FreeNVMeChainedIoSplitContext(*(_QWORD *)(v28 + 16), v8, v224, v19);
                if ( FeatureFixFUAForReadIoPerf )
                {
                  IoPriorityHint = IoGetIoPriorityHint((PIRP)v19);
                  v98 = v229;
                  if ( IoPriorityHint > IoPriorityLow )
                  {
                    _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v28 + 680) + v229));
                  }
                }
                else
                {
                  v98 = v229;
                }
                *(_DWORD *)(v19 + 48) = v26;
                IofCompleteRequest((PIRP)v19, 0);
                v99 = *(_QWORD *)(v28 + 128);
                if ( *(_BYTE *)v99
                  || _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v99 + 24) + v98), 0xFFFFFFFF) != 1 )
                {
                  goto LABEL_141;
                }
                v100 = *(_QWORD *)(*(_QWORD *)(v28 + 16) + 128LL);
                if ( NvmeNamespaceCheckAndAcquirePoFx(v28) )
                {
LABEL_162:
                  PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v28 + 128) + 8LL), 0, 2u);
                  NvmeNamespaceReleasePoFx(v28);
                }
LABEL_163:
                v101 = *(_QWORD *)(v100 + 160);
                if ( *(_BYTE *)v101 == 1 )
                {
                  PoFxIdleComponent(**(POHANDLE **)(v101 + 8), 0, 2u);
                }
                goto LABEL_141;
              }
LABEL_71:
              if ( FeatureFixFUAForReadIoPerf )
              {
                v49 = IoGetIoPriorityHint((PIRP)v19);
                v50 = v229;
                if ( v49 > IoPriorityLow )
                {
                  _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v28 + 680) + v229));
                }
              }
              else
              {
                v50 = v229;
              }
              *(_DWORD *)(v19 + 48) = v26;
              IofCompleteRequest((PIRP)v19, 0);
              v102 = *(_QWORD *)(v28 + 128);
              if ( *(_BYTE *)v102
                || _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v102 + 24) + v50), 0xFFFFFFFF) != 1 )
              {
                goto LABEL_141;
              }
              v100 = *(_QWORD *)(*(_QWORD *)(v28 + 16) + 128LL);
              if ( NvmeNamespaceCheckAndAcquirePoFx(v28) )
              {
                goto LABEL_162;
              }
              goto LABEL_163;
            }
LABEL_150:
            if ( v96 )
            {
              goto LABEL_125;
            }
LABEL_141:
            v9 = v238;
LABEL_142:
            if ( v26 != 259 )
            {
              v10 = (unsigned int)v231;
              goto LABEL_175;
            }
            goto LABEL_200;
          }
          if ( !(_BYTE)v38 )
          {
            if ( v33 )
            {
              v46 = v226;
              v47 = *(_QWORD *)(v33 + 96);
              v37 = *(_DWORD *)(v33 + 116);
              *(_QWORD *)(v33 + 72) = v226;
              *(_QWORD *)(v33 + 64) = v31;
              goto LABEL_98;
            }
            v48 = *((_QWORD *)v29 + 3);
            if ( !(_DWORD)v36 )
            {
LABEL_70:
              v8 = v220;
              goto LABEL_71;
            }
            v51 = *(unsigned int *)(v28 + 64);
            if ( (unsigned int)v36 % (unsigned int)v51
              || (v52 = v48 / v51, v48 % v51)
              || (v53 = *(_QWORD *)(v28 + 432), LODWORD(v233) = (unsigned int)v36 / (unsigned int)v51, v52 >= v53)
              || v53 - v52 < (unsigned int)v36 / (unsigned int)v51 )
            {
              v26 = -1073741811;
              goto LABEL_70;
            }
            v54 = v230;
            if ( (unsigned int)v36 <= v230 )
            {
              v55 = *(_DWORD *)(v28 + 428);
              if ( !v55 )
              {
LABEL_85:
                NVMeSGLBufferContext = GetNVMeSGLBufferContext(v34, v220);
                v33 = (__int64)NVMeSGLBufferContext;
                if ( NVMeSGLBufferContext )
                {
                  *((_QWORD *)&NVMeSGLBufferContext[2].Next + 1) = v19;
                  v59 = *((_BYTE *)&NVMeSGLBufferContext[7].Next + 14);
                  *(_QWORD *)(v33 + 96) = v48;
                  v60 = v59 & 0xFE | (v211 == 3);
                  *(_QWORD *)(v33 + 32) = v28;
                  v61 = (int)v233;
                  *(_BYTE *)(v33 + 126) = v60;
                  v62 = v226;
                  *(_DWORD *)(v33 + 112) = v61;
                  *(_QWORD *)(v33 + 64) = v227;
                  *(_QWORD *)(v33 + 72) = v62;
                  *(_QWORD *)(v33 + 104) = v52;
                  *(_DWORD *)(v33 + 116) = v36;
                  *(_QWORD *)(v33 + 56) = *((_QWORD *)v29 + 3);
                  v63 = *((_QWORD *)v29 + 1);
                  *((_QWORD *)v29 + 3) = v33;
                  *(_QWORD *)(v33 + 48) = v63;
                  *((_QWORD *)v29 + 1) = 0xFEDCBA9000000000uLL;
                  v64 = *(unsigned __int16 *)(v33 + 124);
                  v65 = *(_QWORD *)(v33 + 16);
                  v66 = (unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v19 + 8) + 32LL)
                                           + *(unsigned int *)(*(_QWORD *)(v19 + 8) + 44LL));
                  *(_QWORD *)(v33 + 80) = v66;
                  v239 = *(_QWORD *)(v19 + 8);
                  v234 = *(unsigned __int16 **)(v28 + 16);
                  v237 = v66;
                  v67 = KfRaiseIrql(2u);
                  v208 = v64;
                  v68 = v239;
                  v69 = *((_QWORD *)v234 + 16);
                  v219 = v67;
                  v212 = v211 != 3;
                  LOBYTE(v206) = v212;
                  v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned __int16 *, _DWORD, __int64 (__fastcall *)(), __int64, int, __int64, int))(*(_QWORD *)(*(_QWORD *)(v69 + 1144) + 8LL) + 112LL))(
                          *(_QWORD *)(v69 + 1144),
                          *(_QWORD *)(v69 + 8),
                          v239,
                          v66,
                          v36,
                          NvmeContinueScatterGatherProcessIO,
                          v33,
                          v206,
                          v65,
                          v208);
                  if ( v26 == -1073741789 )
                  {
                    LOBYTE(v206) = v212;
                    v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned __int16 *, _DWORD, __int64 (__fastcall *)(), __int64, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v234 + 16) + 1144LL) + 8LL) + 88LL))(
                            *(_QWORD *)(*((_QWORD *)v234 + 16) + 1144LL),
                            *(_QWORD *)(*((_QWORD *)v234 + 16) + 8LL),
                            v68,
                            v237,
                            v36,
                            NvmeContinueScatterGatherProcessIO,
                            v33,
                            v206);
                  }
                  if ( v219 < 2u )
                  {
                    KeLowerIrql(v219);
                  }
                  v8 = v220;
                  if ( v26 < 0 )
                  {
                    v35 = v224;
                    goto LABEL_148;
                  }
                  v26 = 259;
                  goto LABEL_141;
                }
                v26 = -1073741670;
                goto LABEL_70;
              }
              if ( (unsigned int)v36 <= v55 )
              {
                v56 = *(_BYTE *)(v28 + 427);
                if ( v56 )
                {
                  v57 = ((unsigned __int64)(unsigned int)v36 >> v56)
                      + ((((unsigned int)v36 & (v55 - 1)) + v55 + (unsigned __int64)((unsigned int)v48 & (v55 - 1)) - 1) >> v56);
                }
                else
                {
                  v57 = (unsigned int)v36 / v55 + ((unsigned int)v36 % v55 + v55 + v48 % v55 - 1) / v55;
                  v34 = v239;
                }
                if ( v57 <= 1 )
                {
                  goto LABEL_85;
                }
                v54 = v230;
              }
            }
            v70 = NvmeSplitIoParallel(v28, (_IRP *)v19, v218, v36, v48, v54, v220, v226, v227, &v217);
            v35 = v224;
            v26 = v70;
            v8 = v220;
            goto LABEL_147;
          }
          v47 = *((_QWORD *)v29 + 3);
          v46 = v226;
LABEL_98:
          if ( v37 )
          {
            v71 = *(unsigned int *)(v28 + 64);
            if ( !(v37 % (unsigned int)v71) )
            {
              v72 = v47 / v71;
              if ( !(v47 % v71) )
              {
                v73 = *(_QWORD *)(v28 + 432);
                v74 = v37 / (unsigned int)v71;
                if ( v72 < v73 && v73 - v72 >= v37 / (unsigned int)v71 )
                {
                  if ( v37 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 16) + 128LL) + 200LL) )
                  {
                    goto LABEL_121;
                  }
                  v75 = *(_DWORD *)(v28 + 428);
                  if ( v75 )
                  {
                    if ( v37 > v75 )
                    {
                      goto LABEL_121;
                    }
                    v76 = *(_BYTE *)(v28 + 427);
                    v77 = v75;
                    if ( v76 )
                    {
                      v78 = v75 - 1;
                      v71 = (unsigned int)v47 & v78;
                      v79 = ((v37 & v78) + v77 + v71 - 1) >> v76;
                      v80 = (unsigned __int64)v37 >> *(_BYTE *)(v28 + 427);
                    }
                    else
                    {
                      v71 = v37 % (unsigned __int64)v75;
                      LODWORD(v80) = v37 / v75;
                      v79 = ((unsigned int)v71 - 1LL + v75 + v47 % v75) / v75;
                    }
                    v46 = v226;
                    if ( (unsigned int)(v80 + v79) > 1 )
                    {
LABEL_121:
                      v8 = v220;
                      v86 = NvmeSplitIoParallel(v28, (_IRP *)v19, v218, v37, v47, v230, v220, v46, v227, &v217);
                      v35 = v224;
                      v26 = v86;
                      goto LABEL_147;
                    }
                  }
                  NVMePrpListBufferEntry = 0LL;
                  if ( ((v37
                       + ((*(_DWORD *)(*(_QWORD *)(v19 + 8) + 32LL) + *(_DWORD *)(*(_QWORD *)(v19 + 8) + 44LL)) & 0xFFF)
                       + 4095LL) & 0xFFFFFFFFFFFFF000uLL) > 0x2000 )
                  {
                    NVMePrpListBufferEntry = GetNVMePrpListBufferEntry(*(_QWORD *)(v28 + 16), v220, v71, 0LL);
                    if ( !NVMePrpListBufferEntry )
                    {
                      NVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(v28 + 16), v220, v82, 0LL);
                      if ( !NVMePrpListBufferEntry )
                      {
                        v8 = v220;
                        NvmeNamespaceQueueIo(v28, (_IRP *)v19, v220);
                        v26 = -2147483631;
                        goto LABEL_141;
                      }
                    }
                    v46 = v226;
                  }
                  if ( v227 )
                  {
                    v83 = (__int64)v46;
                  }
                  else
                  {
                    v84 = *(_QWORD *)(v28 + 16);
                    if ( (*(_BYTE *)(v84 + 136) & 2) != 0 )
                    {
                      v83 = *(_QWORD *)(v84 + 728) + 192LL * v220;
                    }
                    else
                    {
                      v83 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v84 + 872) + 2LL * v220)
                          + *(_QWORD *)(v84 + 728)
                          - 192LL;
                    }
                  }
                  v209 = v74;
                  v8 = v220;
                  LOBYTE(v205) = 0;
                  v85 = NvmeSubmitIoToSQ(
                          v28,
                          (_IRP *)v19,
                          v83,
                          (__int64)NVMePrpListBufferEntry,
                          v220,
                          v205,
                          v37,
                          v47,
                          v72,
                          v209,
                          v218,
                          v227);
                  v35 = v224;
                  v26 = v85;
                  goto LABEL_147;
                }
              }
            }
            v26 = -1073741811;
          }
          v35 = v224;
        }
        v8 = v220;
        goto LABEL_125;
      }
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)v13, 0, 1) == 1 )
    {
      v103 = *(_QWORD *)(v13 + 24);
      if ( *(_BYTE *)(*(_QWORD *)(v13 + 16) + 20LL) == 1 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v103 + 956));
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v103 + 16) + 952LL));
      }
    }
    KeLowerIrql(v16);
    v26 = -2147483622;
LABEL_175:
    if ( v217 )
    {
      break;
    }
    if ( v26 == -2147483631 )
    {
      goto LABEL_379;
    }
    if ( v26 == -2147483622 )
    {
      v11 = v232;
      if ( v232 == 1 )
      {
        v5 = v226;
        v4 = v240;
LABEL_180:
        v104 = v221;
        v105 = v220;
        v106 = v241;
        *(_DWORD *)(v9 + 64) = v10;
        while ( 1 )
        {
          if ( v104 >= v106[3] )
          {
            goto LABEL_379;
          }
          if ( v104 != v105 )
          {
            break;
          }
LABEL_372:
          v221 = ++v104;
        }
        v107 = *(_QWORD *)(v4 + 1104);
        v229 = 8LL * v104;
        v108 = *(_QWORD *)(v229 + v107);
        v246 = v108;
        v109 = *(_DWORD *)(v108 + 64);
        LODWORD(v233) = v109;
LABEL_184:
        v110 = v109;
        while ( 1 )
        {
          v111 = *(_QWORD *)(v108 + 8LL * v109 + 264);
          if ( v111 )
          {
            if ( **(_DWORD **)(v111 + 16) )
            {
              goto LABEL_379;
            }
            if ( *(_DWORD *)v111 || *(_DWORD *)(v111 + 48) != *(_DWORD *)(v111 + 52) )
            {
              break;
            }
          }
          if ( v11 != 1 )
          {
            v112 = v109 + 1;
            v109 = 0;
            if ( v112 != *(_DWORD *)(v108 + 4) )
            {
              v109 = v112;
            }
            LODWORD(v233) = v109;
            if ( v110 != v109 )
            {
              continue;
            }
          }
LABEL_371:
          v105 = v220;
          v106 = v241;
          goto LABEL_372;
        }
        v114 = *(_DWORD *)(v4 + 136) & 2;
        OpaqueHandle = 0LL;
        v115 = KfRaiseIrql(2u);
        do
        {
          v116 = *(unsigned int *)(v111 + 52);
          if ( (_DWORD)v116 == *(_DWORD *)(v111 + 48) )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)v111, 0, 1) == 1 )
            {
              v203 = *(_QWORD *)(v111 + 24);
              if ( *(_BYTE *)(*(_QWORD *)(v111 + 16) + 20LL) == 1 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v203 + 956));
              }
              else
              {
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v203 + 16) + 952LL));
              }
            }
            KeLowerIrql(v115);
            v125 = -2147483622;
            goto LABEL_366;
          }
          v117 = 0;
          if ( (unsigned int)(v116 + 1) < *(_DWORD *)(*(_QWORD *)(v111 + 16) + 4LL) )
          {
            v117 = v116 + 1;
          }
        }
        while ( (_DWORD)v116 != _InterlockedCompareExchange((volatile signed __int32 *)(v111 + 52), v117, v116) );
        do
        {
          v118 = _InterlockedExchange64((volatile __int64 *)(8 * v116 + *(_QWORD *)(v111 + 56)), 0LL);
        }
        while ( !v118 );
        if ( !*(_DWORD *)(*(_QWORD *)(v111 + 16) + 16LL)
          && (*(_DWORD *)v111 == 2
           || ExQueryDepthSList((PSLIST_HEADER)(*(_QWORD *)(v111 + 32) + 16LL * *(unsigned int *)(v111 + 8)))) )
        {
          if ( *(_DWORD *)(v111 + 48) == *(_DWORD *)(v111 + 52)
            || ((v119 = *(_DWORD *)(v111 + 48), v120 = *(_DWORD *)(v111 + 52), v119 != v120)
              ? (v119 <= v120
               ? ((v122 = *(_QWORD *)(v111 + 24), *(_BYTE *)(*(_QWORD *)(v111 + 16) + 20LL))
                ? (v123 = *(_QWORD *)(v122 + 1024))
                : (v123 = *(_QWORD *)(v122 + 256)),
                  v121 = *(_DWORD *)(v123 + 4) - v120 + v119)
               : (v121 = v119 - v120))
              : (v121 = 0),
                v121 <= *(_DWORD *)(*(_QWORD *)(v111 + 16) + 8LL)) )
          {
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v111 + 16) + 16LL), 1, 0) )
            {
              v124 = *(_QWORD *)(v111 + 24);
              if ( *(_BYTE *)(*(_QWORD *)(v111 + 16) + 20LL) )
              {
                IoQueueWorkItem(
                  *(PIO_WORKITEM *)(v124 + 1032),
                  NvmeControllerRefillShadowQueueRoutine,
                  DelayedWorkQueue,
                  *(PVOID *)(v111 + 24));
              }
              else
              {
                KeSetEvent((PRKEVENT)(v124 + 480), 0, 0);
              }
            }
          }
        }
        KeLowerIrql(v115);
        if ( v114 )
        {
          v125 = NvmeNamespaceProcessRequest(*(_QWORD *)(v111 + 24), v118, v104);
          goto LABEL_333;
        }
        if ( IoGetIoAttributionHandle((PIRP)v118, &OpaqueHandle) >= 0 )
        {
          v126 = OpaqueHandle;
          memset(&v250, 0, sizeof(v250));
          v250.Version = 1;
          v250.Flags.AllFlags = **(unsigned __int8 **)(v118 + 184) | 0x200;
          v250.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&v250.CurrentTime);
          IoRecordIoAttribution(v126, &v250);
        }
        v127 = *(_QWORD *)(v111 + 24);
        v128 = *(_QWORD *)(v118 + 184);
        v129 = 0;
        v130 = v227;
        v131 = 0;
        v223 = 0;
        v132 = 0LL;
        v133 = *(_QWORD *)(v127 + 16);
        v134 = 0LL;
        v236 = 0;
        v248 = 0LL;
        v243 = 0;
        v135 = *(_QWORD *)(v128 + 8);
        v136 = v135;
        v137 = (unsigned __int16 *)HIDWORD(*(_QWORD *)(v133 + 136));
        LOBYTE(v137) = (unsigned __int8)v137 & 1;
        v231 = v5;
        v224 = 0LL;
        v125 = 0;
        v225 = 0;
        v217 = 0;
        v237 = v227;
        v214 = 0;
        v228 = 0;
        v238 = v133;
        v234 = v137;
        if ( v135 == 0x8765432100000003uLL )
        {
          v134 = *(_QWORD *)(v128 + 24);
          v224 = v134;
        }
        else if ( v135 == 0xFEDCBA9000000000uLL )
        {
          v132 = *(_QWORD *)(v128 + 24);
        }
        if ( (unsigned int)(*(_DWORD *)(v127 + 96) - 5) <= 1 )
        {
          v223 = 1;
          v125 = -1073741810;
          if ( v134 )
          {
            v104 = v221;
            goto LABEL_337;
          }
        }
        else
        {
          v138 = *(_QWORD *)(v133 + 128);
          v219 = *(_BYTE *)v128;
          v218 = v219 == 3;
          v230 = *(_DWORD *)(v138 + 200);
          if ( v224 )
          {
            v134 = v224;
            v139 = (__int64)v231;
            v104 = v221;
LABEL_235:
            v140 = v134;
            while ( 2 )
            {
              if ( v140 )
              {
LABEL_237:
                v141 = _InterlockedCompareExchange((volatile signed __int32 *)(v140 + 104), 4, 3);
                if ( (_BYTE)v137 )
                {
                  if ( v141 != 3 && _InterlockedCompareExchange((volatile signed __int32 *)(v140 + 104), 4, 1) != 1 )
                  {
                    goto LABEL_250;
                  }
                }
                else if ( v141 != 3 )
                {
                  if ( *(_DWORD *)(v140 + 104) == 1 )
                  {
                    LOWORD(v129) = v129 + 1;
                    v228 = v129;
                  }
LABEL_250:
                  v140 = *(_QWORD *)(v140 + 96);
                  if ( !(_WORD)v129 )
                  {
                    continue;
                  }
                  if ( !v140 )
                  {
                    v129 = 0;
                    v228 = 0;
                    goto LABEL_235;
                  }
                  goto LABEL_237;
                }
                v142 = NvmeSendSplitIo(v140, v104, v139, v130, (bool *)&v223, &v248, &v243, &v236, v131);
                v125 = v142;
                if ( v142 == 259 )
                {
                  v143 = *(_QWORD *)(v127 + 16);
                  v237 = 0LL;
                  ++v225;
                  v130 = 0LL;
                  v139 = 0LL;
                  v144 = v225 % (unsigned int)*(unsigned __int8 *)(v143 + 1730);
                  v217 = 1;
                  v131 = v144 == 0;
                  v214 = v144 == 0;
                }
                else
                {
                  if ( v142 == -2147483631 )
                  {
                    _InterlockedCompareExchange((volatile signed __int32 *)(v140 + 104), 3, 4);
                    NvmeNamespaceQueueIo(v127, *(_IRP **)(v140 + 24), v104);
                    goto LABEL_332;
                  }
                  if ( !*(_WORD *)(v140 + 34) )
                  {
                    v134 = v224;
                    v223 = 1;
                    break;
                  }
                  if ( v223 )
                  {
                    v134 = v224;
                    break;
                  }
                  v130 = v237;
                  v131 = v214;
                }
                v134 = v224;
                v129 = v228;
                LOBYTE(v137) = (_BYTE)v234;
                goto LABEL_250;
              }
              break;
            }
LABEL_337:
            _interlockedbittestandreset((volatile signed __int32 *)(v134 + 108), 0);
LABEL_338:
            v196 = v125 == 0;
            if ( v125 >= 0 )
            {
LABEL_341:
              if ( v196 )
              {
                goto LABEL_316;
              }
              goto LABEL_332;
            }
LABEL_339:
            if ( v125 == -2147483631 )
            {
              v196 = 0;
              goto LABEL_341;
            }
LABEL_316:
            if ( v132 )
            {
              v187 = *(_QWORD *)(v132 + 24);
              if ( v187 )
              {
                v188 = *(_BYTE *)(v132 + 126);
                v189 = *(_QWORD *)(*(_QWORD *)(v127 + 16) + 128LL);
                v216 = KfRaiseIrql(2u);
                (*(void (__fastcall **)(_QWORD, __int64, bool))(*(_QWORD *)(*(_QWORD *)(v189 + 1144) + 8LL) + 96LL))(
                  *(_QWORD *)(v189 + 1144),
                  v187,
                  (v188 & 1) == 0);
                if ( v216 < 2u )
                {
                  KeLowerIrql(v216);
                }
              }
              v190 = *(_QWORD *)(v132 + 88);
              v191 = v229;
              if ( v190 )
              {
                v192 = *(_QWORD *)(v127 + 16);
                *(_QWORD *)(v190 + 88) = 0LL;
                *(_DWORD *)(v190 + 108) = 0;
                *(_DWORD *)(v190 + 104) = 0;
                ExpInterlockedPushEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v192 + 888) + v191), (PSLIST_ENTRY)v190);
              }
              FreeNVMeSGLBufferContext(*(_QWORD *)(v127 + 16), v132, 1);
              if ( FeatureFixFUAForReadIoPerf && IoGetIoPriorityHint((PIRP)v118) > IoPriorityLow )
              {
                _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v127 + 680) + v191));
              }
              *(_DWORD *)(v118 + 48) = v125;
              IofCompleteRequest((PIRP)v118, 0);
              v193 = *(_QWORD *)(v127 + 128);
              if ( !*(_BYTE *)v193
                && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v193 + 24) + v191), 0xFFFFFFFF) == 1 )
              {
                v194 = *(_QWORD *)(*(_QWORD *)(v127 + 16) + 128LL);
                if ( NvmeNamespaceCheckAndAcquirePoFx(v127) )
                {
                  PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v127 + 128) + 8LL), 0, 2u);
                  NvmeNamespaceReleasePoFx(v127);
                }
                v195 = *(_QWORD *)(v194 + 160);
                if ( *(_BYTE *)v195 == 1 )
                {
                  PoFxIdleComponent(**(POHANDLE **)(v195 + 8), 0, 2u);
                }
              }
              v104 = v221;
              goto LABEL_332;
            }
            if ( v134 )
            {
              if ( v223 )
              {
                FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD **)(v127 + 16), v134);
                FreeNVMeChainedIoSplitContext(*(_QWORD *)(v127 + 16), v104, v224, v118);
                if ( FeatureFixFUAForReadIoPerf )
                {
                  v197 = IoGetIoPriorityHint((PIRP)v118);
                  v198 = v229;
                  if ( v197 > IoPriorityLow )
                  {
                    _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v127 + 680) + v229));
                  }
                }
                else
                {
                  v198 = v229;
                }
                *(_DWORD *)(v118 + 48) = v125;
                IofCompleteRequest((PIRP)v118, 0);
                v199 = *(_QWORD *)(v127 + 128);
                if ( !*(_BYTE *)v199
                  && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v199 + 24) + v198), 0xFFFFFFFF) == 1 )
                {
                  v200 = *(_QWORD *)(*(_QWORD *)(v127 + 16) + 128LL);
                  if ( NvmeNamespaceCheckAndAcquirePoFx(v127) )
                  {
                    goto LABEL_353;
                  }
                  goto LABEL_354;
                }
              }
              goto LABEL_332;
            }
LABEL_260:
            if ( FeatureFixFUAForReadIoPerf )
            {
              v148 = IoGetIoPriorityHint((PIRP)v118);
              v149 = v229;
              if ( v148 > IoPriorityLow )
              {
                _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v127 + 680) + v229));
              }
            }
            else
            {
              v149 = v229;
            }
            *(_DWORD *)(v118 + 48) = v125;
            IofCompleteRequest((PIRP)v118, 0);
            v202 = *(_QWORD *)(v127 + 128);
            if ( !*(_BYTE *)v202
              && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v202 + 24) + v149), 0xFFFFFFFF) == 1 )
            {
              v200 = *(_QWORD *)(*(_QWORD *)(v127 + 16) + 128LL);
              if ( NvmeNamespaceCheckAndAcquirePoFx(v127) )
              {
LABEL_353:
                PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v127 + 128) + 8LL), 0, 2u);
                NvmeNamespaceReleasePoFx(v127);
              }
LABEL_354:
              v201 = *(_QWORD *)(v200 + 160);
              if ( *(_BYTE *)v201 == 1 )
              {
                PoFxIdleComponent(**(POHANDLE **)(v201 + 8), 0, 2u);
              }
            }
LABEL_332:
            v108 = v246;
LABEL_333:
            if ( v125 == 259 )
            {
              break;
            }
            v109 = (unsigned int)v233;
LABEL_366:
            if ( v217 )
            {
              break;
            }
            if ( v125 == -2147483631 )
            {
              goto LABEL_379;
            }
            if ( v125 == -2147483622 )
            {
              v11 = v232;
              if ( v232 == 1 )
              {
                v5 = v226;
                v4 = v240;
                goto LABEL_371;
              }
LABEL_374:
              if ( ++v109 >= *(_DWORD *)(v108 + 4) )
              {
                v109 = 0;
              }
              LODWORD(v233) = v109;
            }
            else if ( v232 != 1 )
            {
              goto LABEL_374;
            }
            if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
            {
              goto LABEL_379;
            }
            v5 = v226;
            v11 = v232;
            v4 = v240;
            goto LABEL_184;
          }
          if ( !(_BYTE)v137 )
          {
            if ( v132 )
            {
              v145 = v226;
              v146 = *(_QWORD *)(v132 + 96);
              v136 = *(_DWORD *)(v132 + 116);
              *(_QWORD *)(v132 + 72) = v226;
              *(_QWORD *)(v132 + 64) = v130;
              goto LABEL_287;
            }
            v147 = *(_QWORD *)(v128 + 24);
            if ( !(_DWORD)v135 )
            {
LABEL_259:
              v104 = v221;
              goto LABEL_260;
            }
            v150 = *(unsigned int *)(v127 + 64);
            if ( (unsigned int)v135 % (unsigned int)v150
              || (v151 = v147 / v150, v147 % v150)
              || (v152 = *(_QWORD *)(v127 + 432), LODWORD(v231) = (unsigned int)v135 / (unsigned int)v150, v151 >= v152)
              || v152 - v151 < (unsigned int)v135 / (unsigned int)v150 )
            {
              v125 = -1073741811;
              goto LABEL_259;
            }
            v153 = v230;
            if ( (unsigned int)v135 <= v230 )
            {
              v154 = *(_DWORD *)(v127 + 428);
              if ( !v154 )
              {
LABEL_274:
                v157 = GetNVMeSGLBufferContext(v133, v221);
                v132 = (__int64)v157;
                if ( v157 )
                {
                  v96 = v219 == 3;
                  *((_QWORD *)&v157[2].Next + 1) = v118;
                  v158 = *((_BYTE *)&v157[7].Next + 14);
                  *(_QWORD *)(v132 + 96) = v147;
                  v159 = v158 & 0xFE | v96;
                  *(_QWORD *)(v132 + 32) = v127;
                  v160 = (int)v231;
                  *(_BYTE *)(v132 + 126) = v159;
                  v161 = v226;
                  *(_DWORD *)(v132 + 112) = v160;
                  *(_QWORD *)(v132 + 64) = v227;
                  *(_QWORD *)(v132 + 72) = v161;
                  *(_QWORD *)(v132 + 104) = v151;
                  *(_DWORD *)(v132 + 116) = v135;
                  *(_QWORD *)(v132 + 56) = *(_QWORD *)(v128 + 24);
                  v162 = *(_QWORD *)(v128 + 8);
                  *(_QWORD *)(v128 + 24) = v132;
                  *(_QWORD *)(v132 + 48) = v162;
                  *(_QWORD *)(v128 + 8) = 0xFEDCBA9000000000uLL;
                  v163 = *(unsigned __int16 *)(v132 + 124);
                  v164 = *(_QWORD *)(v132 + 16);
                  v165 = *(_QWORD *)(*(_QWORD *)(v118 + 8) + 32LL) + *(unsigned int *)(*(_QWORD *)(v118 + 8) + 44LL);
                  *(_QWORD *)(v132 + 80) = v165;
                  v238 = *(_QWORD *)(v118 + 8);
                  v234 = *(unsigned __int16 **)(v127 + 16);
                  v239 = v165;
                  v166 = KfRaiseIrql(2u);
                  v210 = v163;
                  v167 = v238;
                  v168 = *((_QWORD *)v234 + 16);
                  LOBYTE(v206) = v219 != 3;
                  v218 = v166;
                  v215 = v219 != 3;
                  v125 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD, __int64 (__fastcall *)(), __int64, int, __int64, int))(*(_QWORD *)(*(_QWORD *)(v168 + 1144) + 8LL) + 112LL))(
                           *(_QWORD *)(v168 + 1144),
                           *(_QWORD *)(v168 + 8),
                           v238,
                           v165,
                           v135,
                           NvmeContinueScatterGatherProcessIO,
                           v132,
                           v206,
                           v164,
                           v210);
                  if ( v125 == -1073741789 )
                  {
                    LOBYTE(v206) = v215;
                    v125 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD, __int64 (__fastcall *)(), __int64, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v234 + 16) + 1144LL) + 8LL) + 88LL))(
                             *(_QWORD *)(*((_QWORD *)v234 + 16) + 1144LL),
                             *(_QWORD *)(*((_QWORD *)v234 + 16) + 8LL),
                             v167,
                             v239,
                             v135,
                             NvmeContinueScatterGatherProcessIO,
                             v132,
                             v206);
                  }
                  if ( (unsigned __int8)v218 < 2u )
                  {
                    KeLowerIrql(v218);
                  }
                  v104 = v221;
                  if ( v125 < 0 )
                  {
                    v134 = v224;
                    goto LABEL_339;
                  }
                  v125 = 259;
                  goto LABEL_332;
                }
                v125 = -1073741670;
                goto LABEL_259;
              }
              if ( (unsigned int)v135 <= v154 )
              {
                v155 = *(_BYTE *)(v127 + 427);
                if ( v155 )
                {
                  v156 = ((unsigned __int64)(unsigned int)v135 >> v155)
                       + ((((unsigned int)v135 & (v154 - 1))
                         + v154
                         + (unsigned __int64)((v154 - 1) & (unsigned int)v147)
                         - 1) >> v155);
                }
                else
                {
                  v156 = (unsigned int)v135 / v154 + ((unsigned int)v135 % v154 + v154 + v147 % v154 - 1) / v154;
                  v133 = v238;
                }
                if ( v156 <= 1 )
                {
                  goto LABEL_274;
                }
                v153 = v230;
              }
            }
            v169 = NvmeSplitIoParallel(v127, (_IRP *)v118, v218, v135, v147, v153, v221, v226, v227, &v217);
            v134 = v224;
            v125 = v169;
            v104 = v221;
            goto LABEL_338;
          }
          v146 = *(_QWORD *)(v128 + 24);
          v145 = v226;
LABEL_287:
          if ( v136 )
          {
            v170 = *(unsigned int *)(v127 + 64);
            if ( !(v136 % (unsigned int)v170) )
            {
              v171 = v146 / v170;
              if ( !(v146 % v170) )
              {
                v172 = *(_QWORD *)(v127 + 432);
                v173 = v136 / (unsigned int)v170;
                LODWORD(v231) = v136 / (unsigned int)v170;
                if ( v171 < v172 && v172 - v171 >= v136 / (unsigned int)v170 )
                {
                  if ( v136 <= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v127 + 16) + 128LL) + 200LL) )
                  {
                    v174 = *(unsigned int *)(v127 + 428);
                    if ( !(_DWORD)v174 )
                    {
                      goto LABEL_300;
                    }
                    if ( v136 <= (unsigned int)v174 )
                    {
                      v175 = *(_BYTE *)(v127 + 427);
                      v176 = (unsigned int)v174;
                      if ( v175 )
                      {
                        v174 = (unsigned int)(v174 - 1);
                        v177 = ((unsigned __int64)v136 >> v175)
                             + ((((unsigned int)v174 & v136) + v176 + ((unsigned int)v174 & (unsigned int)v146) - 1LL) >> v175);
                      }
                      else
                      {
                        v174 = v136 % (unsigned __int64)(unsigned int)v174;
                        v177 = v136 / v176 + (v136 % v176 - 1 + v176 + (unsigned int)(v146 % v176)) / v176;
                      }
                      v145 = v226;
                      if ( v177 <= 1 )
                      {
                        v173 = (__int16)v231;
LABEL_300:
                        NewNVMePrpListBufferEntry = 0LL;
                        if ( ((v136
                             + ((*(_DWORD *)(*(_QWORD *)(v118 + 8) + 32LL) + *(_DWORD *)(*(_QWORD *)(v118 + 8) + 44LL)) & 0xFFF)
                             + 4095LL) & 0xFFFFFFFFFFFFF000uLL) <= 0x2000 )
                        {
                          v181 = v221;
                        }
                        else
                        {
                          v179 = GetNVMePrpListBufferEntry(*(_QWORD *)(v127 + 16), v221, v174, 0LL);
                          v181 = v221;
                          NewNVMePrpListBufferEntry = (PHYSICAL_ADDRESS *)v179;
                          if ( !v179 )
                          {
                            NewNVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(
                                                          *(_QWORD *)(v127 + 16),
                                                          v221,
                                                          v180,
                                                          0LL);
                            if ( !NewNVMePrpListBufferEntry )
                            {
                              v104 = v181;
                              NvmeNamespaceQueueIo(v127, (_IRP *)v118, v181);
                              v125 = -2147483631;
                              goto LABEL_332;
                            }
                          }
                          v173 = (__int16)v231;
                          v145 = v226;
                        }
                        v182 = v227;
                        if ( v227 )
                        {
                          v183 = (__int64)v145;
                        }
                        else
                        {
                          v184 = *(_QWORD *)(v127 + 16);
                          if ( (*(_BYTE *)(v184 + 136) & 2) != 0 )
                          {
                            v183 = *(_QWORD *)(v184 + 728) + 192LL * v181;
                          }
                          else
                          {
                            v183 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v184 + 872) + 2LL * v181)
                                 - 192
                                 + *(_QWORD *)(v184 + 728);
                            v182 = v227;
                          }
                        }
                        v207 = v171;
                        v104 = v221;
                        LOBYTE(v205) = 0;
                        v185 = NvmeSubmitIoToSQ(
                                 v127,
                                 (_IRP *)v118,
                                 v183,
                                 (__int64)NewNVMePrpListBufferEntry,
                                 v221,
                                 v205,
                                 v136,
                                 v146,
                                 v207,
                                 v173,
                                 v218,
                                 v182);
                        v134 = v224;
                        v125 = v185;
                        goto LABEL_338;
                      }
                    }
                  }
                  v104 = v221;
                  v186 = NvmeSplitIoParallel(v127, (_IRP *)v118, v218, v136, v146, v230, v221, v145, v227, &v217);
                  v134 = v224;
                  v125 = v186;
                  goto LABEL_338;
                }
              }
            }
            v125 = -1073741811;
          }
          v134 = v224;
        }
        v104 = v221;
        goto LABEL_316;
      }
    }
    else if ( v232 == 1 )
    {
      goto LABEL_198;
    }
    if ( ++v10 >= *(_DWORD *)(v9 + 4) )
    {
      v10 = 0;
    }
    LODWORD(v231) = v10;
LABEL_198:
    if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
    {
LABEL_379:
      v113 = v227;
      return v113 == 0LL;
    }
    v5 = v226;
    v11 = v232;
    v4 = v240;
  }
LABEL_200:
  v113 = 0LL;
  return v113 == 0LL;
}
