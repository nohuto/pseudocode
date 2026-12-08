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
  unsigned __int64 v77; // rax
  unsigned __int64 v78; // r9
  void *NVMePrpListBufferEntry; // r9
  __int64 v80; // r8
  __int64 v81; // r10
  int v82; // eax
  int v83; // eax
  __int64 v84; // r12
  char v85; // di
  __int64 v86; // rbx
  __int64 v87; // rdx
  __int64 v88; // rbx
  __int64 v89; // rcx
  __int64 v90; // rax
  __int64 v91; // rbx
  __int64 v92; // rcx
  bool v93; // zf
  IO_PRIORITY_HINT IoPriorityHint; // eax
  __int64 v95; // rbx
  __int64 v96; // rax
  __int64 v97; // rbx
  __int64 v98; // rcx
  __int64 v99; // rax
  __int64 v100; // rax
  unsigned int v101; // r12d
  unsigned int v102; // eax
  _DWORD *v103; // rcx
  __int64 v104; // rax
  __int64 v105; // r13
  unsigned int v106; // esi
  unsigned int v107; // edx
  __int64 v108; // rdi
  unsigned int v109; // eax
  unsigned __int16 *v110; // rax
  __int64 v111; // rbx
  KIRQL v112; // r14
  __int64 v113; // r9
  signed __int32 v114; // r8d
  __int64 v115; // rsi
  unsigned int v116; // edx
  unsigned int v117; // r8d
  unsigned int v118; // edx
  __int64 v119; // rcx
  __int64 v120; // rax
  __int64 v121; // rcx
  int v122; // r15d
  PVOID v123; // rbx
  __int64 v124; // r14
  __int64 v125; // rdi
  int v126; // edx
  unsigned __int16 *v127; // r11
  char v128; // r9
  __int64 v129; // r13
  __int64 v130; // r10
  __int64 v131; // r8
  __int64 v132; // r12
  unsigned int v133; // ebx
  unsigned __int16 *v134; // rcx
  __int64 v135; // rax
  __int64 v136; // rdi
  __int64 v137; // rbx
  signed __int32 v138; // eax
  int v139; // eax
  __int64 v140; // rax
  unsigned int v141; // edx
  _SLIST_HEADER *v142; // r10
  unsigned __int64 v143; // rdi
  unsigned __int64 v144; // rbx
  IO_PRIORITY_HINT v145; // eax
  __int64 v146; // rbx
  unsigned __int64 v147; // r8
  unsigned __int64 v148; // r15
  unsigned __int64 v149; // rdx
  int v150; // eax
  unsigned int v151; // edx
  char v152; // al
  unsigned int v153; // eax
  _SLIST_ENTRY *v154; // rax
  char v155; // al
  char v156; // cl
  int v157; // eax
  _SLIST_HEADER *v158; // rcx
  __int64 v159; // rax
  int v160; // ebx
  __int64 v161; // rdi
  __int64 v162; // r15
  KIRQL v163; // al
  __int64 v164; // rbx
  __int64 v165; // rcx
  int v166; // eax
  unsigned __int64 v167; // r8
  unsigned __int64 v168; // r12
  unsigned __int64 v169; // rdx
  __int16 v170; // r11
  unsigned int v171; // r8d
  char v172; // al
  unsigned int v173; // eax
  PHYSICAL_ADDRESS *NewNVMePrpListBufferEntry; // r9
  PSLIST_ENTRY v175; // rax
  unsigned int v176; // r15d
  unsigned __int16 *v177; // rdx
  __int64 v178; // r8
  __int64 v179; // r10
  int v180; // eax
  int v181; // eax
  __int64 v182; // r12
  char v183; // di
  __int64 v184; // rbx
  __int64 v185; // rdx
  __int64 v186; // rbx
  __int64 v187; // rcx
  __int64 v188; // rax
  __int64 v189; // rbx
  __int64 v190; // rcx
  bool v191; // zf
  IO_PRIORITY_HINT v192; // eax
  __int64 v193; // rbx
  __int64 v194; // rax
  __int64 v195; // rbx
  __int64 v196; // rcx
  __int64 v197; // rax
  __int64 v198; // rax
  __int64 v200; // [rsp+28h] [rbp-D8h]
  int v201; // [rsp+38h] [rbp-C8h]
  __int64 v202; // [rsp+40h] [rbp-C0h]
  int v203; // [rsp+48h] [rbp-B8h]
  __int16 v204; // [rsp+48h] [rbp-B8h]
  int v205; // [rsp+48h] [rbp-B8h]
  char v206; // [rsp+60h] [rbp-A0h]
  bool v207; // [rsp+60h] [rbp-A0h]
  KIRQL v208; // [rsp+60h] [rbp-A0h]
  bool v209; // [rsp+60h] [rbp-A0h]
  bool v210; // [rsp+60h] [rbp-A0h]
  KIRQL v211; // [rsp+60h] [rbp-A0h]
  char v212; // [rsp+61h] [rbp-9Fh] BYREF
  bool v213; // [rsp+62h] [rbp-9Eh]
  KIRQL v214; // [rsp+63h] [rbp-9Dh]
  ULONG v215; // [rsp+64h] [rbp-9Ch]
  unsigned int v216; // [rsp+68h] [rbp-98h]
  char v217; // [rsp+6Ch] [rbp-94h] BYREF
  char v218; // [rsp+6Dh] [rbp-93h] BYREF
  __int64 v219; // [rsp+70h] [rbp-90h]
  unsigned __int16 v220; // [rsp+78h] [rbp-88h]
  _SLIST_HEADER *v221; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v222; // [rsp+88h] [rbp-78h]
  int v223; // [rsp+90h] [rbp-70h]
  __int64 v224; // [rsp+98h] [rbp-68h]
  unsigned int v225; // [rsp+A0h] [rbp-60h]
  _SLIST_HEADER *v226; // [rsp+A8h] [rbp-58h]
  int v227; // [rsp+B0h] [rbp-50h]
  _SLIST_HEADER *v228; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v229; // [rsp+C0h] [rbp-40h]
  __int16 v230[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int16 v231; // [rsp+CCh] [rbp-34h] BYREF
  unsigned __int16 *v232; // [rsp+D0h] [rbp-30h]
  __int64 v233; // [rsp+D8h] [rbp-28h]
  __int64 v234; // [rsp+E0h] [rbp-20h]
  __int64 v235; // [rsp+E8h] [rbp-18h]
  _DWORD *v236; // [rsp+F0h] [rbp-10h]
  int v237; // [rsp+F8h] [rbp-8h] BYREF
  int v238; // [rsp+FCh] [rbp-4h] BYREF
  PVOID IoAttributionHandle; // [rsp+100h] [rbp+0h] BYREF
  PVOID OpaqueHandle; // [rsp+108h] [rbp+8h] BYREF
  __int64 v241; // [rsp+110h] [rbp+10h]
  __int64 v242; // [rsp+118h] [rbp+18h] BYREF
  __int64 v243; // [rsp+120h] [rbp+20h] BYREF
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+128h] [rbp+28h] BYREF
  IO_ATTRIBUTION_INFORMATION v245; // [rsp+148h] [rbp+48h] BYREF

  v222 = a4;
  v4 = a1;
  v235 = a1;
  v216 = 0;
  v5 = a2;
  v221 = a2;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v7 = *(_QWORD *)(v4 + 1104);
  v8 = CurrentProcessorNumber;
  v215 = CurrentProcessorNumber;
  v212 = 0;
  v9 = *(_QWORD *)(8LL * CurrentProcessorNumber + v7);
  v224 = 8LL * CurrentProcessorNumber;
  v233 = v9;
  v10 = *(_DWORD *)(v9 + 64);
  v11 = *(_DWORD *)(v4 + 656);
  v236 = g_CpuInfo;
  LODWORD(v226) = v10;
  v227 = v11;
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
      LODWORD(v226) = v10;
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
                  (PIO_WORKITEM_ROUTINE)NvmeControllerRefillShadowQueueRoutine,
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
          v26 = NvmeNamespaceProcessRequest(*(_QWORD *)(v13 + 24), (_IRP *)v19, v8);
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
        v31 = v222;
        v32 = 0;
        v217 = 0;
        v33 = 0LL;
        v34 = *(_QWORD *)(v28 + 16);
        v35 = 0LL;
        v230[0] = 0;
        v242 = 0LL;
        v237 = 0;
        v36 = *((_QWORD *)v29 + 1);
        v37 = v36;
        v38 = (unsigned __int16 *)HIDWORD(*(_QWORD *)(v34 + 136));
        LOBYTE(v38) = (unsigned __int8)v38 & 1;
        v228 = v5;
        v219 = 0LL;
        v26 = 0;
        v220 = 0;
        v212 = 0;
        v229 = v222;
        v214 = 0;
        v223 = 0;
        v234 = v34;
        v232 = v38;
        if ( v36 == 0x8765432100000003uLL )
        {
          v35 = *((_QWORD *)v29 + 3);
          v219 = v35;
        }
        else if ( v36 == 0xFEDCBA9000000000uLL )
        {
          v33 = *((_QWORD *)v29 + 3);
        }
        if ( (unsigned int)(*(_DWORD *)(v28 + 96) - 5) <= 1 )
        {
          v217 = 1;
          v26 = -1073741810;
          if ( v35 )
          {
            v8 = v215;
            goto LABEL_146;
          }
        }
        else
        {
          v39 = *(_QWORD *)(v34 + 128);
          v206 = *v29;
          v213 = *v29 == 3;
          v225 = *(_DWORD *)(v39 + 200);
          if ( v219 )
          {
            v35 = v219;
            v40 = (__int64)v228;
            v8 = v215;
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
                    v223 = v30;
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
                    v223 = 0;
                    goto LABEL_46;
                  }
                  goto LABEL_48;
                }
                v43 = NvmeSendSplitIo(v41, v8, v40, v31, (bool *)&v217, &v242, &v237, v230, v32);
                v26 = v43;
                if ( v43 == 259 )
                {
                  v44 = *(_QWORD *)(v28 + 16);
                  v229 = 0LL;
                  ++v220;
                  v31 = 0LL;
                  v40 = 0LL;
                  v45 = v220 % (unsigned int)*(unsigned __int8 *)(v44 + 1730);
                  v212 = 1;
                  v32 = v45 == 0;
                  v214 = v45 == 0;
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
                    v35 = v219;
                    v217 = 1;
                    break;
                  }
                  if ( v217 )
                  {
                    v35 = v219;
                    break;
                  }
                  v31 = v229;
                  v32 = v214;
                }
                v35 = v219;
                v30 = v223;
                LOBYTE(v38) = (_BYTE)v232;
                goto LABEL_61;
              }
              break;
            }
