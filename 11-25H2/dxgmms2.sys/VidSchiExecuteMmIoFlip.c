/*
 * XREFs of VidSchiExecuteMmIoFlip
 * Callers:
 *     ?VidSchiExecuteNextFlipQueueEntry@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEA_NIPEAUVIDSCH_FLIP_QUEUE@@@Z
 *     ?VidSchiSubmitDisablePlanesFlip@@YAJPEAU_VIDSCH_DEVICE@@I@Z
 *     ?VidSchiSubmitHwQueueMmIoFlipCommand@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiSubmitNextFlipQueueEntryRange@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEA_NIPEAUVIDSCH_FLIP_QUEUE@@@Z
 *     VidSchiSubmitMmIoFlipCommand
 *     VidSchUnwaitFlipQueue
 * Callees:
 *     ?NotifyOnFlip@VIDMM_GLOBAL@@QEAAXXZ
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?SetIndependentFlipStage@@YAXPEAU_VIDSCH_FLIP_QUEUE_ENTRY@@W4_D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE@@@Z
 *     ?VidSchiBindFlipPhysicalAddress@@YAXPEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@II@Z
 *     ?VidSchiCancelAndRequeueIndependentFlips@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchiCheckPendingFlipsForThisEntry@@YA_NPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAUVIDSCH_FLIP_QUEUE@@@Z
 *     ?VidSchiExecuteMmIoFlipMultiPlaneOverlay3@@YAXPEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@AEAU_VIDSCH_CALL_EXECUTE_FLIP@@PEAW4_VIDSCH_FLIP_STATUS@@K@Z
 *     ?VidSchiIncrementPendingFlipsForFlipEntry@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@@Z
 *     ?VidSchiKeepInterruptTargetEnabledForFlip@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAU_VIDSCH_PRESENT_INFO@@@Z
 *     ?VidSchiSetNextFlipEarliestIdealTime@@YAXPEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@@Z
 *     ?VidSchiStallingFlipEntryUnblocked@@YA_NPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAI@Z
 *     ?VidSchiUpdateFlipQueueHistory@@YAXW4_VIDSCH_FLIP_QUEUE_HISTORY_EVENT@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@K@Z
 *     ?VidSchiUpdateHwPresentTimeForImmediateFlip@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@I@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqpxqqqq_EtwWriteTransfer
 *     McTemplateK0pqqxpxqqqddddddddddddqqtqq_EtwWriteTransfer
 *     memset
 *     VidSchiCompleteFlipEntry
 *     VidSchiProcessVsyncCompletedFlipEntry
 *     VidSchiPropagatePresentHistoryToken
 *     VidSchiReferenceDisplayingAllocationsForThisEntry
 *     VidSchiUnreferenceDisplayingAllocationsForThisEntry
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchiExecuteMmIoFlip(
        struct HwQueueStagingList ***a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        _BYTE *a6,
        _BYTE *a7)
{
  unsigned int v7; // edi
  unsigned int v9; // r12d
  unsigned int v10; // esi
  __int64 v11; // r13
  struct _VIDSCH_PRESENT_INFO *v12; // rdx
  __int64 v13; // r14
  LARGE_INTEGER v14; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  char v16; // al
  int v17; // ebx
  enum _D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE v18; // edx
  __int64 v19; // rcx
  struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *v20; // rcx
  __int64 v21; // rdi
  unsigned int v22; // edx
  unsigned int v23; // ebx
  bool v24; // zf
  int v25; // eax
  char v26; // cl
  int v27; // eax
  unsigned int v28; // r12d
  char v29; // cl
  unsigned int v30; // r13d
  __int64 v31; // rax
  unsigned int v32; // edx
  __int64 v33; // rbx
  __int64 v34; // r8
  unsigned int v35; // r9d
  unsigned __int64 v36; // rdx
  __int64 v37; // rdx
  int v38; // ecx
  int v39; // eax
  int v40; // ecx
  int v41; // eax
  char v42; // cl
  unsigned int v43; // eax
  char v44; // cl
  int v45; // eax
  unsigned int v46; // ebx
  int v47; // edx
  unsigned __int8 v48; // al
  int v49; // eax
  _QWORD *v50; // rdx
  __int64 v51; // r9
  __int64 v52; // rax
  __int64 v53; // rbx
  __int64 v54; // rcx
  __int64 v55; // rdx
  int v56; // eax
  __int64 v57; // rax
  __int64 v58; // rbx
  __int64 v59; // rcx
  __int64 v60; // rdx
  int v61; // eax
  int v62; // r10d
  __int64 v63; // rdx
  __int64 v64; // r9
  __int64 v65; // r8
  int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rax
  unsigned int i; // edx
  unsigned __int8 (__fastcall *v70)(void *); // rdx
  __int64 v71; // r9
  __int64 v72; // rcx
  _DWORD *v73; // rbx
  int v74; // r13d
  __int64 v75; // r8
  int v76; // r9d
  int v77; // r10d
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rdx
  unsigned int v81; // eax
  __int64 v82; // rcx
  __int64 v83; // rcx
  __int64 v84; // rdx
  unsigned int v85; // eax
  int v86; // ecx
  int v87; // r8d
  __int64 v88; // rcx
  unsigned int v89; // r8d
  __int64 v90; // rbx
  __int64 v91; // rdi
  void *v92; // rcx
  unsigned int v93; // edi
  __int64 v94; // r9
  int v95; // edx
  __int64 v96; // rax
  __int64 v97; // r8
  __int64 v98; // r9
  __int64 v99; // rcx
  __int64 v100; // rcx
  __int64 v101; // r8
  __int64 v102; // r8
  char v104; // r8
  int v105; // eax
  int v106; // eax
  unsigned int j; // edi
  __int64 v108; // rcx
  __int64 v109; // rcx
  __int64 v110; // r8
  struct _VIDSCH_PRESENT_INFO *v111; // r11
  _BYTE *v112; // rax
  struct _VIDSCH_PRESENT_INFO *v113; // rax
  int v114; // ecx
  struct _VIDSCH_GLOBAL *v115; // rdx
  __int64 v116; // rcx
  int v117; // eax
  char v118; // al
  __int64 v119; // rcx
  __int64 v120; // rax
  __int64 v121; // rax
  __int64 v122; // rax
  struct _VIDSCH_PRESENT_INFO *v123; // r8
  struct HwQueueStagingList ***v124; // rcx
  __int64 v125; // rbx
  int v126; // eax
  int v127; // r9d
  __int64 v128; // rdx
  __int64 v129; // r8
  _DWORD *v130; // rax
  __int64 v131; // rcx
  int v132; // eax
  enum _VIDSCH_FLIP_STATUS *v133; // [rsp+20h] [rbp-150h]
  enum _VIDSCH_FLIP_STATUS *v134; // [rsp+20h] [rbp-150h]
  unsigned int v135[2]; // [rsp+28h] [rbp-148h]
  __int64 v136; // [rsp+40h] [rbp-130h]
  __int64 v137; // [rsp+48h] [rbp-128h]
  __int64 v138; // [rsp+50h] [rbp-120h]
  __int64 v139; // [rsp+58h] [rbp-118h]
  char v140; // [rsp+F0h] [rbp-80h] BYREF
  char v141; // [rsp+F1h] [rbp-7Fh] BYREF
  char v142[2]; // [rsp+F2h] [rbp-7Eh] BYREF
  unsigned int v143; // [rsp+F4h] [rbp-7Ch]
  unsigned int v144; // [rsp+F8h] [rbp-78h] BYREF
  struct _VIDSCH_PRESENT_INFO *v145; // [rsp+100h] [rbp-70h]
  unsigned int v146; // [rsp+108h] [rbp-68h]
  unsigned int v147; // [rsp+10Ch] [rbp-64h]
  int v148; // [rsp+110h] [rbp-60h] BYREF
  unsigned int v149; // [rsp+118h] [rbp-58h]
  int v150; // [rsp+11Ch] [rbp-54h]
  unsigned int v151; // [rsp+120h] [rbp-50h]
  __int64 v152; // [rsp+128h] [rbp-48h]
  __int64 v153; // [rsp+130h] [rbp-40h] BYREF
  struct HwQueueStagingList ***v154; // [rsp+138h] [rbp-38h]
  unsigned __int64 v155; // [rsp+140h] [rbp-30h]
  int v156; // [rsp+148h] [rbp-28h]
  int v157; // [rsp+14Ch] [rbp-24h]
  unsigned int v158; // [rsp+150h] [rbp-20h]
  int v159; // [rsp+154h] [rbp-1Ch]
  unsigned int v160; // [rsp+158h] [rbp-18h]
  _BYTE *v161; // [rsp+160h] [rbp-10h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+168h] [rbp-8h] BYREF
  _QWORD v163[2]; // [rsp+180h] [rbp+10h] BYREF
  unsigned int v164; // [rsp+190h] [rbp+20h]
  int v165; // [rsp+194h] [rbp+24h]
  __int64 v166; // [rsp+198h] [rbp+28h]
  int v167; // [rsp+1A0h] [rbp+30h]
  int v168; // [rsp+1A4h] [rbp+34h]
  __int64 v169; // [rsp+1A8h] [rbp+38h]
  __int64 v170; // [rsp+1B0h] [rbp+40h]
  __int64 v171; // [rsp+1B8h] [rbp+48h]
  __int64 v172; // [rsp+1C0h] [rbp+50h]
  __int64 v173; // [rsp+1C8h] [rbp+58h]
  _QWORD v174[270]; // [rsp+1D0h] [rbp+60h] BYREF

  v7 = a5;
  v9 = a3;
  v10 = 0;
  v11 = a4;
  v154 = a1;
  v12 = *(struct _VIDSCH_PRESENT_INFO **)(a2 + 8LL * a3 + 3432);
  v13 = 1400LL * a5 + a4 + 120;
  *a7 = 0;
  v153 = a4;
  v149 = a3;
  v144 = a5;
  v155 = (unsigned __int64)a6;
  v161 = a7;
  v145 = v12;
  if ( *(_BYTE *)(a2 + 59) )
  {
    v14 = *(LARGE_INTEGER *)(v13 + 1312);
    if ( !v14.QuadPart )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v12 = v145;
      v14 = PerformanceCounter;
      *(LARGE_INTEGER *)(v13 + 1312) = PerformanceCounter;
    }
    if ( !_bittest((const signed __int32 *)(v13 + 1152), 8u) )
    {
      if ( v14.QuadPart <= *(_QWORD *)(v11 + 104) )
      {
        v14 = *(LARGE_INTEGER *)(v11 + 104);
      }
      *(LARGE_INTEGER *)(v13 + 1312) = v14;
    }
  }
  if ( *((_DWORD *)v12 + 1) == 3 || (v16 = 0, _bittest((const signed __int32 *)(v13 + 1152), 8u)) )
  {
    v16 = 1;
  }
  v140 = v16;
  v17 = v16 != 0 ? 11 : 5;
  v148 = v17;
  memset(v174, 0, sizeof(v174));
  if ( VidSchiCheckPendingFlipsForThisEntry(
         (struct _VIDSCH_GLOBAL *)a2,
         (__int64)v145,
         (unsigned int **)v13,
         (struct VIDSCH_FLIP_QUEUE *)v11) )
  {
    goto LABEL_175;
  }
  if ( *(_DWORD *)(a2 + 3244) )
  {
    goto LABEL_139;
  }
  v19 = *(_QWORD *)(v13 + 1040);
  if ( *(_BYTE *)(v19 + 204) )
  {
    goto LABEL_139;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v19 + 200), 0, 0) )
  {
    v17 = v148;
LABEL_139:
    *(_BYTE *)v155 = 1;
    goto LABEL_140;
  }
  if ( *(_BYTE *)(a2 + 156) )
  {
    VidSchiExecuteMmIoFlipMultiPlaneOverlay3(
      (struct _VIDSCH_GLOBAL *)a2,
      v9,
      (struct VIDSCH_FLIP_QUEUE *)v11,
      (struct _VIDSCH_CALL_EXECUTE_FLIP *)v174,
      (enum _VIDSCH_FLIP_STATUS *)&v148,
      a5);
    v18 = v174[265];
    goto LABEL_101;
  }
  v20 = *(struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 **)(v13 + 1192);
  if ( (*(_DWORD *)(v13 + 1152) & 0x10) == 0 )
  {
    goto LABEL_79;
  }
  v21 = 0LL;
  v22 = *(_DWORD *)v20 & 0x3FF;
  v23 = (*(_DWORD *)v20 >> 10) & 0x3FF;
  v147 = v22;
  v24 = !_BitScanForward((unsigned int *)&v25, v22);
  v151 = v23;
  v26 = -1;
  v156 = v25;
  if ( !v24 )
  {
    v26 = v25;
  }
  v146 = 0;
  v24 = !_BitScanForward((unsigned int *)&v27, v23);
  v28 = v26;
  v29 = -1;
  v157 = v27;
  if ( !v24 )
  {
    v29 = v27;
  }
  v30 = v29;
  while ( 1 )
  {
    v143 = v21;
    if ( !v22 && !v23 )
    {
      break;
    }
    v155 = (unsigned int)v21;
    v152 = 120LL * (unsigned int)v21;
    memset((void *)(v152 + a2 + 3816), 0, 0x70uLL);
    v31 = v152;
    if ( v28 >= v30 )
    {
      v22 = v147;
      *(_DWORD *)(v152 + a2 + 3808) = v30;
      *(_DWORD *)(v31 + a2 + 3812) = 0;
      v44 = -1;
      v23 &= ~(1 << v30);
      v24 = !_BitScanForward((unsigned int *)&v31, v23);
      v151 = v23;
      v159 = v45;
      if ( !v24 )
      {
        v44 = v31;
      }
      v30 = v44;
    }
    else
    {
      v32 = v146;
      *(_DWORD *)(v152 + a2 + 3808) = v28;
      *(_DWORD *)(v31 + a2 + 3812) = 1;
      v21 = *(_QWORD *)(v13 + 1192);
      v33 = v32 * ((8 * *(_DWORD *)(v21 + 8) + 231) & 0xFFFFFFF8);
      VidSchiBindFlipPhysicalAddress((struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *)v21, v32, 0);
      v34 = v152;
      v35 = v146;
      v36 = (unsigned __int64)v146 << 6;
      *(_DWORD *)(v152 + a2 + 3816) = *(unsigned __int16 *)(v36
                                                          + *(_DWORD *)(*(_QWORD *)(v13 + 1192) + 4LL)
                                                          * ((8 * *(_DWORD *)(*(_QWORD *)(v13 + 1192) + 8LL) + 231) & 0xFFFFFFF8)
                                                          + *(_QWORD *)(v13 + 1192)
                                                          + 32);
      *(_QWORD *)(v34 + a2 + 3824) = *(_QWORD *)(v36
                                               + *(_DWORD *)(*(_QWORD *)(v13 + 1192) + 4LL)
                                               * ((8 * *(_DWORD *)(*(_QWORD *)(v13 + 1192) + 8LL) + 231) & 0xFFFFFFF8)
                                               + *(_QWORD *)(v13 + 1192)
                                               + 40);
      *(_QWORD *)(v34 + a2 + 3832) = *(_QWORD *)(v36
                                               + *(_DWORD *)(*(_QWORD *)(v13 + 1192) + 4LL)
                                               * ((8 * *(_DWORD *)(*(_QWORD *)(v13 + 1192) + 8LL) + 231) & 0xFFFFFFF8)
                                               + *(_QWORD *)(v13 + 1192)
                                               + 24);
      v37 = 120 * (v155 + 32);
      v38 = *(_DWORD *)(v37 + a2) ^ (*(_DWORD *)(v33 + v21 + 188) ^ *(_DWORD *)(v37 + a2)) & 1;
      *(_DWORD *)(v37 + a2) = v38;
      *(_DWORD *)(v37 + a2) = v38 ^ (*(_DWORD *)(v33 + v21 + 188) ^ v38) & 2;
      *(_DWORD *)(v34 + a2 + 3844) = (unsigned __int16)*(_DWORD *)(v33 + v21 + 160);
      *(_DWORD *)(v34 + a2 + 3848) = (unsigned __int16)*(_DWORD *)(v33 + v21 + 164);
      *(_DWORD *)(v34 + a2 + 3852) = *(unsigned __int16 *)(v33 + v21 + 162);
      *(_DWORD *)(v34 + a2 + 3856) = *(unsigned __int16 *)(v33 + v21 + 166);
      *(_DWORD *)(v34 + a2 + 3860) = *(__int16 *)(v33 + v21 + 168);
      *(_DWORD *)(v34 + a2 + 3864) = *(__int16 *)(v33 + v21 + 172);
      *(_DWORD *)(v34 + a2 + 3868) = *(unsigned __int16 *)(v33 + v21 + 170);
      *(_DWORD *)(v34 + a2 + 3872) = *(unsigned __int16 *)(v33 + v21 + 174);
      *(_DWORD *)(v34 + a2 + 3876) = (unsigned __int16)*(_DWORD *)(v33 + v21 + 176);
      *(_DWORD *)(v34 + a2 + 3880) = (unsigned __int16)*(_DWORD *)(v33 + v21 + 180);
      *(_DWORD *)(v34 + a2 + 3884) = *(unsigned __int16 *)(v33 + v21 + 178);
      *(_DWORD *)(v34 + a2 + 3888) = *(unsigned __int16 *)(v33 + v21 + 182);
      v39 = (*(_DWORD *)(v33 + v21 + 188) >> 3) & 3;
      v146 = v35 + 1;
      *(_DWORD *)(v34 + a2 + 3892) = v39 + 1;
      *(_DWORD *)(v34 + a2 + 3896) ^= ((unsigned __int8)*(_DWORD *)(v34 + a2 + 3896) ^ (unsigned __int8)(*(_DWORD *)(v33 + v21 + 188) >> 2)) & 1;
      *(_DWORD *)(v34 + a2 + 3900) = (*(_DWORD *)(v33 + v21 + 188) >> 5) & 3;
      v40 = *(_DWORD *)(v34 + a2 + 3904) ^ ((unsigned __int8)*(_DWORD *)(v34 + a2 + 3904) ^ (unsigned __int8)(*(_DWORD *)(v33 + v21 + 188) >> 7)) & 1;
      *(_DWORD *)(v34 + a2 + 3904) = v40;
      LODWORD(v37) = v40 ^ ((unsigned __int8)v40 ^ (unsigned __int8)(*(_DWORD *)(v33 + v21 + 188) >> 7)) & 2;
      *(_DWORD *)(v34 + a2 + 3904) = v37;
      v41 = v37 ^ ((unsigned __int8)v37 ^ (unsigned __int8)(*(_DWORD *)(v33 + v21 + 188) >> 7)) & 4;
      LODWORD(v37) = v147;
      *(_DWORD *)(v34 + a2 + 3904) = v41;
      *(_DWORD *)(v34 + a2 + 3908) = (*(_DWORD *)(v33 + v21 + 188) >> 10) & 7;
      *(_DWORD *)(v34 + a2 + 3912) = (*(_DWORD *)(v33 + v21 + 188) >> 13) & 1;
      *(_DWORD *)(v34 + a2 + 3916) = (*(_DWORD *)(v33 + v21 + 188) >> 14) & 1;
      v43 = *(_DWORD *)(v33 + v21 + 188);
      LODWORD(v21) = v143;
      v23 = v151;
      *(_DWORD *)(v34 + a2 + 3920) = (v43 >> 15) & 3;
      v42 = -1;
      v22 = ~(1 << v28) & v37;
      v24 = !_BitScanForward(&v43, v22);
      v147 = v22;
      v158 = v43;
      if ( !v24 )
      {
        v42 = v43;
      }
      v28 = v42;
    }
    v21 = (unsigned int)(v21 + 1);
  }
  v46 = *(_DWORD *)(v13 + 1088);
  v9 = v149;
  v11 = v153;
  v47 = 8 * *(_DWORD *)(v13 + 1152);
  v48 = 8 * *(_BYTE *)(v13 + 1152);
  v174[0] = a2;
  HIDWORD(v174[67]) = v149;
  LODWORD(v174[265]) = -1073741823;
  v49 = (LODWORD(v174[67]) | 4) ^ ((LOBYTE(v174[67]) | 4) ^ v48) & 8;
  LODWORD(v174[1]) = v46;
  LODWORD(v174[67]) = v49 ^ ((unsigned __int8)v47 ^ (unsigned __int8)v49) & 0x10 ^ ((unsigned __int8)v47 ^ (unsigned __int8)(v49 ^ (v47 ^ v49) & 0x10)) & 0x20;
  LODWORD(v174[70]) = *(_DWORD *)(v13 + 1156);
  if ( v46 )
  {
    v50 = &v174[2];
    v51 = v46;
    do
    {
      *v50 = *(_QWORD *)(*(_QWORD *)((char *)v50 + v13 - (_QWORD)&v174[2]) + 64LL);
      ++v50;
      --v51;
    }
    while ( v51 );
    v46 = v174[1];
  }
  v52 = *(_QWORD *)(a2 + 16);
  v140 = 0;
  if ( *(_BYTE *)(v52 + 3066) )
  {
    v53 = (unsigned int)v21;
    memset((void *)(a2 + 5008), 0, 112LL * (unsigned int)v21);
    if ( (_DWORD)v21 )
    {
      v54 = a2 + 5012;
      v55 = a2 + 3812;
      do
      {
        *(_DWORD *)(v54 - 4) = *(_DWORD *)(v55 - 4);
        v56 = *(_DWORD *)v55;
        *(_DWORD *)v54 = *(_DWORD *)v55;
        if ( v56 )
        {
          *(_DWORD *)(v54 + 4) = *(_DWORD *)(v55 + 4);
          *(_QWORD *)(v54 + 12) = *(_QWORD *)(v55 + 12);
          *(_QWORD *)(v54 + 20) = *(_QWORD *)(v55 + 20);
          *(_DWORD *)(v54 + 28) = *(_DWORD *)(v55 + 28);
          *(_OWORD *)(v54 + 32) = *(_OWORD *)(v55 + 32);
          *(_OWORD *)(v54 + 48) = *(_OWORD *)(v55 + 48);
          *(_DWORD *)(v54 + 64) = *(_DWORD *)(v55 + 80);
          *(_DWORD *)(v54 + 68) = *(_DWORD *)(v55 + 84);
          *(_DWORD *)(v54 + 72) = 0;
          *(_QWORD *)(v54 + 76) = 0LL;
          *(_DWORD *)(v54 + 84) = *(_DWORD *)(v55 + 88);
          *(_DWORD *)(v54 + 88) = *(_DWORD *)(v55 + 92);
          *(_DWORD *)(v54 + 92) = *(_DWORD *)(v55 + 96);
          *(_DWORD *)(v54 + 96) = *(_DWORD *)(v55 + 100);
          *(_DWORD *)(v54 + 100) = *(_DWORD *)(v55 + 104);
          *(_DWORD *)(v54 + 104) = *(_DWORD *)(v55 + 108);
        }
        v55 += 120LL;
        v54 += 112LL;
        --v53;
      }
      while ( v53 );
    }
LABEL_43:
    v57 = a2 + 5008;
    goto LABEL_62;
  }
  if ( *(_BYTE *)(v52 + 3067) )
  {
    v58 = (unsigned int)v21;
    memset((void *)(a2 + 5008), 0, (unsigned __int64)(unsigned int)v21 << 7);
    if ( (_DWORD)v21 )
    {
      v59 = a2 + 5012;
      v60 = a2 + 3812;
      do
      {
        *(_DWORD *)(v59 - 4) = *(_DWORD *)(v60 - 4);
        v61 = *(_DWORD *)v60;
        *(_DWORD *)v59 = *(_DWORD *)v60;
        if ( v61 )
        {
          *(_DWORD *)(v59 + 4) = *(_DWORD *)(v60 + 4);
          *(_QWORD *)(v59 + 12) = *(_QWORD *)(v60 + 12);
          *(_QWORD *)(v59 + 20) = *(_QWORD *)(v60 + 20);
          *(_DWORD *)(v59 + 28) = *(_DWORD *)(v60 + 28);
          *(_OWORD *)(v59 + 32) = *(_OWORD *)(v60 + 32);
          *(_OWORD *)(v59 + 48) = *(_OWORD *)(v60 + 48);
          *(_OWORD *)(v59 + 64) = *(_OWORD *)(v60 + 64);
          *(_DWORD *)(v59 + 80) = *(_DWORD *)(v60 + 80);
          *(_DWORD *)(v59 + 84) = *(_DWORD *)(v60 + 84);
          *(_DWORD *)(v59 + 88) = 0;
          *(_QWORD *)(v59 + 92) = 0LL;
          *(_DWORD *)(v59 + 100) = *(_DWORD *)(v60 + 88);
          *(_DWORD *)(v59 + 104) = *(_DWORD *)(v60 + 92);
          *(_DWORD *)(v59 + 108) = *(_DWORD *)(v60 + 96);
          *(_DWORD *)(v59 + 112) = *(_DWORD *)(v60 + 100);
          *(_DWORD *)(v59 + 116) = *(_DWORD *)(v60 + 104);
          *(_DWORD *)(v59 + 120) = *(_DWORD *)(v60 + 108);
        }
        v60 += 120LL;
        v59 += 128LL;
        --v58;
      }
      while ( v58 );
    }
    goto LABEL_43;
  }
  if ( *(_BYTE *)(v52 + 3068) && *(_QWORD *)(v52 + 1000) )
  {
    memset((void *)(a2 + 5008), 0, (unsigned __int64)(unsigned int)v21 << 7);
    v62 = 0;
    if ( (_DWORD)v21 )
    {
      v63 = a2 + 5012;
      v64 = (unsigned int)v21;
      v65 = a2 + 3812;
      do
      {
        *(_DWORD *)(v63 - 4) = *(_DWORD *)(v65 - 4);
        v66 = *(_DWORD *)v65;
        *(_DWORD *)v63 = *(_DWORD *)v65;
        if ( v66 )
        {
          *(_DWORD *)(v63 + 4) = *(_DWORD *)(v65 + 4);
          *(_QWORD *)(v63 + 12) = *(_QWORD *)(v65 + 12);
          *(_QWORD *)(v63 + 20) = *(_QWORD *)(v65 + 20);
          *(_DWORD *)(v63 + 28) = *(_DWORD *)(v65 + 28);
          *(_OWORD *)(v63 + 32) = *(_OWORD *)(v65 + 32);
          *(_OWORD *)(v63 + 48) = *(_OWORD *)(v65 + 48);
          *(_OWORD *)(v63 + 64) = *(_OWORD *)(v65 + 64);
          *(_DWORD *)(v63 + 80) = *(_DWORD *)(v65 + 80);
          *(_DWORD *)(v63 + 84) = *(_DWORD *)(v65 + 84);
          *(_DWORD *)(v63 + 88) = *(_DWORD *)(v65 + 88);
          *(_DWORD *)(v63 + 96) = *(_DWORD *)(v65 + 96);
          *(_DWORD *)(v63 + 100) = *(_DWORD *)(v65 + 100);
          *(_DWORD *)(v63 + 104) = *(_DWORD *)(v65 + 104);
          *(_DWORD *)(v63 + 108) = *(_DWORD *)(v65 + 108);
          *(_DWORD *)(v63 + 112) = *(_DWORD *)(v65 + 112);
          *(_DWORD *)(v63 + 116) = 0;
          v67 = *(_QWORD *)(v13 + 1192);
          v68 = v62 * ((8 * *(_DWORD *)(v67 + 8) + 231) & 0xFFFFFFF8);
          ++v62;
          *(_DWORD *)(v63 + 92) = *(_DWORD *)(v68 + v67 + 184);
        }
        v63 += 128LL;
        v65 += 120LL;
        --v64;
      }
      while ( v64 );
    }
    for ( i = 0; i < v46; ++i )
    {
      ;
    }
    v57 = a2 + 5008;
    v70 = VidSchiExecuteMmIoFlipMultiPlaneOverlayAtISR2;
    goto LABEL_63;
  }
  v57 = a2 + 3808;
LABEL_62:
  v70 = VidSchiExecuteMmIoFlipMultiPlaneOverlayAtISR;
LABEL_63:
  v71 = *(unsigned int *)(a2 + 32);
  v72 = *(_QWORD *)(a2 + 24);
  v174[69] = v57;
  LODWORD(v174[68]) = v21;
  DpSynchronizeExecution(v72, (__int64)v70, (__int64)v174, v71, (__int64)&v140);
  if ( bTracingEnabled && (_DWORD)v21 )
  {
    v73 = (_DWORD *)(a2 + 3880);
    v74 = 0;
    do
    {
      v75 = (unsigned int)*(v73 - 17);
      LOBYTE(v76) = 0;
      LOBYTE(v77) = 0;
      if ( (_DWORD)v75 )
      {
        v78 = *(_QWORD *)(v13 + 1192);
        v79 = v74 * ((8 * *(_DWORD *)(v78 + 8) + 231) & 0xFFFFFFF8);
        ++v74;
        v76 = *(_DWORD *)(v79 + v78 + 184);
        v77 = *(_DWORD *)(v79 + v78 + 192);
      }
      if ( (*(_DWORD *)(v13 + 1152) & 0x10) != 0 )
      {
        v80 = ((unsigned __int16)**(_DWORD **)(v13 + 1192) | (unsigned __int16)(**(_DWORD **)(v13 + 1192) >> 10)) & 0x3FF;
      }
      else
      {
        v80 = (unsigned int)((1 << *(_DWORD *)(a2 + 152)) - 1);
      }
      v24 = !_BitScanForward(&v81, v80);
      v82 = 0xFFFFFFFFLL;
      v160 = v81;
      if ( !v24 )
      {
        v82 = v81;
      }
      v150 = *(_DWORD *)(v13 + 1048);
      v149 = (char)v82;
      if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
      {
        McTemplateK0pqqxpxqqqddddddddddddqqtqq_EtwWriteTransfer(
          v82,
          v80,
          v75,
          *(_QWORD *)(a2 + 16),
          v9,
          *(v73 - 18),
          v149,
          *((_QWORD *)v73 - 6),
          *((_QWORD *)v73 - 7),
          *(v73 - 16),
          *(_DWORD *)(v13 + 1056),
          *(_DWORD *)(v13 + 1080),
          *(v73 - 9),
          *(v73 - 7),
          *(v73 - 8),
          *(v73 - 6),
          *(v73 - 5),
          *(v73 - 3),
          *(v73 - 4),
          *(v73 - 2),
          *(v73 - 1),
          v73[1],
          *v73,
          v73[2],
          v76,
          5,
          v75,
          v77,
          0);
      }
      v73 += 30;
      --v21;
    }
    while ( v21 );
    v11 = v153;
  }
  v18 = v174[265];
  if ( !LODWORD(v174[265]) )
  {
    goto LABEL_100;
  }
  v83 = *(_QWORD *)(a2 + 16);
  g_DxgMmsBugcheckExportIndex = 1;
  WdLogSingleEntry5(0LL, 281LL, 11LL, SLODWORD(v174[265]), (__int64)v174, v83);
  WdLogGlobalForLineNumber = 906;
LABEL_79:
  v174[0] = a2;
  LODWORD(v174[1]) = v9;
  VidSchiBindFlipPhysicalAddress(v20, 0, 0);
  v84 = *(_QWORD *)(v13 + 1192);
  HIDWORD(v174[1]) = *(unsigned __int16 *)(*(_DWORD *)(v84 + 4) * ((8 * *(_DWORD *)(v84 + 8) + 231) & 0xFFFFFFF8)
                                         + v84
                                         + 32);
  v174[2] = *(_QWORD *)(*(_DWORD *)(v84 + 4) * ((8 * *(_DWORD *)(v84 + 8) + 231) & 0xFFFFFFF8) + v84 + 40);
  v85 = *(_DWORD *)(v13 + 1156);
  v174[3] = *(_QWORD *)(*(_DWORD *)(v84 + 4) * ((8 * *(_DWORD *)(v84 + 8) + 231) & 0xFFFFFFF8) + v84 + 24);
  v86 = *(_DWORD *)(v13 + 1152);
  v87 = v86 & 0xF;
  v88 = v86 & 0x20;
  LODWORD(v174[265]) = -1073741823;
  v89 = v174[70] & 0xFFFFFF07 | (4 * (v88 | (2 * v87)));
  v174[70] = __PAIR64__(v85, v89);
  v90 = *(_QWORD *)(v84 + 200);
  if ( v90 )
  {
    LODWORD(v174[263]) = *(_DWORD *)(v90 + 8);
    v174[264] = v90 + 16;
  }
  v91 = *(_QWORD *)(v13 + 1176);
  if ( v91 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v91 + 16), &LockHandle);
    if ( v90 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v90 + 12));
    }
    v92 = *(void **)(v91 + 8);
    if ( v92 )
    {
      CRefCountedBuffer::RefCountedBufferRelease(v92);
    }
    *(_QWORD *)(v91 + 8) = v90;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v89 = v174[70];
  }
  v93 = 0;
  LODWORD(v174[4]) = *(_DWORD *)(v13 + 1088);
  if ( LODWORD(v174[4]) )
  {
    v94 = *(_QWORD *)(v13 + 1192);
    do
    {
      v95 = *(_DWORD *)(v94 + 4);
      v88 = v93;
      v96 = v95 * ((8 * *(_DWORD *)(v94 + 8) + 231) & 0xFFFFFFF8);
      v84 = (unsigned __int64)(v93 * v95) << 6;
      v174[v93 + 5] = *(_QWORD *)(v84 + v94 + v96 + 16);
      if ( v93 )
      {
        v174[3 * v93 + 68] = *(_QWORD *)(((unsigned __int64)(v93 * *(_DWORD *)(v94 + 4)) << 6)
                                       + v94
                                       + *(_DWORD *)(v94 + 4) * ((8 * *(_DWORD *)(v94 + 8) + 231) & 0xFFFFFFF8)
                                       + 24);
        VidSchiBindFlipPhysicalAddress((struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *)v94, 0, v93);
        v94 = *(_QWORD *)(v13 + 1192);
        LOWORD(v174[3 * v93 + 69]) = *(_WORD *)(((unsigned __int64)(v93 * *(_DWORD *)(v94 + 4)) << 6)
                                              + v94
                                              + *(_DWORD *)(v94 + 4) * ((8 * *(_DWORD *)(v94 + 8) + 231) & 0xFFFFFFF8)
                                              + 32);
        v88 = *(_QWORD *)(((unsigned __int64)(v93 * *(_DWORD *)(v94 + 4)) << 6)
                        + v94
                        + *(_DWORD *)(v94 + 4) * ((8 * *(_DWORD *)(v94 + 8) + 231) & 0xFFFFFFF8)
                        + 40);
        v174[3 * v93 + 70] = v88;
      }
      ++v93;
    }
    while ( v93 < *(_DWORD *)(v13 + 1088) );
    v89 = v174[70];
  }
  if ( v140 )
  {
    v97 = v89 | 2;
  }
  else
  {
    v97 = v89 | 4;
  }
  LODWORD(v174[70]) = v97;
  if ( bTracingEnabled && Microsoft_Windows_DxgKrnlEnableBits < 0 )
  {
    LODWORD(v139) = v97;
    LODWORD(v138) = *(_DWORD *)(v13 + 1080);
    LODWORD(v137) = *(_DWORD *)(v13 + 1056);
    LODWORD(v136) = HIDWORD(v174[1]);
    v135[0] = *(_DWORD *)(v13 + 1048);
    LODWORD(v133) = v9;
    McTemplateK0pqqpxqqqq_EtwWriteTransfer(
      v88,
      v84,
      v97,
      *(_QWORD *)(a2 + 16),
      v133,
      *(_QWORD *)v135,
      v174[3],
      v174[2],
      v136,
      v137,
      v138,
      v139);
  }
  v98 = *(unsigned int *)(a2 + 32);
  v99 = *(_QWORD *)(a2 + 24);
  v141 = 0;
  DpSynchronizeExecution(v99, (__int64)VidSchiExecuteMmIoFlipAtISR, (__int64)v174, v98, (__int64)&v141);
  v18 = v174[265];
LABEL_100:
  v7 = v144;
LABEL_101:
  if ( v18 >= D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE_FLIP_SUBMITTED )
  {
    v17 = v148;
LABEL_140:
    v113 = v145;
    if ( *((_QWORD *)v145 + 15) == v13 )
    {
      *((_QWORD *)v145 + 15) = 0LL;
    }
    if ( *(_QWORD *)(a2 + 3784) == v13 )
    {
      *(_QWORD *)(a2 + 3784) = 0LL;
    }
    v114 = *(_DWORD *)(v13 + 1152);
    if ( (v114 & 0x20) != 0 && *(_QWORD *)(v13 + 1168) && (v114 & 0x100000) == 0 )
    {
      SetIndependentFlipStage((struct _D3DKMT_AUXILIARYPRESENTINFO **)v13, v18);
      VidSchiPropagatePresentHistoryToken(
        a2,
        *(_SLIST_HEADER **)(v13 + 1160),
        *(struct _D3DKMT_PRESENTHISTORYTOKEN **)(v13 + 1168),
        1,
        (*(_DWORD *)(v13 + 1152) & 0x40) != 0,
        0,
        0,
        *(_QWORD *)(v13 + 1176),
        *(_QWORD *)(v13 + 1192),
        0LL,
        (__int64 *)((v13 + 1352) & -(__int64)(*(_QWORD *)(v13 + 1352) != 0LL)),
        1);
      v113 = v145;
    }
    *(_DWORD *)(v13 + 1052) = v17;
    if ( v17 == 11 )
    {
      v115 = 0LL;
      v116 = 1400LL * *(unsigned int *)(v11 + 68);
      v143 = 0;
      v144 = 0;
      v117 = *(_DWORD *)(v116 + v11 + 1172);
      if ( v117 == 5 || (v24 = v117 == 15, v118 = 0, v24) )
      {
        v118 = 1;
      }
      if ( v118 )
      {
        LODWORD(v153) = 0;
        v167 = ((_BYTE)v7 - 1) & 0x3F;
        v169 = v174[266];
        v170 = v174[267];
        v171 = v174[268];
        v172 = v174[269];
        v142[0] = 0;
        v163[1] = 0LL;
        v165 = 0;
        v168 = 0;
        v173 = 0LL;
        v163[0] = a2;
        v164 = v9;
        v166 = v11;
        VidSchiProcessVsyncCompletedFlipEntry(v154, (__int64)v163, (__int64)&v161, &v153, &v144, v142);
        v143 = v144;
      }
      if ( *(_BYTE *)(a2 + 59) )
      {
        VidSchiUpdateHwPresentTimeForImmediateFlip(
          (struct _VIDSCH_GLOBAL *)a2,
          (struct _VIDSCH_FLIP_QUEUE_ENTRY *)v13,
          v9);
      }
      v24 = (*(_DWORD *)(v13 + 1152) & 0x10) == 0;
      v119 = *(_QWORD *)(v13 + 1320);
      *(_QWORD *)(v13 + 1128) = v174[266];
      if ( v24 )
      {
        v122 = v174[267];
        *(_QWORD *)(v13 + 1144) = 0LL;
        if ( v119 )
        {
          v122 = v119;
        }
        *(_QWORD *)(v13 + 1112) = v122;
        v121 = v119;
      }
      else
      {
        *(_QWORD *)(v13 + 1144) = v174[268];
        v120 = v174[267];
        if ( v119 )
        {
          v120 = v119;
        }
        *(_QWORD *)(v13 + 1112) = v120;
        v121 = v174[269];
        if ( v119 )
        {
          v121 = v119;
        }
      }
      v123 = v145;
      v124 = v154;
      *(_QWORD *)(v13 + 1136) = v121;
      VidSchiUnreferenceDisplayingAllocationsForThisEntry(v124, v115, (__int64)v123, v13);
      VidSchiReferenceDisplayingAllocationsForThisEntry((struct HwQueueStagingList *)v154, a2, v145, v13);
      v125 = *(_QWORD *)(v13 + 1040);
      v126 = VidSchiCompleteFlipEntry((struct HwQueueStagingList *)v154, a2, v9, (_DWORD *)v11, v7, v7, 0, 0LL);
      v127 = v126 + v143;
      v128 = v9;
      v129 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v125 + 40) + 32LL)
                                   + 8LL * *(unsigned int *)(*(_QWORD *)(v125 + 32) + 4LL))
                       + 8LL * v9
                       + 88);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a2 + 8LL * v9 + 6712) + 8LL), -(v126 + v143));
      v130 = *(_DWORD **)(a2 + 8LL * v9 + 6712);
      *v130 += v127;
      _InterlockedAdd((volatile signed __int32 *)(v129 + 8), -v127);
      *(_DWORD *)v129 += v127;
    }
    else
    {
      VidSchiIncrementPendingFlipsForFlipEntry(
        (struct _VIDSCH_GLOBAL *)a2,
        v113,
        (struct _VIDSCH_FLIP_QUEUE_ENTRY *)v13);
    }
    if ( *(_BYTE *)(a2 + 59) )
    {
      VidSchiSetNextFlipEarliestIdealTime(
        (struct _VIDSCH_GLOBAL *)a2,
        v9,
        (struct VIDSCH_FLIP_QUEUE *)v11,
        (struct _VIDSCH_FLIP_QUEUE_ENTRY *)v13);
    }
    else
    {
      *(_QWORD *)(v13 + 1104) = SharedUserData.TickCountQuad;
      *(_DWORD *)(v11 + 112) = *(_DWORD *)(v13 + 1072);
    }
    v131 = 1400LL * *(unsigned int *)(v11 + 68);
    *(_DWORD *)(v11 + 72) = v7;
    v132 = *(_DWORD *)(v131 + v11 + 1172);
    if ( v132 != 5 && v132 != 15 )
    {
      *(_DWORD *)(v11 + 68) = v7;
    }
    *(_DWORD *)(v11 + 64) = ((_BYTE)v7 + 1) & 0x3F;
    VIDMM_GLOBAL::NotifyOnFlip(*(VIDMM_GLOBAL **)(*(_QWORD *)(a2 + 8) + 768LL), v128, v129);
    goto LABEL_174;
  }
  if ( v18 != -1073741811 )
  {
    v104 = v174[2];
    if ( v18 == -2147483631 )
    {
      goto LABEL_113;
    }
    if ( *(_BYTE *)(*(_QWORD *)(a2 + 16) + 3097LL) && v18 == -1073741267 )
    {
      if ( (v174[2] & 2) == 0 )
      {
        *(_DWORD *)(v13 + 1152) |= 0x10000u;
        v10 = 259;
        *(_DWORD *)(v13 + 1052) = 13;
LABEL_174:
        VidSchiUpdateFlipQueueHistory(1, a2, v9, v11, v7);
        return v10;
      }
LABEL_113:
      v105 = *(_DWORD *)(v13 + 1152);
      *(_DWORD *)(v13 + 1052) = 14;
      *(_DWORD *)(v13 + 1152) = v105 & 0xFFF8FFFF | ((v104 & 0xC | (2 * (v104 & 1))) << 15);
      VidSchiUpdateFlipQueueHistory(5, a2, v9, v11, v7);
      v106 = *(_DWORD *)(v13 + 1152);
      if ( (v106 & 0x20000) != 0 )
      {
        v140 = 1;
        if ( *(_BYTE *)(a2 + 7070) )
        {
          if ( (v106 & 0x40000) != 0 )
          {
            *(_QWORD *)(a2 + 3784) = v13;
          }
          else
          {
            *((_QWORD *)v145 + 15) = v13;
          }
          v140 = 0;
        }
        if ( *(_BYTE *)(v11 + 80) )
        {
          if ( _bittest((const signed __int32 *)(v13 + 1152), 0x12u) )
          {
            for ( j = 0; j < *(_DWORD *)(a2 + 40); ++j )
            {
              v108 = *(_QWORD *)(a2 + 8LL * j + 3432);
              if ( v108 && *(_DWORD *)(v108 + 3248) )
              {
                VidSchiCancelAndRequeueIndependentFlips((struct _VIDSCH_GLOBAL *)a2, j);
              }
            }
          }
          else
          {
            VidSchiCancelAndRequeueIndependentFlips((struct _VIDSCH_GLOBAL *)a2, v9);
          }
          if ( VidSchiStallingFlipEntryUnblocked(
                 (struct _VIDSCH_GLOBAL *)a2,
                 v145,
                 (struct _VIDSCH_FLIP_QUEUE_ENTRY *)v13,
                 0LL) )
          {
            v112 = v161;
            *(_DWORD *)(v13 + 1052) = 4;
            *v112 = 1;
            if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
            {
              v135[0] = *(_DWORD *)(v13 + 1048);
              LODWORD(v134) = v9;
              McTemplateK0pqq_EtwWriteTransfer(
                v109,
                &MmIoFlipResubmit,
                v110,
                *(_QWORD *)(a2 + 16),
                v134,
                *(_QWORD *)v135);
            }
            goto LABEL_136;
          }
        }
        else
        {
          v111 = v145;
        }
        if ( v140 )
        {
          if ( _bittest((const signed __int32 *)(v13 + 1152), 0x12u) )
          {
            *(_QWORD *)(a2 + 3784) = v13;
          }
          else
          {
            *((_QWORD *)v111 + 15) = v13;
          }
        }
      }
LABEL_136:
      VidSchiKeepInterruptTargetEnabledForFlip(
        (struct _VIDSCH_GLOBAL *)a2,
        (struct _VIDSCH_FLIP_QUEUE_ENTRY *)v13,
        v145);
      return 3221226029LL;
    }
LABEL_175:
    VidSchiUpdateFlipQueueHistory(2, a2, v9, v11, v7);
    return 259LL;
  }
  if ( (*(_DWORD *)(v13 + 1152) & 0x10) != 0 || (v174[70] & 0x40) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 22422;
    DxgkLogInternalTriageEvent(
      22422LL,
      0x40000LL,
      v102,
      (__int64)L"Driver failed SetVidPnSourceAddress for unknown reason",
      22422LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    WdLogSingleEntry2(
      1LL,
      *(_QWORD *)(*(_DWORD *)(*(_QWORD *)(v13 + 1192) + 4LL)
                * ((8 * *(_DWORD *)(*(_QWORD *)(v13 + 1192) + 8LL) + 231) & 0xFFFFFFF8)
                + *(_QWORD *)(v13 + 1192)
                + 24LL),
      v9);
    v100 = *(_QWORD *)(v13 + 1192);
    WdLogGlobalForLineNumber = 22418;
    DxgkLogInternalTriageEvent(
      v100,
      0x40000LL,
      v101,
      (__int64)L"Driver failed SetVidPnSourceAddress - cannot flip to DirectFlip resource",
      *(_QWORD *)(*(_DWORD *)(v100 + 4) * ((8 * *(_DWORD *)(v100 + 8) + 231) & 0xFFFFFFF8) + v100 + 24),
      v9,
      0LL,
      0LL);
  }
  VidSchiUpdateFlipQueueHistory(2, a2, v9, v11, v7);
  return 3221225485LL;
}
