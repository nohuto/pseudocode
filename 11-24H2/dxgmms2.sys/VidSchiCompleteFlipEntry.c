/*
 * XREFs of VidSchiCompleteFlipEntry
 * Callers:
 *     ?VidSchiCancelIndependentFlipsHwQueue@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@PEA_NPEAIII@Z
 *     ?VidSchiExecuteNextFlipQueueEntry@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEA_NIPEAUVIDSCH_FLIP_QUEUE@@@Z
 *     ?VidSchiSelectPresentAtFlip@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@PEAKPEAPEAU_VIDSCH_FLIP_QUEUE_ENTRY@@@Z
 *     ?VidSchiSubmitNextFlipQueueEntryRange@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEA_NIPEAUVIDSCH_FLIP_QUEUE@@@Z
 *     ?VidSchiSynchronouslyCancelPendingFlips@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@I@Z
 *     VidSchiCancelIndependentFlips
 *     VidSchiCompletePendingFlipOnPlane
 *     VidSchiExecuteMmIoFlip
 *     VidSchiExecuteMmIoFlipAtPassiveLevel
 *     VidSchiProcessVsyncCompletedFlipEntry
 *     VidSchiRestartQueuedFlip
 * Callees:
 *     ??0_unnamed_type_PerPlane_@_MOCKDRIVERSTATE_SET_PLANE@@QEAA@XZ
 *     ??0_VIDMM_DEVICE_COMMITMENT_INFO@@QEAA@XZ
 *     ??EVIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAAXXZ
 *     ?GetFlipManagerAuxiliaryPresentInfo@@YAPEAU_D3DKMT_FLIPMANAGER_AUXILIARYPRESENTINFO@@PEAU_D3DKMT_AUXILIARYPRESENTINFO@@@Z
 *     ?IncrementNumberOfQueuedFlipPerSource@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?PropagatePresentHistoryToken@DXGPRESENTHISTORYTOKENQUEUE@@QEAAXPEAU_D3DKMT_PRESENTHISTORYTOKEN@@_N111111PEAX@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?SetIndependentFlipStage@@YAXPEAU_VIDSCH_FLIP_QUEUE_ENTRY@@W4_D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE@@@Z
 *     ?UpdateFlipManagerStatsOnFlipCompletion@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAU_VIDSCH_PRESENT_INFO@@IW4_VIDSCH_FLIP_STATUS@@@Z
 *     ?VidSchiDecrementPendingFlipsForFlipEntry@@YAIPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@@Z
 *     ?VidSchiReleaseFlipFencesReference@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@@Z
 *     ?VidSchiRetireFlipFenceForCancelledFlipEntry@@YAXPEAU_VIDSCH_GLOBAL@@IPEAUVIDMM_ALLOC@@_KIIPEA_N@Z
 *     ?VidSchiSignalRuntimeFenceForCompletedFlipEntry@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@W4_VIDSCH_FLIP_STATUS@@PEAVHwQueueStagingList@@@Z
 *     ?VidSchiSignalSyncObjectsFromCpu@@YAJPEAVHwQueueStagingList@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KPEAPEAUVIDSCH_HW_QUEUE@@@Z
 *     ?VidSchiUpdateFlipContextStatus@@YAHPEAU_VIDSCH_CONTEXT@@@Z
 *     ?VidSchiUpdateFlipQueueHistory@@YAXW4_VIDSCH_FLIP_QUEUE_HISTORY_EVENT@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqqpqx_EtwWriteTransfer
 *     McTemplateK0qq_EtwWriteTransfer
 *     McTemplateK0qqt_EtwWriteTransfer
 *     memset
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiFlushPendingTokenList
 *     VidSchiPropagatePresentHistoryToken
 *     VidSchiReleaseSyncObjectReference
 *     VidSchiSignalFlipEvents
 */