LABEL_146:
            _interlockedbittestandreset((volatile signed __int32 *)(v35 + 108), 0);
LABEL_147:
            v93 = v26 == 0;
            if ( v26 < 0 )
            {
LABEL_148:
              if ( v26 == -2147483631 )
              {
                v93 = 0;
                goto LABEL_150;
              }
LABEL_125:
              if ( v33 )
              {
                v84 = *(_QWORD *)(v33 + 24);
                if ( v84 )
                {
                  v85 = *(_BYTE *)(v33 + 126);
                  v86 = *(_QWORD *)(*(_QWORD *)(v28 + 16) + 128LL);
                  v208 = KfRaiseIrql(2u);
                  (*(void (__fastcall **)(_QWORD, __int64, bool))(*(_QWORD *)(*(_QWORD *)(v86 + 1144) + 8LL) + 96LL))(
                    *(_QWORD *)(v86 + 1144),
                    v84,
                    (v85 & 1) == 0);
                  if ( v208 < 2u )
                  {
                    KeLowerIrql(v208);
                  }
                }
                v87 = *(_QWORD *)(v33 + 88);
                v88 = v224;
                if ( v87 )
                {
                  v89 = *(_QWORD *)(v28 + 16);
                  *(_QWORD *)(v87 + 88) = 0LL;
                  *(_DWORD *)(v87 + 108) = 0;
                  *(_DWORD *)(v87 + 104) = 0;
                  ExpInterlockedPushEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v89 + 888) + v88), (PSLIST_ENTRY)v87);
                }
                FreeNVMeSGLBufferContext(*(_QWORD *)(v28 + 16), v33, 1);
                if ( FeatureFixFUAForReadIoPerf && IoGetIoPriorityHint((PIRP)v19) > IoPriorityLow )
                {
                  _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v28 + 680) + v88));
                }
                *(_DWORD *)(v19 + 48) = v26;
                IofCompleteRequest((PIRP)v19, 0);
                v90 = *(_QWORD *)(v28 + 128);
                if ( !*(_BYTE *)v90
                  && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v90 + 24) + v88), 0xFFFFFFFF) == 1 )
                {
                  v91 = *(_QWORD *)(*(_QWORD *)(v28 + 16) + 128LL);
                  if ( NvmeNamespaceCheckAndAcquirePoFx(v28) )
                  {
                    PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v28 + 128) + 8LL), 0, 2u);
                    NvmeNamespaceReleasePoFx(v28);
                  }
                  v92 = *(_QWORD *)(v91 + 160);
                  if ( *(_BYTE *)v92 == 1 )
                  {
                    PoFxIdleComponent(**(POHANDLE **)(v92 + 8), 0, 2u);
                  }
                }
                v8 = v215;
                goto LABEL_141;
              }
              if ( v35 )
              {
                if ( !v217 )
                {
                  goto LABEL_141;
                }
                FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD **)(v28 + 16), v35);
                FreeNVMeChainedIoSplitContext(*(_QWORD *)(v28 + 16), v8, v219, (_IRP *)v19);
                if ( FeatureFixFUAForReadIoPerf )
                {
                  IoPriorityHint = IoGetIoPriorityHint((PIRP)v19);
                  v95 = v224;
                  if ( IoPriorityHint > IoPriorityLow )
                  {
                    _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v28 + 680) + v224));
                  }
                }
                else
                {
                  v95 = v224;
                }
                *(_DWORD *)(v19 + 48) = v26;
                IofCompleteRequest((PIRP)v19, 0);
                v96 = *(_QWORD *)(v28 + 128);
                if ( *(_BYTE *)v96
                  || _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v96 + 24) + v95), 0xFFFFFFFF) != 1 )
                {
                  goto LABEL_141;
                }
                v97 = *(_QWORD *)(*(_QWORD *)(v28 + 16) + 128LL);
                if ( NvmeNamespaceCheckAndAcquirePoFx(v28) )
                {
LABEL_162:
                  PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v28 + 128) + 8LL), 0, 2u);
                  NvmeNamespaceReleasePoFx(v28);
                }
LABEL_163:
                v98 = *(_QWORD *)(v97 + 160);
                if ( *(_BYTE *)v98 == 1 )
                {
                  PoFxIdleComponent(**(POHANDLE **)(v98 + 8), 0, 2u);
                }
                goto LABEL_141;
              }
LABEL_71:
              if ( FeatureFixFUAForReadIoPerf )
              {
                v49 = IoGetIoPriorityHint((PIRP)v19);
                v50 = v224;
                if ( v49 > IoPriorityLow )
                {
                  _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v28 + 680) + v224));
                }
              }
              else
              {
                v50 = v224;
              }
              *(_DWORD *)(v19 + 48) = v26;
              IofCompleteRequest((PIRP)v19, 0);
              v99 = *(_QWORD *)(v28 + 128);
              if ( *(_BYTE *)v99
                || _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v99 + 24) + v50), 0xFFFFFFFF) != 1 )
              {
                goto LABEL_141;
              }
              v97 = *(_QWORD *)(*(_QWORD *)(v28 + 16) + 128LL);
              if ( NvmeNamespaceCheckAndAcquirePoFx(v28) )
              {
                goto LABEL_162;
              }
              goto LABEL_163;
            }
LABEL_150:
            if ( v93 )
            {
              goto LABEL_125;
            }
LABEL_141:
            v9 = v233;