__int64 __fastcall VidSchiCompleteFlipEntry(
        struct HwQueueStagingList *a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned int a5,
        int a6,
        int a7,
        _BYTE *a8)
{
  __int64 v8; // rax
  __int64 v9; // r14
  _BYTE *v10; // r8
  __int64 v11; // r11
  __int64 v12; // r12
  unsigned int v13; // edx
  int v14; // esi
  int v15; // edi
  _DWORD *v16; // r13
  volatile signed __int32 *v17; // r10
  unsigned int v18; // ecx
  int v19; // edi
  char v20; // bl
  __int64 v21; // rax
  int v22; // edi
  int v23; // r8d
  _DWORD *v24; // r15
  __int64 v25; // rcx
  __int64 v26; // rbx
  unsigned int v27; // ebx
  __int64 v28; // r15
  __int64 v29; // rdi
  __int64 v30; // rax
  enum _D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE v31; // edx
  void *v32; // rcx
  __int64 v33; // rdx
  int v34; // eax
  volatile signed __int32 *v35; // r12
  _DWORD *v36; // r15
  unsigned int v37; // ebx
  _DWORD *v38; // r15
  _DWORD *v39; // rcx
  __int64 v40; // r10
  __int64 v41; // rax
  __int64 v42; // r8
  bool v43; // zf
  int v44; // eax
  char v45; // cl
  __int64 v46; // rbx
  __int64 v47; // r9
  int v48; // eax
  __int64 v49; // rdx
  unsigned int v50; // r8d
  int v51; // r13d
  _DWORD *v52; // rdi
  __int64 v53; // rdx
  int v54; // ecx
  __int64 v55; // rbx
  void *v56; // rcx
  _DWORD *v57; // rdx
  _DWORD *v58; // r15
  unsigned int v59; // r11d
  unsigned int v60; // r15d
  char v61; // bl
  int v62; // eax
  unsigned int v63; // r13d
  struct HwQueueStagingList *v64; // r12
  __int64 v65; // rdi
  __int64 v66; // r8
  __int64 v67; // r10
  __int64 v68; // rax
  __int64 v69; // rdx
  unsigned int v70; // eax
  __int64 v71; // rdi
  _QWORD *v72; // rbx
  int i; // r15d
  int updated; // eax
  __int64 v75; // r14
  int v76; // ebx
  _QWORD **v77; // rdi
  _QWORD *v78; // rax
  _QWORD *v79; // rcx
  _QWORD **v80; // rcx
  _QWORD *v81; // rax
  _QWORD *v82; // rdx
  struct HwQueueStagingList *v83; // rdx
  struct HwQueueStagingList *v84; // r9
  struct HwQueueStagingList **v85; // r8
  char *v86; // rax
  unsigned int v88; // r12d
  unsigned int v89; // edi
  unsigned int v90; // eax
  unsigned int v91; // edx
  unsigned int v92; // r8d
  unsigned int v93; // edx
  unsigned int v94; // edi
  char v95; // cl
  bool v96; // r12
  int v97; // r10d
  int v98; // eax
  int v99; // eax
  unsigned int v100; // r9d
  char v101; // cl
  unsigned int v102; // eax
  unsigned int *v103; // rax
  unsigned int v104; // r8d
  unsigned int v105; // edx
  unsigned int v106; // r8d
  int v107; // eax
  char v108; // cl
  int v109; // r10d
  int v110; // eax
  unsigned int v111; // r9d
  char v112; // cl
  unsigned int v113; // eax
  bool v114; // bl
  __int64 v115; // r15
  _DWORD *v116; // rcx
  __int64 v117; // rdi
  unsigned int v118; // r10d
  __int64 v119; // r8
  __int64 v120; // r9
  __int64 v121; // rax
  char v122; // dl
  __int64 v123; // r13
  __int64 v124; // r11
  struct _D3DKMT_PRESENTHISTORYTOKEN *v125; // r12
  KSPIN_LOCK *p_Alignment; // rax
  char v127; // r15
  struct _D3DKMT_FLIPMANAGER_AUXILIARYPRESENTINFO *FlipManagerAuxiliaryPresentInfo; // rax
  __int64 v129; // rcx
  __int64 v130; // r8
  int *v131; // rax
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // r8
  __int64 v135; // rdi
  void *v136; // rcx
  int v137; // ecx
  int v138; // eax
  char *v139; // rax
  unsigned __int64 v140; // rcx
  __int64 v141; // r13
  unsigned __int64 v142; // rbx
  __int64 v143; // rax
  __int64 v144; // rdx
  __int64 v145; // rcx
  unsigned int v146; // eax
  int v147; // r8d
  __int64 v148; // rcx
  __int64 v149; // r10
  unsigned int v150; // r8d
  unsigned int v151; // eax
  __int64 v152; // rax
  void *v153; // rcx
  int v154; // eax
  __int64 v155; // r15
  struct HwQueueStagingList *v156; // rdi
  __int64 v157; // r14
  __int64 v158; // rbx
  __int64 v159; // rbx
  __int64 v160; // rax
  __int64 v161; // rcx
  __int64 v162; // r8
  _VIDMM_DEVICE_COMMITMENT_INFO *v163; // r15
  __int64 v164; // r12
  unsigned int *v165; // rax
  unsigned int v166; // r8d
  __int64 v167; // rdx
  unsigned int v168; // r8d
  int v169; // eax
  char v170; // cl
  unsigned int v171; // r10d
  int v172; // eax
  unsigned int v173; // r9d
  char v174; // cl
  unsigned int v175; // eax
  int v176; // eax
  char v177; // cl
  unsigned __int64 v178; // r8
  volatile signed __int32 *v179; // r9
  int v180; // r10d
  __int64 v181; // rdx
  __int64 v182; // rcx
  __int64 v183; // r9
  __int64 v184; // rcx
  int v185; // eax
  __int64 *v186; // rcx
  void (__fastcall *v187)(_QWORD, __int64, __int64, __int64); // rax
  unsigned __int64 *v188; // [rsp+20h] [rbp-E0h]
  struct VIDSCH_HW_QUEUE **v189; // [rsp+28h] [rbp-D8h]
  bool *v190; // [rsp+30h] [rbp-D0h]
  bool *v191; // [rsp+30h] [rbp-D0h]
  __int64 v192; // [rsp+40h] [rbp-C0h]
  char v193; // [rsp+60h] [rbp-A0h]
  bool v194; // [rsp+60h] [rbp-A0h]
  char v195; // [rsp+60h] [rbp-A0h]
  unsigned int v196; // [rsp+64h] [rbp-9Ch]
  unsigned int v197; // [rsp+64h] [rbp-9Ch]
  bool v198; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v199; // [rsp+6Ch] [rbp-94h]
  unsigned int v200; // [rsp+70h] [rbp-90h]
  unsigned int v201; // [rsp+74h] [rbp-8Ch]
  __int64 v202; // [rsp+78h] [rbp-88h]
  unsigned int v203; // [rsp+80h] [rbp-80h]
  _SLIST_HEADER *v204; // [rsp+88h] [rbp-78h]
  _DWORD *v205; // [rsp+90h] [rbp-70h]
  volatile signed __int32 *v206; // [rsp+98h] [rbp-68h]
  __int64 v207; // [rsp+A0h] [rbp-60h]
  struct HwQueueStagingList *v208; // [rsp+A8h] [rbp-58h]
  int v209; // [rsp+B0h] [rbp-50h]
  int v210; // [rsp+B4h] [rbp-4Ch]
  int v211; // [rsp+B8h] [rbp-48h]
  int v212; // [rsp+BCh] [rbp-44h]
  int v213; // [rsp+C0h] [rbp-40h]
  int v214; // [rsp+C4h] [rbp-3Ch]
  int v215; // [rsp+C8h] [rbp-38h]
  int v216; // [rsp+CCh] [rbp-34h]
  int v217; // [rsp+D0h] [rbp-30h]
  _DWORD *v218; // [rsp+D8h] [rbp-28h]
  __int64 v219; // [rsp+E0h] [rbp-20h]
  _BYTE *v220; // [rsp+E8h] [rbp-18h]
  _QWORD v221[2]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v222; // [rsp+100h] [rbp+0h]
  unsigned int v223; // [rsp+104h] [rbp+4h]
  unsigned int v224; // [rsp+108h] [rbp+8h]
  unsigned int v225; // [rsp+10Ch] [rbp+Ch]
  unsigned int v226; // [rsp+110h] [rbp+10h]
  _QWORD v227[2]; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v228; // [rsp+128h] [rbp+28h]
  unsigned int v229; // [rsp+12Ch] [rbp+2Ch]
  int v230; // [rsp+130h] [rbp+30h]
  unsigned int v231; // [rsp+134h] [rbp+34h]
  unsigned int v232; // [rsp+138h] [rbp+38h]
  _QWORD v233[2]; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v234; // [rsp+150h] [rbp+50h]
  unsigned int v235; // [rsp+154h] [rbp+54h]
  int v236; // [rsp+158h] [rbp+58h]
  unsigned int v237; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v238; // [rsp+160h] [rbp+60h]
  __int64 *v239; // [rsp+168h] [rbp+68h]
  __int64 v240; // [rsp+170h] [rbp+70h]
  _DWORD *v241; // [rsp+178h] [rbp+78h]
  _QWORD v242[2]; // [rsp+180h] [rbp+80h] BYREF
  _KLOCK_QUEUE_HANDLE v243; // [rsp+190h] [rbp+90h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1A8h] [rbp+A8h] BYREF
  _KLOCK_QUEUE_HANDLE v245; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v246; // [rsp+1E0h] [rbp+E0h] BYREF
  int v247; // [rsp+1E4h] [rbp+E4h]
  _QWORD v248[21]; // [rsp+1E8h] [rbp+E8h] BYREF

  v8 = a3;
  v9 = a2;
  v10 = a8;
  v218 = a4;
  v199 = v8;
  v240 = a2;
  v208 = a1;
  v220 = a8;
  if ( a8 )
  {
    *a8 = 0;
  }
  if ( !*(_DWORD *)(a2 + 860) )
  {
    return 0LL;
  }
  v207 = v8;
  v11 = v8;
  v12 = *(_QWORD *)(a2 + 8 * v8 + 3432);
  v219 = v12;
  if ( !a4 )
  {
    return 0LL;
  }
  v13 = a5;
  v14 = 0;
  v201 = 0;
  v203 = 0;
  while ( 1 )
  {
    v15 = 4673;
    v206 = 0LL;
    v16 = &a4[350 * v13];
    v17 = 0LL;
    v205 = v16;
    v18 = v16[293];
    if ( v18 > 0xC || !_bittest(&v15, v18) )
    {
      v17 = (volatile signed __int32 *)*((_QWORD *)v16 + 145);
      v206 = v17;
    }
    v19 = 1;
    v196 = 1;
    v20 = 0;
    v193 = 0;
    if ( !a7 )
    {
      if ( v18 - 10 <= 1 )
      {
        goto LABEL_10;
      }
LABEL_154:
      v51 = a7;
      goto LABEL_60;
    }
    if ( a7 == 9 || a7 == 6 )
    {
      v147 = 1;
      if ( v18 <= 0xC )
      {
        v154 = 4673;
        if ( _bittest(&v154, v18) )
        {
          v147 = 0;
        }
      }
      if ( a7 == 9 )
      {
        if ( v18 == 5 || v18 == 15 )
        {
          v19 = 1;
          v196 = 1;
        }
        else
        {
          v19 = 0;
          v196 = 0;
        }
      }
      else if ( v18 == 13 || v18 == 5 || v18 == 15 )
      {
        v147 = 0;
      }
      if ( v18 - 7 <= 1 )
      {
        if ( *((_BYTE *)v16 + 1197) )
        {
          ++*(_QWORD *)&v17[2 * v11 + 94];
        }
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 864));
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 3240));
        if ( v16[293] == 8 && !*((_BYTE *)v16 + 1197) )
        {
          _InterlockedIncrement(&v17[v11 + 425]);
          v148 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v17 + 5) + 32LL)
                                       + 8LL * *(unsigned int *)(*((_QWORD *)v17 + 4) + 4LL))
                           + 8 * v11
                           + 88);
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v9 + 8 * v11 + 6712) + 8LL));
          _InterlockedIncrement((volatile signed __int32 *)(v148 + 8));
          _InterlockedIncrement((volatile signed __int32 *)(v9 + 792));
          IncrementNumberOfQueuedFlipPerSource((struct _VIDSCH_GLOBAL *)v9, v199);
          _InterlockedIncrement((volatile signed __int32 *)(v149 + 1828));
          _InterlockedIncrement((volatile signed __int32 *)(v149 + 4 * v11 + 1764));
          v13 = a5;
        }
      }
LABEL_188:
      if ( v147 )
      {
LABEL_189:
        v150 = v199;
        v151 = ((_BYTE)v13 + 1) & 0x3F;
        a4[16] = v151;
        VidSchiUpdateFlipQueueHistory(6, v9, v150, (__int64)a4, v151);
LABEL_10:
        v21 = *(_QWORD *)(v9 + 16);
        if ( *(_BYTE *)(v21 + 5024) )
        {
          if ( *(_DWORD *)(v21 + 296) == 1 )
          {
            v196 = v19;
            v193 = v20;
            if ( v16[293] == 11 )
            {
              v196 = v19;
              v193 = v20;
              if ( (v16[318] & 0x1000) == 0 )
              {
                v196 = v19;
                v193 = v20;
                if ( !a7 )
                {
                  v246 = -1;
                  v247 = 0;
                  memset(v248, 0, 0xA0uLL);
                  v196 = v19;
                  v163 = (_VIDMM_DEVICE_COMMITMENT_INFO *)v248;
                  v193 = v20;
                  v164 = 10LL;
                  do
                  {
                    --v164;
                    if ( _MOCKDRIVERSTATE_SET_PLANE::_unnamed_type_PerPlane_::_unnamed_type_PerPlane_ == _VIDMM_DEVICE_COMMITMENT_INFO::_VIDMM_DEVICE_COMMITMENT_INFO )
                    {
                      _VIDMM_DEVICE_COMMITMENT_INFO::_VIDMM_DEVICE_COMMITMENT_INFO(v163);
                    }
                    else
                    {
                      _MOCKDRIVERSTATE_SET_PLANE::_unnamed_type_PerPlane_::_unnamed_type_PerPlane_(v163);
                    }
                    v163 = (_VIDMM_DEVICE_COMMITMENT_INFO *)((char *)v163 + 16);
                  }
                  while ( v164 );
                  v246 = v199;
                  v165 = (unsigned int *)*((_QWORD *)v16 + 164);
                  v221[0] = v9;
                  v221[1] = v165;
                  v166 = *v165;
                  v167 = *v165 & 0x3FF;
                  v222 = *v165 & 0x3FF;
                  if ( *(_BYTE *)(v9 + 156) )
                  {
                    v168 = (v166 >> 10) & 0x3FF;
                    v223 = v168;
                  }
                  else
                  {
                    v168 = 0;
                    v223 = 0;
                  }
                  v43 = !_BitScanForward((unsigned int *)&v169, v167);
                  v170 = -1;
                  v224 = 0;
                  v209 = v169;
                  v171 = 0;
                  if ( !v43 )
                  {
                    v170 = v169;
                  }
                  v43 = !_BitScanForward((unsigned int *)&v172, v168);
                  v173 = v170;
                  v174 = -1;
                  v210 = v172;
                  if ( !v43 )
                  {
                    v174 = v172;
                  }
                  v225 = v173;
                  v175 = v174;
                  v226 = v174;
                  while ( (_DWORD)v167 || v168 )
                  {
                    v193 = v20;
                    v196 = v19;
                    if ( v173 < v175 )
                    {
                      v184 = *((_QWORD *)v16 + 164);
                      LODWORD(v248[2 * v171]) = v173;
                      BYTE4(v248[2 * v171]) = 1;
                      v183 = *(_QWORD *)(((unsigned __int64)v171 << 6)
                                       + v184
                                       + *(_DWORD *)(v184 + 4) * ((8 * *(_DWORD *)(v184 + 8) + 231) & 0xFFFFFFF8)
                                       + 24);
                    }
                    else
                    {
                      LODWORD(v248[2 * v171]) = v175;
                      v183 = 0LL;
                      BYTE4(v248[2 * v171]) = 0;
                      v196 = v19;
                      v193 = v20;
                    }
                    v248[2 * v171 + 1] = v183;
                    ++v247;
                    VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::operator++((unsigned int *)v221);
                    v175 = v226;
                    v168 = v223;
                    v167 = v222;
                    v173 = v225;
                    v171 = v224;
                  }
                  DxgCoreInterface[87](*(_QWORD *)(v9 + 16), v167, (__int64)&v246);
                  v12 = v219;
                  v22 = a7;
                  goto LABEL_14;
                }
              }
            }
          }
        }
        v22 = a7;
        if ( a7 == 9 || a7 == 6 )
        {
          FlipManagerAuxiliaryPresentInfo = GetFlipManagerAuxiliaryPresentInfo(*((struct _D3DKMT_AUXILIARYPRESENTINFO **)v16
                                                                               + 183));
          if ( FlipManagerAuxiliaryPresentInfo )
          {
            *((_DWORD *)FlipManagerAuxiliaryPresentInfo + 13) = 1;
            if ( (byte_140082244 & 4) != 0 )
            {
              LODWORD(v188) = v16[294];
              McTemplateK0qq_EtwWriteTransfer(
                v129,
                &EventFlipManagerIFlipPresentCancel,
                v130,
                *((_DWORD *)FlipManagerAuxiliaryPresentInfo + 2),
                (__int64)v188);
            }
          }
          if ( a7 == 9 )
          {
            goto LABEL_162;
          }
LABEL_14:
          if ( (v16[318] & 0x10) != 0 )
          {
            v23 = ((unsigned __int16)**((_DWORD **)v16 + 164) | (unsigned __int16)(**((_DWORD **)v16 + 164) >> 10)) & 0x3FF;
          }
          else
          {
            v23 = (1 << *(_DWORD *)(v9 + 152)) - 1;
          }
          v200 = v23;
          v24 = v16 + 328;
          if ( v22 == 9 )
          {
            v24 = v16 + 328;
            if ( v16[293] == 13 )
            {
              *(_DWORD *)(v12 + 3252) &= ~v23;
              goto LABEL_164;
            }
          }
        }
        else
        {
          if ( a7 != 12 )
          {
            goto LABEL_14;
          }
          v131 = (int *)GetFlipManagerAuxiliaryPresentInfo(*((struct _D3DKMT_AUXILIARYPRESENTINFO **)v16 + 183));
          if ( v131 )
          {
            if ( v193 )
            {
              v131[9] = 1;
              v131[14] = 1;
              if ( (byte_140082244 & 4) != 0 )
              {
                McTemplateK0qqt_EtwWriteTransfer(v133, v132, v134, v131[2], v16[294], (v16[318] & 0x100000) != 0);
              }
            }
            else
            {
              v131[13] = 1;
              if ( (byte_140082244 & 4) != 0 )
              {
                LODWORD(v188) = v16[294];
                McTemplateK0qq_EtwWriteTransfer(v133, &EventFlipManagerIFlipPresentCancel, v134, v131[2], (__int64)v188);
              }
            }
          }
LABEL_162:
          if ( !v196 )
          {
            goto LABEL_14;
          }
          v200 = VidSchiDecrementPendingFlipsForFlipEntry(
                   (struct _VIDSCH_GLOBAL *)v9,
                   (struct _VIDSCH_PRESENT_INFO *)v12,
                   (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v16 + 30));
LABEL_164:
          v24 = v16 + 328;
        }
        v25 = (__int64)(v16 + 30);
        if ( *(_DWORD **)(v12 + 120) == v16 + 30 )
        {
          *(_QWORD *)(v12 + 120) = 0LL;
        }
        if ( *(_QWORD *)(v9 + 3784) == v25 )
        {
          *(_QWORD *)(v9 + 3784) = 0LL;
        }
        v26 = *((_QWORD *)v16 + 162);
        v16[293] = v22;
        if ( v26 )
        {
          v135 = *(_QWORD *)(*(_QWORD *)v24 + 200LL);
          if ( v135 )
          {
            memset(&v243, 0, sizeof(v243));
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v26 + 16), &v243);
            _InterlockedIncrement((volatile signed __int32 *)(v135 + 12));
            v136 = *(void **)(v26 + 8);
            if ( v136 )
            {
              CRefCountedBuffer::RefCountedBufferRelease(v136);
            }
            *(_QWORD *)(v26 + 8) = v135;
            KeReleaseInStackQueuedSpinLock(&v243);
            v25 = (__int64)(v16 + 30);
          }
          v22 = a7;
          *((_QWORD *)v16 + 162) = 0LL;
        }
        VidSchiSignalRuntimeFenceForCompletedFlipEntry(v9, v25, v22, v208);
        v27 = 0;
        v28 = *(_QWORD *)v24;
        if ( *(_DWORD *)(v9 + 152) )
        {
          do
          {
            v29 = v27 * ((8 * *(_DWORD *)(v28 + 8) + 231) & 0xFFFFFFF8);
            v30 = *(_QWORD *)(v29 + v28 + 200);
            if ( v30 )
            {
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 12), 0xFFFFFFFF) == 1 )
              {
                if ( *(_QWORD *)v30 )
                {
                  ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v30, (PVOID)v30);
                }
                else
                {
                  ExFreePoolWithTag((PVOID)v30, 0);
                }
              }
              *(_QWORD *)(v29 + v28 + 200) = 0LL;
            }
            ++v27;
          }
          while ( v27 < *(_DWORD *)(v9 + 152) );
          v22 = a7;
        }
        VidSchiReleaseFlipFencesReference(
          (struct _VIDSCH_GLOBAL *)v9,
          *((struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 **)v16 + 164));
        v32 = (void *)*((_QWORD *)v16 + 163);
        if ( v32 )
        {
          CRefCountedBuffer::RefCountedBufferRelease(v32);
          *((_QWORD *)v16 + 163) = 0LL;
        }
        if ( !v22 )
        {
          memset(&LockHandle, 0, sizeof(LockHandle));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 1992), &LockHandle);
          *(_DWORD *)(v12 + 44400) = v16[294];
          if ( (v16[318] & 0x20) == 0 )
          {
            v33 = v207;
            *(_DWORD *)(*(_QWORD *)(v12 + 16) + 4 * v207 + 508) = v16[294];
            *(_QWORD *)(*(_QWORD *)(v12 + 16) + 8 * v33 + 576) = *((_QWORD *)v16 + 156);
            *(_QWORD *)(*(_QWORD *)(v12 + 16) + 8 * v33 + 704) = *((_QWORD *)v16 + 154);
            *(_QWORD *)(*(_QWORD *)(v12 + 16) + 8 * v33 + 832) = *((_QWORD *)v16 + 158);
            *(_QWORD *)(*(_QWORD *)(v12 + 16) + 8 * v33 + 960) = *((_QWORD *)v16 + 157);
            *(_QWORD *)(*(_QWORD *)(v12 + 16) + 8 * v33 + 1088) = *((_QWORD *)v16 + 155);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v34 = v16[318];
        if ( (v34 & 0x20) != 0 && *((_QWORD *)v16 + 161) )
        {
          v114 = 1;
          switch ( v22 )
          {
            case 0:
              break;
            case 9:
              v114 = v196 != 0;
              if ( !v196 )
              {
                goto LABEL_139;
              }
              break;
            case 6:
              if ( (v34 & 0x100000) == 0 )
              {
                v115 = (__int64)(v16 + 30);
                SetIndependentFlipStage((struct _D3DKMT_AUXILIARYPRESENTINFO **)v16 + 15, v31);
                v186 = 0LL;
                if ( *((_QWORD *)v16 + 184) )
                {
                  v186 = (__int64 *)(v16 + 368);
                }
                VidSchiPropagatePresentHistoryToken(
                  v9,
                  *((_SLIST_HEADER **)v16 + 160),
                  *((struct _D3DKMT_PRESENTHISTORYTOKEN **)v16 + 161),
                  1,
                  (v16[318] & 0x40) != 0,
                  0,
                  0,
                  *((_QWORD *)v16 + 162),
                  *((_QWORD *)v16 + 164),
                  0LL,
                  v186,
                  1);
                goto LABEL_137;
              }
              break;
            default:
              v114 = v193 != 0;
              goto LABEL_139;
          }
          v115 = (__int64)(v16 + 30);
LABEL_137:
          if ( !v193 )
          {
            UpdateFlipManagerStatsOnFlipCompletion((struct _VIDSCH_GLOBAL *)v9, v115, v12, v199, v22);
          }
LABEL_139:
          v116 = 0LL;
          v117 = 0LL;
          v118 = 0;
          v119 = 0LL;
          if ( *((_QWORD *)v16 + 184) )
          {
            v116 = v16 + 368;
          }
          v120 = 0LL;
          v121 = *((_QWORD *)v16 + 164);
          v122 = 0;
          v123 = *((_QWORD *)v16 + 162);
          v124 = 0LL;
          v202 = v121;
          v195 = 0;
          v125 = (struct _D3DKMT_PRESENTHISTORYTOKEN *)*((_QWORD *)v205 + 161);
          p_Alignment = (KSPIN_LOCK *)*((_QWORD *)v205 + 160);
          v127 = (v205[318] & 0x40) != 0;
          v204 = (_SLIST_HEADER *)p_Alignment;
          if ( v116 )
          {
            if ( *(_QWORD *)v116 )
            {
              v118 = v116[2];
              v117 = *(_QWORD *)v116;
              v119 = *((_QWORD *)v116 + 2);
              v122 = v116[10] & 1;
              v120 = *((_QWORD *)v116 + 3);
              v124 = *((_QWORD *)v116 + 4);
              v195 = v122;
            }
            else
            {
              v122 = 0;
            }
          }
          if ( v114 || !v117 )
          {
LABEL_144:
            if ( v123 )
            {
              v202 = *(_QWORD *)(v202 + 200);
              if ( v202 )
              {
                memset(&v245, 0, sizeof(v245));
                KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v123 + 16), &v245);
                v152 = v202;
                _InterlockedIncrement((volatile signed __int32 *)(v202 + 12));
                v153 = *(void **)(v123 + 8);
                if ( v153 )
                {
                  CRefCountedBuffer::RefCountedBufferRelease(v153);
                  v152 = v202;
                }
                *(_QWORD *)(v123 + 8) = v152;
                KeReleaseInStackQueuedSpinLock(&v245);
                p_Alignment = &v204->Alignment;
              }
            }
            DXGPRESENTHISTORYTOKENQUEUE::PropagatePresentHistoryToken(p_Alignment, v125, v114, v127, 0, 0, 0);
            goto LABEL_146;
          }
          LOBYTE(v189) = v122;
          ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, _DWORD))DxgCoreInterface[76])(
            v117,
            v118,
            v119,
            v120,
            v124,
            (_DWORD)v189);
          if ( v195 )
          {
            p_Alignment = &v204->Alignment;
            goto LABEL_144;
          }
          if ( (MEMORY[4] & 0x10) != 0 )
          {
            ExpInterlockedPushEntrySList(v204 + 3, (PSLIST_ENTRY)(&v125[-1].Token.SurfaceComplete + 131));
            v16 = v205;
            v22 = a7;
          }
          else
          {
LABEL_146:
            v16 = v205;
            v22 = a7;
          }
        }
        v35 = v206;
        if ( bTracingEnabled && v22 )
        {
          v43 = !_BitScanForward((unsigned int *)&v176, v200);
          v177 = -1;
          v211 = v176;
          if ( !v43 )
          {
            v177 = v176;
          }
          if ( (byte_140082241 & 1) != 0 )
          {
            v178 = (unsigned int)v177 | ((unsigned __int64)(unsigned int)v16[292] << 32);
            if ( v206 )
            {
              v179 = (volatile signed __int32 *)*((_QWORD *)v206 + 1);
              v180 = *(_DWORD *)(v9 + 2800);
              if ( !v179 )
              {
                v179 = v206;
              }
            }
            else
            {
              v180 = 0;
              v179 = 0LL;
            }
            v181 = *((_QWORD *)v16 + 164);
            LODWORD(v192) = v180;
            LODWORD(v190) = v16[294];
            v182 = *(_DWORD *)(v181 + 4) * ((8 * *(_DWORD *)(v181 + 8) + 231) & 0xFFFFFFF8);
            LODWORD(v189) = v199;
            McTemplateK0pxqqpqx_EtwWriteTransfer(
              v182,
              v181,
              v178,
              *(_QWORD *)(v9 + 16),
              *(_QWORD *)(v182 + v181 + 40),
              v189,
              v190,
              v179,
              v192,
              v178);
          }
        }
        v36 = (_DWORD *)*((_QWORD *)v16 + 164);
        v241 = v36;
        if ( (*v36 & 0x3FF) != 0 )
        {
          v88 = v16[301];
          v43 = v22 == 0;
          v89 = v16[300];
          v90 = 0;
          v194 = !v43;
          LODWORD(v204) = v88;
          v200 = v89;
          v197 = 0;
          if ( v89 )
          {
            do
            {
              if ( (v89 & 1) != 0 )
              {
                if ( (v88 & 1) != 0 )
                {
                  v91 = *v36;
                  v92 = *v36 & 0x3FF;
                  v227[0] = v9;
                  v227[1] = v36;
                  v228 = v92;
                  if ( *(_BYTE *)(v9 + 156) )
                  {
                    v93 = (v91 >> 10) & 0x3FF;
                  }
                  else
                  {
                    v93 = 0;
                  }
                  v94 = v197;
                  v95 = -1;
                  v96 = v194;
                  v97 = 0;
                  v43 = !_BitScanForward((unsigned int *)&v98, v92);
                  v229 = v93;
                  v212 = v98;
                  if ( !v43 )
                  {
                    v95 = v98;
                  }
                  v230 = 0;
                  v43 = !_BitScanForward((unsigned int *)&v99, v93);
                  v100 = v95;
                  v101 = -1;
                  v213 = v99;
                  if ( !v43 )
                  {
                    v101 = v99;
                  }
                  v231 = v100;
                  v102 = v101;
                  v232 = v101;
                  while ( v92 || v93 )
                  {
                    if ( v100 < v102 )
                    {
                      v137 = v36[1];
                      v138 = v36[2];
                      v198 = v96;
                      v139 = (char *)v36 + v137 * ((8 * v138 + 231) & 0xFFFFFFF8);
                      v140 = (unsigned __int64)(v97 + v94 * v137) << 6;
                      v141 = *(_QWORD *)&v139[v140 + 48];
                      v142 = *(_QWORD *)&v139[v140 + 72];
                      v202 = *(_QWORD *)&v139[v140 + 64];
                      VidSchiRetireFlipFenceForCancelledFlipEntry(
                        (struct _VIDSCH_GLOBAL *)v9,
                        v199,
                        (struct VIDMM_ALLOC *)v141,
                        v142,
                        v100,
                        v94,
                        &v198);
                      v143 = *(_QWORD *)(v141 + 96);
                      v144 = *(_QWORD *)(v143 + 32);
                      _InterlockedDecrement((volatile signed __int32 *)(v141 + 104));
                      v145 = *(_QWORD *)(v143 + 24);
                      if ( v145 )
                      {
                        _InterlockedDecrement((volatile signed __int32 *)(v145 + 8));
                      }
                      if ( v198 && v144 )
                      {
                        v155 = 2LL;
                        v156 = v208;
                        v157 = 0LL;
                        v242[1] = v142;
                        v158 = 0LL;
                        v242[0] = v202;
                        v202 = 0LL;
                        do
                        {
                          v239 = (_QWORD *)((char *)v242 + v158);
                          if ( *(_QWORD *)((char *)v242 + v158)
                            && (int)VidSchiSignalSyncObjectsFromCpu(
                                      v156,
                                      1u,
                                      (struct _VIDSCH_SYNC_OBJECT **)(*(_QWORD *)(*(_QWORD *)(v141 + 96) + 32LL)
                                                                    + 8 * v157),
                                      0,
                                      &v242[v157],
                                      0LL) < 0 )
                          {
                            v159 = *v239;
                            WdLogSingleEntry3(
                              1LL,
                              v157,
                              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v141 + 96) + 32LL) + v202),
                              *v239);
                            v160 = *(_QWORD *)(v141 + 96);
                            WdLogGlobalForLineNumber = 30362;
                            v191 = (bool *)v159;
                            v158 = v202;
                            DxgkLogInternalTriageEvent(
                              v161,
                              0x40000LL,
                              v162,
                              (__int64)L"Failed to signal Flip fence[%d] 0x%p value 0x%I64x",
                              v157,
                              *(_QWORD *)(*(_QWORD *)(v160 + 32) + v202),
                              (__int64)v191,
                              0LL);
                          }
                          v158 += 8LL;
                          ++v157;
                          v202 = v158;
                          --v155;
                        }
                        while ( v155 );
                        v9 = v240;
                        v36 = v241;
                        v94 = v197;
                        v96 = v194;
                      }
                    }
                    VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::operator++((unsigned int *)v227);
                    v102 = v232;
                    v93 = v229;
                    v92 = v228;
                    v100 = v231;
                    v97 = v230;
                  }
                  v89 = v200;
                  v88 = (unsigned int)v204;
                  v90 = v197;
                }
                v197 = ++v90;
              }
              v89 >>= 1;
              v88 >>= 1;
              v200 = v89;
              LODWORD(v204) = v88;
            }
            while ( v89 );
            v16 = v205;
          }
          v35 = v206;
          if ( v206 )
          {
            VidSchiCheckPendingDeviceCommand(v206);
          }
        }
        v37 = 0;
        if ( v16[303] )
        {
          v38 = v16 + 30;
          do
          {
            v39 = *(_DWORD **)&v38[2 * v37];
            if ( (v16[318] & 0x4000) != 0 )
            {
              if ( v39 )
              {
                VidSchiReleaseSyncObjectReference(v39);
                *(_QWORD *)&v38[2 * v37] = 0LL;
              }
            }
            else if ( v39 )
            {
              --v39[200];
            }
            ++v37;
          }
          while ( v37 < v16[303] );
        }
        ++v201;
        _InterlockedDecrement(v35 + 457);
        v40 = v207;
        if ( *(_BYTE *)(v9 + 2468) )
        {
          v41 = v9 + 4 * v207;
        }
        else
        {
          v41 = v9;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v41 + 796));
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 792));
        _InterlockedDecrement(&v35[v40 + 441]);
        if ( (v16[318] & 0x10) != 0 )
        {
          v42 = ((unsigned __int16)**((_DWORD **)v16 + 164) | (unsigned __int16)(**((_DWORD **)v16 + 164) >> 10)) & 0x3FF;
        }
        else
        {
          v42 = (unsigned int)((1 << *(_DWORD *)(v9 + 152)) - 1);
        }
        v43 = !_BitScanForward((unsigned int *)&v44, v42);
        v45 = -1;
        v214 = v44;
        v46 = v9 + 8 * (v40 + 429);
        v47 = (unsigned int)v42;
        if ( !v43 )
        {
          v45 = v44;
        }
        if ( (_DWORD)v42 )
        {
          do
          {
            --*(_DWORD *)(304LL * v45 + *(_QWORD *)v46 + 196);
            v48 = 1 << v45;
            v45 = -1;
            v47 = ~v48 & (unsigned int)v47;
            v43 = !_BitScanForward((unsigned int *)&v48, v47);
            v215 = v48;
            if ( !v43 )
            {
              v45 = v48;
            }
          }
          while ( (_DWORD)v47 );
        }
        v203 |= v42;
        _InterlockedDecrement(&v35[v40 + 425]);
        --*((_DWORD *)v35 + 458);
        v49 = *(unsigned int *)(*(_QWORD *)v46 + 44488LL);
        if ( (_DWORD)v49 != -1 )
        {
          v187 = *(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(v9 + 3304);
          if ( v187 )
          {
            v187(*(_QWORD *)(v9 + 3352), v49, v42, v47);
          }
        }
        v50 = a5;
        v51 = a7;
        v218[19] = a5;
        v52 = *(_DWORD **)v46;
        v53 = *(unsigned int *)(*(_QWORD *)v46 + 144LL);
        v54 = *(_DWORD *)(*(_QWORD *)v46 + 128LL) - 1;
        v55 = *(_QWORD *)(*(_QWORD *)v46 + 136LL) + 112 * v53;
        v52[36] = (v53 + 1) & v54;
        v56 = *(void **)(v55 + 72);
        if ( v56 )
        {
          memset(v56, 0, 8LL * *(unsigned int *)(v9 + 152));
          v50 = a5;
        }
        v57 = v218;
        *(_DWORD *)v55 = (a7 != 0) + 3;
        v58 = &v57[350 * v50];
        *(_DWORD *)(v55 + 16) = **((_DWORD **)v58 + 164) & 0x3FF;
        *(_DWORD *)(v55 + 20) = (**((_DWORD **)v58 + 164) >> 10) & 0x3FF;
        *(_BYTE *)(v55 + 24) = *((_BYTE *)v57 + 80);
        *(_DWORD *)(v55 + 28) = v50;
        *(LARGE_INTEGER *)(v55 + 8) = KeQueryPerformanceCounter(0LL);
        *(_BYTE *)(v55 + 36) = (v58[318] & 0x20) != 0;
        *(_DWORD *)(v55 + 40) = v58[293];
        *(_DWORD *)(v55 + 32) = v58[294];
        *(_DWORD *)(v55 + 44) = v58[319];
        *(_DWORD *)(v55 + 48) = v52[798];
        *(_QWORD *)(v55 + 56) = *((_QWORD *)v58 + 179);
        *(_QWORD *)(v55 + 64) = *((_QWORD *)v58 + 180);
        if ( *(_QWORD *)(v55 + 72) && !a7 )
        {
          v103 = (unsigned int *)*((_QWORD *)v58 + 164);
          v233[0] = v9;
          v233[1] = v103;
          v104 = *v103;
          v105 = *v103 & 0x3FF;
          v234 = v105;
          if ( *(_BYTE *)(v9 + 156) )
          {
            v106 = (v104 >> 10) & 0x3FF;
            v235 = v106;
          }
          else
          {
            v106 = 0;
            v235 = 0;
          }
          v43 = !_BitScanForward((unsigned int *)&v107, v105);
          v108 = -1;
          v236 = 0;
          v216 = v107;
          v109 = 0;
          if ( !v43 )
          {
            v108 = v107;
          }
          v43 = !_BitScanForward((unsigned int *)&v110, v106);
          v111 = v108;
          v112 = -1;
          v217 = v110;
          if ( !v43 )
          {
            v112 = v110;
          }
          v237 = v111;
          v113 = v112;
          v238 = v112;
          while ( v105 || v106 )
          {
            if ( v111 < v113 )
            {
              *(_QWORD *)(*(_QWORD *)(v55 + 72) + 8LL * v111) = *(_QWORD *)(v109
                                                                          * ((8
                                                                            * *(_DWORD *)(*((_QWORD *)v58 + 164) + 8LL)
                                                                            + 231) & 0xFFFFFFF8)
                                                                          + *((_QWORD *)v58 + 164)
                                                                          + 24LL);
            }
            VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::operator++((unsigned int *)v233);
            v113 = v238;
            v106 = v235;
            v105 = v234;
            v111 = v237;
            v109 = v236;
          }
        }
        a4 = v218;
        v12 = v219;
        v11 = v207;
        v13 = a5;
        *(_DWORD *)(v55 + 84) = v52[813];
        *(_DWORD *)(v55 + 80) = v52[812];
        *(_DWORD *)(v55 + 88) = a4[14];
        *(_DWORD *)(v55 + 92) = a4[15];
        *(_DWORD *)(v55 + 96) = a4[16];
        *(_DWORD *)(v55 + 100) = a4[17];
        *(_DWORD *)(v55 + 104) = a4[18];
        *(_DWORD *)(v55 + 108) = a4[19];
      }
      else
      {
        v51 = a7;
      }
      v10 = v220;
      goto LABEL_60;
    }
    if ( a7 != 12 )
    {
      goto LABEL_154;
    }
    if ( v18 - 2 <= 1 || v18 == 14 )
    {
      v146 = v16[318];
      v19 = 0;
      v196 = 0;
      v147 = (v146 >> 5) & 1;
      if ( *(_BYTE *)(v9 + 59) && (v146 & 0x102020) == 0x102020 )
      {
        v20 = 1;
        v193 = 1;
      }
      goto LABEL_188;
    }
    if ( v18 != 5 && v18 != 15 )
    {
      goto LABEL_154;
    }
    v185 = v16[318];
    if ( (v185 & 0x20) == 0 )
    {
      goto LABEL_154;
    }
    if ( (v185 & 0x2000) != 0 && *(_BYTE *)(v9 + 59) )
    {
      v20 = 1;
      v193 = 1;
      goto LABEL_189;
    }
    v51 = 12;
    if ( v10 )
    {
      *v10 = 1;
    }