LABEL_142:
            if ( v26 != 259 )
            {
              v10 = (unsigned int)v226;
              goto LABEL_175;
            }
            goto LABEL_200;
          }
          if ( !(_BYTE)v38 )
          {
            if ( v33 )
            {
              v46 = v221;
              v47 = *(_QWORD *)(v33 + 96);
              v37 = *(_DWORD *)(v33 + 116);
              *(_QWORD *)(v33 + 72) = v221;
              *(_QWORD *)(v33 + 64) = v31;
              goto LABEL_98;
            }
            v48 = *((_QWORD *)v29 + 3);
            if ( !(_DWORD)v36 )
            {
LABEL_70:
              v8 = v215;
              goto LABEL_71;
            }
            v51 = *(unsigned int *)(v28 + 64);
            if ( (unsigned int)v36 % (unsigned int)v51
              || (v52 = v48 / v51, v48 % v51)
              || (v53 = *(_QWORD *)(v28 + 432), LODWORD(v228) = (unsigned int)v36 / (unsigned int)v51, v52 >= v53)
              || v53 - v52 < (unsigned int)v36 / (unsigned int)v51 )
            {
              v26 = -1073741811;
              goto LABEL_70;
            }
            v54 = v225;
            if ( (unsigned int)v36 <= v225 )
            {
              v55 = *(_DWORD *)(v28 + 428);
              if ( !v55 )
              {
LABEL_85:
                NVMeSGLBufferContext = GetNVMeSGLBufferContext(v34, v215);
                v33 = (__int64)NVMeSGLBufferContext;
                if ( NVMeSGLBufferContext )
                {
                  *((_QWORD *)&NVMeSGLBufferContext[2].Next + 1) = v19;
                  v59 = *((_BYTE *)&NVMeSGLBufferContext[7].Next + 14);
                  *(_QWORD *)(v33 + 96) = v48;
                  v60 = v59 & 0xFE | (v206 == 3);
                  *(_QWORD *)(v33 + 32) = v28;
                  v61 = (int)v228;
                  *(_BYTE *)(v33 + 126) = v60;
                  v62 = v221;
                  *(_DWORD *)(v33 + 112) = v61;
                  *(_QWORD *)(v33 + 64) = v222;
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
                  v234 = *(_QWORD *)(v19 + 8);
                  v229 = *(unsigned __int16 **)(v28 + 16);
                  v232 = v66;
                  v67 = KfRaiseIrql(2u);
                  v203 = v64;
                  v68 = v234;
                  v69 = *((_QWORD *)v229 + 16);
                  v214 = v67;
                  v207 = v206 != 3;
                  LOBYTE(v201) = v207;
                  v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned __int16 *, _DWORD, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int, __int64, int))(*(_QWORD *)(*(_QWORD *)(v69 + 1144) + 8LL) + 112LL))(
                          *(_QWORD *)(v69 + 1144),
                          *(_QWORD *)(v69 + 8),
                          v234,
                          v66,
                          v36,
                          NvmeContinueScatterGatherProcessIO,
                          v33,
                          v201,
                          v65,
                          v203);
                  if ( v26 == -1073741789 )
                  {
                    LOBYTE(v201) = v207;
                    v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned __int16 *, _DWORD, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v229 + 16) + 1144LL) + 8LL) + 88LL))(
                            *(_QWORD *)(*((_QWORD *)v229 + 16) + 1144LL),
                            *(_QWORD *)(*((_QWORD *)v229 + 16) + 8LL),
                            v68,
                            v232,
                            v36,
                            NvmeContinueScatterGatherProcessIO,
                            v33,
                            v201);
                  }
                  if ( v214 < 2u )
                  {
                    KeLowerIrql(v214);
                  }
                  v8 = v215;
                  if ( v26 < 0 )
                  {
                    v35 = v219;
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
                  v34 = v234;
                }
                if ( v57 <= 1 )
                {
                  goto LABEL_85;
                }
                v54 = v225;
              }
            }
            v70 = NvmeSplitIoParallel(v28, (_IRP *)v19, v213, v36, v48, v54, v215, v221, v222, &v212);
            v35 = v219;
            v26 = v70;
            v8 = v215;
            goto LABEL_147;
          }
          v47 = *((_QWORD *)v29 + 3);
          v46 = v221;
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
                  if ( v37 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 16) + 128LL) + 200LL)
                    || (v75 = *(_DWORD *)(v28 + 428)) != 0
                    && (v37 > v75
                     || ((v76 = *(_BYTE *)(v28 + 427)) == 0
                       ? (LODWORD(v78) = v37 / v75, v77 = (v37 % v75 - 1LL + v75 + v47 % v75) / v75)
                       : (v77 = ((v37 & (v75 - 1)) + v75 + (unsigned __int64)((unsigned int)v47 & (v75 - 1)) - 1) >> v76,
                          v78 = (unsigned __int64)v37 >> *(_BYTE *)(v28 + 427)),
                         v46 = v221,
                         (unsigned int)(v78 + v77) > 1)) )
                  {
                    v8 = v215;
                    v83 = NvmeSplitIoParallel(v28, (_IRP *)v19, v213, v37, v47, v225, v215, v46, v222, &v212);
                    v35 = v219;
                    v26 = v83;
                    goto LABEL_147;
                  }
                  NVMePrpListBufferEntry = 0LL;
                  if ( ((v37
                       + ((*(_DWORD *)(*(_QWORD *)(v19 + 8) + 32LL) + *(_DWORD *)(*(_QWORD *)(v19 + 8) + 44LL)) & 0xFFF)
                       + 4095LL) & 0xFFFFFFFFFFFFF000uLL) > 0x2000 )
                  {
                    NVMePrpListBufferEntry = GetNVMePrpListBufferEntry(*(_QWORD *)(v28 + 16), v215);
                    if ( !NVMePrpListBufferEntry )
                    {
                      NVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(v28 + 16), v215);
                      if ( !NVMePrpListBufferEntry )
                      {
                        v8 = v215;
                        NvmeNamespaceQueueIo(v28, (_IRP *)v19, v215);
                        v26 = -2147483631;
                        goto LABEL_141;
                      }
                    }
                    v46 = v221;
                  }
                  if ( v222 )
                  {
                    v80 = (__int64)v46;
                  }
                  else
                  {
                    v81 = *(_QWORD *)(v28 + 16);
                    if ( (*(_BYTE *)(v81 + 136) & 2) != 0 )
                    {
                      v80 = *(_QWORD *)(v81 + 728) + 192LL * v215;
                    }
                    else
                    {
                      v80 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v81 + 872) + 2LL * v215)
                          + *(_QWORD *)(v81 + 728)
                          - 192LL;
                    }
                  }
                  v204 = v74;
                  v8 = v215;
                  LOBYTE(v200) = 0;
                  v82 = NvmeSubmitIoToSQ(
                          v28,
                          (_IRP *)v19,
                          v80,
                          (__int64)NVMePrpListBufferEntry,
                          v215,
                          v200,
                          v37,
                          v47,
                          v72,
                          v204,
                          v213,
                          v222);
                  v35 = v219;
                  v26 = v82;
                  goto LABEL_147;
                }
              }
            }
            v26 = -1073741811;
          }
          v35 = v219;
        }
        v8 = v215;
        goto LABEL_125;
      }
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)v13, 0, 1) == 1 )
    {
      v100 = *(_QWORD *)(v13 + 24);
      if ( *(_BYTE *)(*(_QWORD *)(v13 + 16) + 20LL) == 1 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v100 + 956));
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v100 + 16) + 952LL));
      }
    }
    KeLowerIrql(v16);
    v26 = -2147483622;
LABEL_175:
    if ( v212 )
    {
      break;
    }
    if ( v26 == -2147483631 )
    {
      goto LABEL_379;
    }
    if ( v26 == -2147483622 )
    {
      v11 = v227;
      if ( v227 == 1 )
      {
        v5 = v221;
        v4 = v235;
LABEL_180:
        v101 = v216;
        v102 = v215;
        v103 = v236;
        *(_DWORD *)(v9 + 64) = v10;
        while ( 1 )
        {
          if ( v101 >= v103[3] )
          {
            goto LABEL_379;
          }
          if ( v101 != v102 )
          {
            break;
          }
LABEL_372:
          v216 = ++v101;
        }
        v104 = *(_QWORD *)(v4 + 1104);
        v224 = 8LL * v101;
        v105 = *(_QWORD *)(v224 + v104);
        v241 = v105;
        v106 = *(_DWORD *)(v105 + 64);
        LODWORD(v228) = v106;
LABEL_184:
        v107 = v106;
        while ( 1 )
        {
          v108 = *(_QWORD *)(v105 + 8LL * v106 + 264);
          if ( v108 )
          {
            if ( **(_DWORD **)(v108 + 16) )
            {
              goto LABEL_379;
            }
            if ( *(_DWORD *)v108 || *(_DWORD *)(v108 + 48) != *(_DWORD *)(v108 + 52) )
            {
              break;
            }
          }
          if ( v11 != 1 )
          {
            v109 = v106 + 1;
            v106 = 0;
            if ( v109 != *(_DWORD *)(v105 + 4) )
            {
              v106 = v109;
            }
            LODWORD(v228) = v106;
            if ( v107 != v106 )
            {
              continue;
            }
          }
LABEL_371:
          v102 = v215;
          v103 = v236;
          goto LABEL_372;
        }
        v111 = *(_DWORD *)(v4 + 136) & 2;
        OpaqueHandle = 0LL;
        v112 = KfRaiseIrql(2u);
        do
        {
          v113 = *(unsigned int *)(v108 + 52);
          if ( (_DWORD)v113 == *(_DWORD *)(v108 + 48) )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)v108, 0, 1) == 1 )
            {
              v198 = *(_QWORD *)(v108 + 24);
              if ( *(_BYTE *)(*(_QWORD *)(v108 + 16) + 20LL) == 1 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v198 + 956));
              }
              else
              {
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v198 + 16) + 952LL));
              }
            }
            KeLowerIrql(v112);
            v122 = -2147483622;
            goto LABEL_366;
          }
          v114 = 0;
          if ( (unsigned int)(v113 + 1) < *(_DWORD *)(*(_QWORD *)(v108 + 16) + 4LL) )
          {
            v114 = v113 + 1;
          }
        }
        while ( (_DWORD)v113 != _InterlockedCompareExchange((volatile signed __int32 *)(v108 + 52), v114, v113) );
        do
        {
          v115 = _InterlockedExchange64((volatile __int64 *)(8 * v113 + *(_QWORD *)(v108 + 56)), 0LL);
        }
        while ( !v115 );
        if ( !*(_DWORD *)(*(_QWORD *)(v108 + 16) + 16LL)
          && (*(_DWORD *)v108 == 2
           || ExQueryDepthSList((PSLIST_HEADER)(*(_QWORD *)(v108 + 32) + 16LL * *(unsigned int *)(v108 + 8)))) )
        {
          if ( *(_DWORD *)(v108 + 48) == *(_DWORD *)(v108 + 52)
            || ((v116 = *(_DWORD *)(v108 + 48), v117 = *(_DWORD *)(v108 + 52), v116 != v117)
              ? (v116 <= v117
               ? ((v119 = *(_QWORD *)(v108 + 24), *(_BYTE *)(*(_QWORD *)(v108 + 16) + 20LL))
                ? (v120 = *(_QWORD *)(v119 + 1024))
                : (v120 = *(_QWORD *)(v119 + 256)),
                  v118 = *(_DWORD *)(v120 + 4) - v117 + v116)
               : (v118 = v116 - v117))
              : (v118 = 0),
                v118 <= *(_DWORD *)(*(_QWORD *)(v108 + 16) + 8LL)) )
          {
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v108 + 16) + 16LL), 1, 0) )
            {
              v121 = *(_QWORD *)(v108 + 24);
              if ( *(_BYTE *)(*(_QWORD *)(v108 + 16) + 20LL) )
              {
                IoQueueWorkItem(
                  *(PIO_WORKITEM *)(v121 + 1032),
                  (PIO_WORKITEM_ROUTINE)NvmeControllerRefillShadowQueueRoutine,
                  DelayedWorkQueue,
                  *(PVOID *)(v108 + 24));
              }
              else
              {
                KeSetEvent((PRKEVENT)(v121 + 480), 0, 0);
              }
            }
          }
        }
        KeLowerIrql(v112);
        if ( v111 )
        {
          v122 = NvmeNamespaceProcessRequest(*(_QWORD *)(v108 + 24), (_IRP *)v115, v101);
          goto LABEL_333;
        }
        if ( IoGetIoAttributionHandle((PIRP)v115, &OpaqueHandle) >= 0 )
        {
          v123 = OpaqueHandle;
          memset(&v245, 0, sizeof(v245));
          v245.Version = 1;
          v245.Flags.AllFlags = **(unsigned __int8 **)(v115 + 184) | 0x200;
          v245.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&v245.CurrentTime);
          IoRecordIoAttribution(v123, &v245);
        }
        v124 = *(_QWORD *)(v108 + 24);
        v125 = *(_QWORD *)(v115 + 184);
        v126 = 0;
        v127 = v222;
        v128 = 0;
        v218 = 0;
        v129 = 0LL;
        v130 = *(_QWORD *)(v124 + 16);
        v131 = 0LL;
        v231 = 0;
        v243 = 0LL;
        v238 = 0;
        v132 = *(_QWORD *)(v125 + 8);
        v133 = v132;
        v134 = (unsigned __int16 *)HIDWORD(*(_QWORD *)(v130 + 136));
        LOBYTE(v134) = (unsigned __int8)v134 & 1;
        v226 = v5;
        v219 = 0LL;
        v122 = 0;
        v220 = 0;
        v212 = 0;
        v232 = v222;
        v209 = 0;
        v223 = 0;
        v233 = v130;
        v229 = v134;
        if ( v132 == 0x8765432100000003uLL )
        {
          v131 = *(_QWORD *)(v125 + 24);
          v219 = v131;
        }
        else if ( v132 == 0xFEDCBA9000000000uLL )
        {
          v129 = *(_QWORD *)(v125 + 24);
        }
        if ( (unsigned int)(*(_DWORD *)(v124 + 96) - 5) <= 1 )
        {
          v218 = 1;
          v122 = -1073741810;
          if ( v131 )
          {
            v101 = v216;
            goto LABEL_337;
          }
        }
        else
        {
          v135 = *(_QWORD *)(v130 + 128);
          v214 = *(_BYTE *)v125;
          v213 = v214 == 3;
          v225 = *(_DWORD *)(v135 + 200);
          if ( v219 )
          {
            v131 = v219;
            v136 = (__int64)v226;
            v101 = v216;
LABEL_235:
            v137 = v131;
            while ( 2 )
            {
              if ( v137 )
              {
LABEL_237:
                v138 = _InterlockedCompareExchange((volatile signed __int32 *)(v137 + 104), 4, 3);
                if ( (_BYTE)v134 )
                {
                  if ( v138 != 3 && _InterlockedCompareExchange((volatile signed __int32 *)(v137 + 104), 4, 1) != 1 )
                  {
                    goto LABEL_250;
                  }
                }
                else if ( v138 != 3 )
                {
                  if ( *(_DWORD *)(v137 + 104) == 1 )
                  {
                    LOWORD(v126) = v126 + 1;
                    v223 = v126;
                  }
LABEL_250:
                  v137 = *(_QWORD *)(v137 + 96);
                  if ( !(_WORD)v126 )
                  {
                    continue;
                  }
                  if ( !v137 )
                  {
                    v126 = 0;
                    v223 = 0;
                    goto LABEL_235;
                  }
                  goto LABEL_237;
                }
                v139 = NvmeSendSplitIo(v137, v101, v136, v127, (bool *)&v218, &v243, &v238, &v231, v128);
                v122 = v139;
                if ( v139 == 259 )
                {
                  v140 = *(_QWORD *)(v124 + 16);
                  v232 = 0LL;
                  ++v220;
                  v127 = 0LL;
                  v136 = 0LL;
                  v141 = v220 % (unsigned int)*(unsigned __int8 *)(v140 + 1730);
                  v212 = 1;
                  v128 = v141 == 0;
                  v209 = v141 == 0;
                }
                else
                {
                  if ( v139 == -2147483631 )
                  {
                    _InterlockedCompareExchange((volatile signed __int32 *)(v137 + 104), 3, 4);
                    NvmeNamespaceQueueIo(v124, *(_IRP **)(v137 + 24), v101);
                    goto LABEL_332;
                  }
                  if ( !*(_WORD *)(v137 + 34) )
                  {
                    v131 = v219;
                    v218 = 1;
                    break;
                  }
                  if ( v218 )
                  {
                    v131 = v219;
                    break;
                  }
                  v127 = v232;
                  v128 = v209;
                }
                v131 = v219;
                v126 = v223;
                LOBYTE(v134) = (_BYTE)v229;
                goto LABEL_250;
              }
              break;
            }
LABEL_337:
            _interlockedbittestandreset((volatile signed __int32 *)(v131 + 108), 0);
LABEL_338:
            v191 = v122 == 0;
            if ( v122 >= 0 )
            {
LABEL_341:
              if ( v191 )
              {
                goto LABEL_316;
              }
              goto LABEL_332;
            }
LABEL_339:
            if ( v122 == -2147483631 )
            {
              v191 = 0;
              goto LABEL_341;
            }
LABEL_316:
            if ( v129 )
            {
              v182 = *(_QWORD *)(v129 + 24);
              if ( v182 )
              {
                v183 = *(_BYTE *)(v129 + 126);
                v184 = *(_QWORD *)(*(_QWORD *)(v124 + 16) + 128LL);
                v211 = KfRaiseIrql(2u);
                (*(void (__fastcall **)(_QWORD, __int64, bool))(*(_QWORD *)(*(_QWORD *)(v184 + 1144) + 8LL) + 96LL))(
                  *(_QWORD *)(v184 + 1144),
                  v182,
                  (v183 & 1) == 0);
                if ( v211 < 2u )
                {
                  KeLowerIrql(v211);
                }
              }
              v185 = *(_QWORD *)(v129 + 88);
              v186 = v224;
              if ( v185 )
              {
                v187 = *(_QWORD *)(v124 + 16);
                *(_QWORD *)(v185 + 88) = 0LL;
                *(_DWORD *)(v185 + 108) = 0;
                *(_DWORD *)(v185 + 104) = 0;
                ExpInterlockedPushEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v187 + 888) + v186), (PSLIST_ENTRY)v185);
              }
              FreeNVMeSGLBufferContext(*(_QWORD *)(v124 + 16), v129, 1);
              if ( FeatureFixFUAForReadIoPerf && IoGetIoPriorityHint((PIRP)v115) > IoPriorityLow )
              {
                _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v124 + 680) + v186));
              }
              *(_DWORD *)(v115 + 48) = v122;
              IofCompleteRequest((PIRP)v115, 0);
              v188 = *(_QWORD *)(v124 + 128);
              if ( !*(_BYTE *)v188
                && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v188 + 24) + v186), 0xFFFFFFFF) == 1 )
              {
                v189 = *(_QWORD *)(*(_QWORD *)(v124 + 16) + 128LL);
                if ( NvmeNamespaceCheckAndAcquirePoFx(v124) )
                {
                  PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v124 + 128) + 8LL), 0, 2u);
                  NvmeNamespaceReleasePoFx(v124);
                }
                v190 = *(_QWORD *)(v189 + 160);
                if ( *(_BYTE *)v190 == 1 )
                {
                  PoFxIdleComponent(**(POHANDLE **)(v190 + 8), 0, 2u);
                }
              }
              v101 = v216;
              goto LABEL_332;
            }
            if ( v131 )
            {
              if ( v218 )
              {
                FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD **)(v124 + 16), v131);
                FreeNVMeChainedIoSplitContext(*(_QWORD *)(v124 + 16), v101, v219, (_IRP *)v115);
                if ( FeatureFixFUAForReadIoPerf )
                {
                  v192 = IoGetIoPriorityHint((PIRP)v115);
                  v193 = v224;
                  if ( v192 > IoPriorityLow )
                  {
                    _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v124 + 680) + v224));
                  }
                }
                else
                {
                  v193 = v224;
                }
                *(_DWORD *)(v115 + 48) = v122;
                IofCompleteRequest((PIRP)v115, 0);
                v194 = *(_QWORD *)(v124 + 128);
                if ( !*(_BYTE *)v194
                  && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v194 + 24) + v193), 0xFFFFFFFF) == 1 )
                {
                  v195 = *(_QWORD *)(*(_QWORD *)(v124 + 16) + 128LL);
                  if ( NvmeNamespaceCheckAndAcquirePoFx(v124) )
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
              v145 = IoGetIoPriorityHint((PIRP)v115);
              v146 = v224;
              if ( v145 > IoPriorityLow )
              {
                _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v124 + 680) + v224));
              }
            }
            else
            {
              v146 = v224;
            }
            *(_DWORD *)(v115 + 48) = v122;
            IofCompleteRequest((PIRP)v115, 0);
            v197 = *(_QWORD *)(v124 + 128);
            if ( !*(_BYTE *)v197
              && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v197 + 24) + v146), 0xFFFFFFFF) == 1 )
            {
              v195 = *(_QWORD *)(*(_QWORD *)(v124 + 16) + 128LL);
              if ( NvmeNamespaceCheckAndAcquirePoFx(v124) )
              {
LABEL_353:
                PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v124 + 128) + 8LL), 0, 2u);
                NvmeNamespaceReleasePoFx(v124);
              }