LABEL_60:
    if ( v13 == a6 )
    {
      break;
    }
    v13 = ((_BYTE)v13 + 1) & 0x3F;
    a5 = v13;
  }
  v59 = v201;
  if ( v201 )
  {
    v60 = v203;
    v61 = -1;
    v43 = !_BitScanForward((unsigned int *)&v62, v203);
    LODWORD(v207) = v62;
    if ( !v43 )
    {
      v61 = v62;
    }
    if ( v203 )
    {
      v63 = v199;
      v64 = v208;
      v65 = v9 + 8LL * v199;
      do
      {
        v66 = *(_QWORD *)(v65 + 3432);
        v67 = 304LL * (unsigned int)v61;
        v68 = *(int *)(v66 + v67 + 188);
        if ( (int)v68 > -1 )
        {
          v69 = *(_QWORD *)(v9 + 3560) + 160 * v68;
          if ( *(_DWORD *)(v69 + 112) == 1
            && v63 != -1
            && (!v69
             || *(_BYTE *)(v69 + 98)
             && !*(_DWORD *)(v66 + v67 + 192)
             && *(_BYTE *)(v69 + 96)
             && !*(_DWORD *)(304LL * (unsigned int)v61 + v66 + 196)) )
          {
            VidSchiFlushPendingTokenList(v64, (struct _VIDSCH_GLOBAL *)v9, v63, v61);
          }
        }
        v70 = 1 << v61;
        v61 = -1;
        v60 &= ~v70;
        v43 = !_BitScanForward(&v70, v60);
        v199 = v70;
        if ( !v43 )
        {
          v61 = v70;
        }
      }
      while ( v60 );
      v12 = v219;
      v51 = a7;
      v59 = v201;
    }
  }
  *(_DWORD *)(v9 + 860) -= v59;
  *(_DWORD *)(v12 + 3236) -= v59;
  _InterlockedAdd((volatile signed __int32 *)(v9 + 864), -v59);
  _InterlockedAdd((volatile signed __int32 *)(v12 + 3240), -v59);
  if ( !v51
    && _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 78944), 3, 2) == 2
    && !_InterlockedExchange((volatile __int32 *)(v9 + 2712), 1) )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v9 + 16) + 24LL));
    *(_QWORD *)(v9 + 2672) = -1LL;
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v9 + 2680), CriticalWorkQueue);
  }
  v71 = *(_QWORD *)(v12 + 16);
  if ( v71 )
  {
    v72 = *(_QWORD **)(v71 + 72);
    for ( i = 0; v72 != (_QWORD *)(v71 + 72); i |= updated )
    {
      updated = VidSchiUpdateFlipContextStatus((struct _VIDSCH_CONTEXT *)(v72 - 3));
      v72 = (_QWORD *)*v72;
    }
    v75 = *(_QWORD *)(v71 + 32);
    v76 = 0;
    v77 = (_QWORD **)(v75 + 3752);
    while ( 1 )
    {
      v78 = *v77;
      if ( *v77 == v77 )
      {
        break;
      }
      if ( (_QWORD **)v78[1] != v77 || (v79 = (_QWORD *)*v78, *(_QWORD **)(*v78 + 8LL) != v78) )
      {
LABEL_94:
        __fastfail(3u);
      }
      *v77 = v79;
      v79[1] = v77;
      v78[1] = 0LL;
      *v78 = 0LL;
      v76 |= VidSchiUpdateFlipContextStatus((struct _VIDSCH_CONTEXT *)(v78 - 5));
    }
    v80 = (_QWORD **)(v75 + 3768);
    while ( 1 )
    {
      v81 = *v80;
      if ( *v80 == v80 )
      {
        break;
      }
      if ( (_QWORD **)v81[1] != v80 )
      {
        goto LABEL_94;
      }
      v82 = (_QWORD *)*v81;
      if ( *(_QWORD **)(*v81 + 8LL) != v81 )
      {
        goto LABEL_94;
      }
      *v80 = v82;
      v82[1] = v80;
      v83 = (struct HwQueueStagingList *)(v81 + 19);
      *v81 = 0LL;
      v81[1] = 0LL;
      if ( !v81[19] )
      {
        v84 = v208;
        v85 = (struct HwQueueStagingList **)*((_QWORD *)v208 + 2);
        v86 = (char *)v208 + 8;
        if ( *v85 != (struct HwQueueStagingList *)((char *)v208 + 8) )
        {
          goto LABEL_94;
        }
        *(_QWORD *)v83 = v86;
        *((_QWORD *)v83 + 1) = v85;
        *v85 = v83;
        *((_QWORD *)v86 + 1) = v83;
        *((_BYTE *)v84 + 24) = 0;
      }
    }
    v14 = i | v76;
  }
  VidSchiSignalFlipEvents(v12, v14, 0);
  return v201;
}