LABEL_354:
              v196 = *(_QWORD *)(v195 + 160);
              if ( *(_BYTE *)v196 == 1 )
              {
                PoFxIdleComponent(**(POHANDLE **)(v196 + 8), 0, 2u);
              }
            }
LABEL_332:
            v105 = v241;
LABEL_333:
            if ( v122 == 259 )
            {
              break;
            }
            v106 = (unsigned int)v228;
LABEL_366:
            if ( v212 )
            {
              break;
            }
            if ( v122 == -2147483631 )
            {
              goto LABEL_379;
            }
            if ( v122 == -2147483622 )
            {
              v11 = v227;
              if ( v227 == 1 )
              {
                v5 = v221;
                v4 = v235;
                goto LABEL_371;
              }
LABEL_374:
              if ( ++v106 >= *(_DWORD *)(v105 + 4) )
              {
                v106 = 0;
              }
              LODWORD(v228) = v106;
            }
            else if ( v227 != 1 )
            {
              goto LABEL_374;
            }
            if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
            {
              goto LABEL_379;
            }
            v5 = v221;
            v11 = v227;
            v4 = v235;
            goto LABEL_184;
          }
          if ( !(_BYTE)v134 )
          {
            if ( v129 )
            {
              v142 = v221;
              v143 = *(_QWORD *)(v129 + 96);
              v133 = *(_DWORD *)(v129 + 116);
              *(_QWORD *)(v129 + 72) = v221;
              *(_QWORD *)(v129 + 64) = v127;
              goto LABEL_287;
            }
            v144 = *(_QWORD *)(v125 + 24);
            if ( !(_DWORD)v132 )
            {
LABEL_259:
              v101 = v216;
              goto LABEL_260;
            }
            v147 = *(unsigned int *)(v124 + 64);
            if ( (unsigned int)v132 % (unsigned int)v147
              || (v148 = v144 / v147, v144 % v147)
              || (v149 = *(_QWORD *)(v124 + 432), LODWORD(v226) = (unsigned int)v132 / (unsigned int)v147, v148 >= v149)
              || v149 - v148 < (unsigned int)v132 / (unsigned int)v147 )
            {
              v122 = -1073741811;
              goto LABEL_259;
            }
            v150 = v225;
            if ( (unsigned int)v132 <= v225 )
            {
              v151 = *(_DWORD *)(v124 + 428);
              if ( !v151 )
              {
LABEL_274:
                v154 = GetNVMeSGLBufferContext(v130, v216);
                v129 = (__int64)v154;
                if ( v154 )
                {
                  v93 = v214 == 3;
                  *((_QWORD *)&v154[2].Next + 1) = v115;
                  v155 = *((_BYTE *)&v154[7].Next + 14);
                  *(_QWORD *)(v129 + 96) = v144;
                  v156 = v155 & 0xFE | v93;
                  *(_QWORD *)(v129 + 32) = v124;
                  v157 = (int)v226;
                  *(_BYTE *)(v129 + 126) = v156;
                  v158 = v221;
                  *(_DWORD *)(v129 + 112) = v157;
                  *(_QWORD *)(v129 + 64) = v222;
                  *(_QWORD *)(v129 + 72) = v158;
                  *(_QWORD *)(v129 + 104) = v148;
                  *(_DWORD *)(v129 + 116) = v132;
                  *(_QWORD *)(v129 + 56) = *(_QWORD *)(v125 + 24);
                  v159 = *(_QWORD *)(v125 + 8);
                  *(_QWORD *)(v125 + 24) = v129;
                  *(_QWORD *)(v129 + 48) = v159;
                  *(_QWORD *)(v125 + 8) = 0xFEDCBA9000000000uLL;
                  v160 = *(unsigned __int16 *)(v129 + 124);
                  v161 = *(_QWORD *)(v129 + 16);
                  v162 = *(_QWORD *)(*(_QWORD *)(v115 + 8) + 32LL) + *(unsigned int *)(*(_QWORD *)(v115 + 8) + 44LL);
                  *(_QWORD *)(v129 + 80) = v162;
                  v233 = *(_QWORD *)(v115 + 8);
                  v229 = *(unsigned __int16 **)(v124 + 16);
                  v234 = v162;
                  v163 = KfRaiseIrql(2u);
                  v205 = v160;
                  v164 = v233;
                  v165 = *((_QWORD *)v229 + 16);
                  LOBYTE(v201) = v214 != 3;
                  v213 = v163;
                  v210 = v214 != 3;
                  v122 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int, __int64, int))(*(_QWORD *)(*(_QWORD *)(v165 + 1144) + 8LL) + 112LL))(
                           *(_QWORD *)(v165 + 1144),
                           *(_QWORD *)(v165 + 8),
                           v233,
                           v162,
                           v132,
                           NvmeContinueScatterGatherProcessIO,
                           v129,
                           v201,
                           v161,
                           v205);
                  if ( v122 == -1073741789 )
                  {
                    LOBYTE(v201) = v210;
                    v122 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v229 + 16) + 1144LL) + 8LL) + 88LL))(
                             *(_QWORD *)(*((_QWORD *)v229 + 16) + 1144LL),
                             *(_QWORD *)(*((_QWORD *)v229 + 16) + 8LL),
                             v164,
                             v234,
                             v132,
                             NvmeContinueScatterGatherProcessIO,
                             v129,
                             v201);
                  }
                  if ( (unsigned __int8)v213 < 2u )
                  {
                    KeLowerIrql(v213);
                  }
                  v101 = v216;
                  if ( v122 < 0 )
                  {
                    v131 = v219;
                    goto LABEL_339;
                  }
                  v122 = 259;
                  goto LABEL_332;
                }
                v122 = -1073741670;
                goto LABEL_259;
              }
              if ( (unsigned int)v132 <= v151 )
              {
                v152 = *(_BYTE *)(v124 + 427);
                if ( v152 )
                {
                  v153 = ((unsigned __int64)(unsigned int)v132 >> v152)
                       + ((((unsigned int)v132 & (v151 - 1))
                         + v151
                         + (unsigned __int64)((v151 - 1) & (unsigned int)v144)
                         - 1) >> v152);
                }
                else
                {
                  v153 = (unsigned int)v132 / v151 + ((unsigned int)v132 % v151 + v151 + v144 % v151 - 1) / v151;
                  v130 = v233;
                }
                if ( v153 <= 1 )
                {
                  goto LABEL_274;
                }
                v150 = v225;
              }
            }
            v166 = NvmeSplitIoParallel(v124, (_IRP *)v115, v213, v132, v144, v150, v216, v221, v222, &v212);
            v131 = v219;
            v122 = v166;
            v101 = v216;
            goto LABEL_338;
          }
          v143 = *(_QWORD *)(v125 + 24);
          v142 = v221;
LABEL_287:
          if ( v133 )
          {
            v167 = *(unsigned int *)(v124 + 64);
            if ( !(v133 % (unsigned int)v167) )
            {
              v168 = v143 / v167;
              if ( !(v143 % v167) )
              {
                v169 = *(_QWORD *)(v124 + 432);
                v170 = v133 / (unsigned int)v167;
                LODWORD(v226) = v133 / (unsigned int)v167;
                if ( v168 < v169 && v169 - v168 >= v133 / (unsigned int)v167 )
                {
                  if ( v133 <= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v124 + 16) + 128LL) + 200LL) )
                  {
                    v171 = *(_DWORD *)(v124 + 428);
                    if ( !v171 )
                    {
                      goto LABEL_300;
                    }
                    if ( v133 <= v171 )
                    {
                      v172 = *(_BYTE *)(v124 + 427);
                      v173 = v172
                           ? ((unsigned __int64)v133 >> v172)
                           + ((((v171 - 1) & v133) + v171 + (unsigned __int64)((v171 - 1) & (unsigned int)v143) - 1) >> v172)
                           : v133 / v171 + (unsigned int)((v133 % v171 - 1LL + v171 + v143 % v171) / v171);
                      v142 = v221;
                      if ( v173 <= 1 )
                      {
                        v170 = (__int16)v226;
LABEL_300:
                        NewNVMePrpListBufferEntry = 0LL;
                        if ( ((v133
                             + ((*(_DWORD *)(*(_QWORD *)(v115 + 8) + 32LL) + *(_DWORD *)(*(_QWORD *)(v115 + 8) + 44LL)) & 0xFFF)
                             + 4095LL) & 0xFFFFFFFFFFFFF000uLL) <= 0x2000 )
                        {
                          v176 = v216;
                        }
                        else
                        {
                          v175 = GetNVMePrpListBufferEntry(*(_QWORD *)(v124 + 16), v216);
                          v176 = v216;
                          NewNVMePrpListBufferEntry = (PHYSICAL_ADDRESS *)v175;
                          if ( !v175 )
                          {
                            NewNVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(v124 + 16), v216);
                            if ( !NewNVMePrpListBufferEntry )
                            {
                              v101 = v176;
                              NvmeNamespaceQueueIo(v124, (_IRP *)v115, v176);
                              v122 = -2147483631;
                              goto LABEL_332;
                            }
                          }
                          v170 = (__int16)v226;
                          v142 = v221;
                        }
                        v177 = v222;
                        if ( v222 )
                        {
                          v178 = (__int64)v142;
                        }
                        else
                        {
                          v179 = *(_QWORD *)(v124 + 16);
                          if ( (*(_BYTE *)(v179 + 136) & 2) != 0 )
                          {
                            v178 = *(_QWORD *)(v179 + 728) + 192LL * v176;
                          }
                          else
                          {
                            v178 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v179 + 872) + 2LL * v176)
                                 - 192
                                 + *(_QWORD *)(v179 + 728);
                            v177 = v222;
                          }
                        }
                        v202 = v168;
                        v101 = v216;
                        LOBYTE(v200) = 0;
                        v180 = NvmeSubmitIoToSQ(
                                 v124,
                                 (_IRP *)v115,
                                 v178,
                                 (__int64)NewNVMePrpListBufferEntry,
                                 v216,
                                 v200,
                                 v133,
                                 v143,
                                 v202,
                                 v170,
                                 v213,
                                 v177);
                        v131 = v219;
                        v122 = v180;
                        goto LABEL_338;
                      }
                    }
                  }
                  v101 = v216;
                  v181 = NvmeSplitIoParallel(v124, (_IRP *)v115, v213, v133, v143, v225, v216, v142, v222, &v212);
                  v131 = v219;
                  v122 = v181;
                  goto LABEL_338;
                }
              }
            }
            v122 = -1073741811;
          }
          v131 = v219;
        }
        v101 = v216;
        goto LABEL_316;
      }
    }
    else if ( v227 == 1 )
    {
      goto LABEL_198;
    }
    if ( ++v10 >= *(_DWORD *)(v9 + 4) )
    {
      v10 = 0;
    }
    LODWORD(v226) = v10;
LABEL_198:
    if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
    {
LABEL_379:
      v110 = v222;
      return v110 == 0LL;
    }
    v5 = v221;
    v11 = v227;
    v4 = v235;
  }
LABEL_200:
  v110 = 0LL;
  return v110 == 0LL;
}
