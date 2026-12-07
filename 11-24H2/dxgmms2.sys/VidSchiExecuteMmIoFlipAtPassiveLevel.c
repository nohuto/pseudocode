/*
 * XREFs of VidSchiExecuteMmIoFlipAtPassiveLevel
 * Callers:
 *     <none>
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ??EVIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAAXXZ
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?end@VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAA_NXZ
 *     ?NotifyOnFlip@VIDMM_GLOBAL@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?SetIndependentFlipStage@@YAXPEAU_VIDSCH_FLIP_QUEUE_ENTRY@@W4_D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE@@@Z
 *     ?VidSchiCancelAndRequeueIndependentFlips@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchiIncrementPendingFlipsForFlipEntry@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@@Z
 *     ?VidSchiKeepInterruptTargetEnabledForFlip@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAU_VIDSCH_PRESENT_INFO@@@Z
 *     ?VidSchiLogMmIoFlipMultiPlaneOverlay3@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEBU_VIDSCH_CALL_EXECUTE_FLIP@@W4_VIDSCH_FLIP_STATUS@@I_K@Z
 *     ?VidSchiSetNextFlipEarliestIdealTime@@YAXPEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@@Z
 *     ?VidSchiUpdateFlipQueueHistory@@YAXW4_VIDSCH_FLIP_QUEUE_HISTORY_EVENT@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@K@Z
 *     ?VidSchiUpdateFlipTelemetryStats@@YAXPEAU_VIDSCH_PROCESS@@PEAU_VIDSCH_CALL_EXECUTE_FLIP@@PEAU_VIDSCH_PRESENT_INFO@@@Z
 *     ?VidSchiUpdateHwPresentTimeForImmediateFlip@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqqtq_EtwWriteTransfer
 *     memset
 *     VidSchiCompleteFlipEntry
 *     VidSchiProcessVsyncCompletedFlipEntry
 *     VidSchiPropagatePresentHistoryToken
 *     VidSchiReferenceDisplayingAllocationsForThisEntry
 *     VidSchiSetupMmIoFlipMultiPlaneOverlay3
 *     VidSchiUnreferenceDisplayingAllocationsForThisEntry
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiExecuteMmIoFlipAtPassiveLevel(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // r12
  __int64 v3; // r15
  bool v4; // zf
  __int64 v5; // rbx
  __int64 v6; // r13
  __int64 v7; // rsi
  int v8; // eax
  __int64 v9; // r8
  _DWORD *v10; // rcx
  int v11; // eax
  int v12; // edx
  unsigned int v13; // eax
  int v14; // ecx
  unsigned int v15; // edx
  int v16; // eax
  bool v17; // cf
  __int64 v18; // rax
  __int64 j; // rsi
  __int64 v20; // rcx
  unsigned int v21; // eax
  AcquireSpinLock *v22; // rcx
  __int64 v23; // rcx
  int v24; // r10d
  unsigned int v25; // edx
  unsigned int v26; // eax
  unsigned int v27; // edx
  char v28; // cl
  int v29; // eax
  int v30; // r8d
  char v31; // cl
  unsigned int v32; // edx
  unsigned int v33; // r8d
  int v34; // r11d
  int v35; // edx
  enum _D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE v36; // edx
  int v37; // eax
  int v38; // r9d
  __int64 i; // rdx
  __int64 v40; // rax
  _DWORD *v41; // rcx
  char v42; // r9
  int v43; // eax
  __int64 v44; // rcx
  int v45; // eax
  char v46; // al
  struct _VIDSCH_GLOBAL *v47; // r8
  struct _VIDSCH_GLOBAL *v48; // rdx
  __int64 v49; // rax
  struct _VIDSCH_GLOBAL *v50; // rcx
  struct _VIDSCH_GLOBAL *v51; // rax
  int v52; // eax
  __int64 v53; // rcx
  int v54; // eax
  unsigned int v55; // ecx
  __int64 v56; // rdx
  __int64 v57; // r8
  char v58[8]; // [rsp+28h] [rbp-E0h]
  __int64 v59; // [rsp+30h] [rbp-D8h]
  __int64 v60; // [rsp+38h] [rbp-D0h]
  __int64 v61; // [rsp+40h] [rbp-C8h]
  char v62[8]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v63; // [rsp+70h] [rbp-98h] BYREF
  unsigned int *v64; // [rsp+78h] [rbp-90h] BYREF
  unsigned int **v65; // [rsp+80h] [rbp-88h]
  int v66; // [rsp+88h] [rbp-80h]
  int v67; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v68; // [rsp+90h] [rbp-78h]
  unsigned int v69; // [rsp+98h] [rbp-70h]
  int v70; // [rsp+9Ch] [rbp-6Ch]
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v71; // [rsp+A0h] [rbp-68h] BYREF
  struct HwQueueStagingList **v72; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v73[2]; // [rsp+B0h] [rbp-58h] BYREF
  char v74; // [rsp+C0h] [rbp-48h]
  int v75; // [rsp+C4h] [rbp-44h]
  __int64 v76; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v77[2]; // [rsp+D8h] [rbp-30h] BYREF
  int v78; // [rsp+E8h] [rbp-20h]
  int v79; // [rsp+ECh] [rbp-1Ch]
  __int64 v80; // [rsp+F0h] [rbp-18h]
  int v81; // [rsp+F8h] [rbp-10h]
  int v82; // [rsp+FCh] [rbp-Ch]
  __int64 v83; // [rsp+100h] [rbp-8h]
  __int64 v84; // [rsp+108h] [rbp+0h]
  __int64 v85; // [rsp+110h] [rbp+8h]
  __int64 v86; // [rsp+118h] [rbp+10h]
  __int64 v87; // [rsp+120h] [rbp+18h]
  __int64 v88[2]; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v89[4]; // [rsp+138h] [rbp+30h] BYREF
  __int16 v90; // [rsp+158h] [rbp+50h]
  _QWORD v91[4]; // [rsp+160h] [rbp+58h] BYREF
  __int16 v92; // [rsp+180h] [rbp+78h]
  LARGE_INTEGER v93[270]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v94[2]; // [rsp+9F8h] [rbp+8F0h] BYREF
  __int128 v95; // [rsp+A08h] [rbp+900h]
  __int64 v96; // [rsp+A18h] [rbp+910h]
  __int64 v97[10]; // [rsp+A28h] [rbp+920h] BYREF

  v1 = *(_QWORD *)a1;
  v2 = *(unsigned int *)(a1 + 12);
  v3 = *(unsigned int *)(a1 + 8);
  v4 = *(_DWORD *)(*(_QWORD *)a1 + 3244LL) == 0;
  v62[0] = *(_BYTE *)(a1 + 24);
  if ( !v4 )
  {
    WdLogSingleEntry2(3LL, v1, (unsigned int)v2);
    WdLogGlobalForLineNumber = 4176;
    return;
  }
  v5 = *(_QWORD *)(a1 + 16);
  v6 = *(_QWORD *)(v1 + 8 * v2 + 3432);
  v7 = 1400 * v3;
  v71 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(1400 * v3 + v5 + 120);
  memset(v93, 0, sizeof(v93));
  memset(v97, 0, sizeof(v97));
  v90 = 0;
  v96 = 0LL;
  v89[0] = v1 + 1984;
  *(_OWORD *)v88 = 0LL;
  *(_OWORD *)v94 = 0LL;
  v95 = 0LL;
  AcquireSpinLock::Acquire((Acquire *)v89);
  VidSchiSetupMmIoFlipMultiPlaneOverlay3(
    (struct _VIDSCH_GLOBAL *)v1,
    (__int64)v71,
    v2,
    (__int64)v93,
    v62[0],
    (__int64)v97,
    (__int64)v88,
    (__int64)v94);
  AcquireSpinLock::Release((AcquireSpinLock *)v89);
  v93[1].HighPart |= 8u;
  v8 = ((__int64 (__fastcall *)(_QWORD, LARGE_INTEGER *))DxgCoreInterface[66])(
         *(_QWORD *)(*(_QWORD *)(v93[0].QuadPart + 16) + 3168LL),
         &v93[1]);
  if ( v8 != -1073741267 )
  {
    if ( !v8 )
    {
      goto LABEL_29;
    }
    goto LABEL_28;
  }
  if ( ((v93[2].LowPart >> 1) & 1) == 0 )
  {
LABEL_28:
    v23 = *(_QWORD *)(v1 + 16);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 11LL, v8, (__int64)v93, v23);
    WdLogGlobalForLineNumber = 906;
LABEL_29:
    v91[0] = v1 + 1984;
    v92 = 0;
    AcquireSpinLock::Acquire((Acquire *)v91);
    v72 = (struct HwQueueStagingList **)v1;
    v74 = 0;
    v73[1] = v73;
    v75 = 2;
    v73[0] = v73;
    v24 = 1023;
    if ( (*(_DWORD *)(v7 + v5 + 1272) & 0x1000) == 0 )
    {
      v64 = *(unsigned int **)(v7 + v5 + 1312);
      v63 = v1;
      v25 = *v64;
      v26 = *v64 & 0x3FF;
      LODWORD(v65) = v26;
      if ( *(_BYTE *)(v1 + 156) )
      {
        v27 = (v25 >> 10) & 0x3FF;
      }
      else
      {
        v27 = 0;
      }
      v4 = !_BitScanForward(&v26, v26);
      v28 = -1;
      HIDWORD(v65) = v27;
      v69 = v26;
      if ( !v4 )
      {
        v28 = v26;
      }
      v66 = 0;
      v4 = !_BitScanForward((unsigned int *)&v29, v27);
      v30 = v28;
      v31 = -1;
      v67 = v30;
      if ( !v4 )
      {
        v31 = v29;
      }
      v70 = v29;
      v68 = v31;
      if ( !VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::end((VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR *)&v63) )
      {
        while ( 1 )
        {
          if ( v33 < v32 )
          {
            v32 = v33;
          }
          *(_QWORD *)(304LL * v32 + *(_QWORD *)(v1 + 8 * v2 + 3432) + 392) = *(_QWORD *)(v34
                                                                                       * ((8
                                                                                         * *(_DWORD *)(*(_QWORD *)(v7 + v5 + 1312) + 8LL)
                                                                                         + 231) & 0xFFFFFFF8)
                                                                                       + *(_QWORD *)(v7 + v5 + 1312)
                                                                                       + 24LL);
          VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::operator++((unsigned int *)&v63);
          if ( VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::end((VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR *)&v63) )
          {
            break;
          }
          v32 = v68;
          v33 = v67;
          v34 = v66;
        }
      }
    }
    if ( *(_BYTE *)(v1 + 59) )
    {
      *(LARGE_INTEGER *)(v7 + v5 + 1448) = KeQueryPerformanceCounter(0LL);
      v24 = 1023;
    }
    if ( (*(_DWORD *)(v7 + v5 + 1272) & 0x10) != 0 )
    {
      v35 = v24 & (**(_DWORD **)(v7 + v5 + 1312) | (**(_DWORD **)(v7 + v5 + 1312) >> 10));
    }
    else
    {
      v35 = (1 << *(_DWORD *)(v1 + 152)) - 1;
    }
    v36 = ~v35;
    *(_DWORD *)(v6 + 3252) &= v36;
    v37 = *(_DWORD *)(v7 + v5 + 1272);
    if ( (v37 & 0x20) != 0 && *(_QWORD *)(v7 + v5 + 1288) && (v37 & 0x100000) == 0 )
    {
      SetIndependentFlipStage((struct _D3DKMT_AUXILIARYPRESENTINFO **)(v7 + v5 + 120), v36);
      VidSchiPropagatePresentHistoryToken(
        v1,
        *(_SLIST_HEADER **)(v7 + v5 + 1280),
        *(struct _D3DKMT_PRESENTHISTORYTOKEN **)(v7 + v5 + 1288),
        1,
        (*(_DWORD *)(v7 + v5 + 1272) & 0x40) != 0,
        0,
        0,
        *(_QWORD *)(v7 + v5 + 1296),
        *(_QWORD *)(v7 + v5 + 1312),
        0LL,
        (__int64 *)((v7 + v5 + 1472) & -(__int64)(*(_QWORD *)(v7 + v5 + 1472) != 0LL)),
        0);
    }
    v38 = 11;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      *(_DWORD *)&v62[4] = v38;
      if ( (unsigned int)i >= v93[2].HighPart )
      {
        break;
      }
      v40 = *(_QWORD *)(v93[3].QuadPart + 8 * i);
      v41 = (_DWORD *)(v40 + 20);
      if ( (*(_DWORD *)(v40 + 16) & 4) != 0 && (*v41 & 1) == 0 )
      {
        *(_DWORD *)&v62[4] = 5;
        break;
      }
      if ( (*(_BYTE *)v41 & 4) != 0 )
      {
        v38 = 15;
      }
    }
    VidSchiUpdateFlipTelemetryStats(
      *(struct _VIDSCH_PROCESS **)(*(_QWORD *)(v7 + v5 + 1160) + 40LL),
      (struct _VIDSCH_CALL_EXECUTE_FLIP *)v93,
      (struct _VIDSCH_PRESENT_INFO *)v6);
    VidSchiLogMmIoFlipMultiPlaneOverlay3(
      v1,
      (_DWORD *)(v7 + v5 + 120),
      v93,
      v42,
      *(_DWORD *)(v7 + v5 + 1192),
      *(_QWORD *)(v7 + v5 + 1432));
    v43 = *(_DWORD *)&v62[4];
    *(_DWORD *)(v7 + v5 + 1172) = *(_DWORD *)&v62[4];
    if ( v43 == 11 )
    {
      v44 = 1400LL * *(unsigned int *)(v5 + 68);
      *(_DWORD *)&v62[4] = 0;
      v45 = *(_DWORD *)(v44 + v5 + 1172);
      if ( v45 == 5 || (v4 = v45 == 15, v46 = 0, v4) )
      {
        v46 = 1;
      }
      if ( v46 )
      {
        LODWORD(v71) = 0;
        v76 = 0LL;
        v81 = ((_BYTE)v3 - 1) & 0x3F;
        v83 = *(_QWORD *)(v6 + 44352);
        v84 = *(_QWORD *)(v6 + 44368);
        v85 = *(_QWORD *)(v6 + 44360);
        v86 = *(_QWORD *)(v6 + 44376);
        v62[0] = 0;
        v77[1] = 0LL;
        v79 = 0;
        v82 = 0;
        v87 = 0LL;
        v77[0] = v1;
        v78 = v2;
        v80 = v5;
        VidSchiProcessVsyncCompletedFlipEntry(&v72, (__int64)v77, (__int64)&v76, &v71, &v62[4], v62);
      }
      if ( *(_BYTE *)(v1 + 59) )
      {
        VidSchiUpdateHwPresentTimeForImmediateFlip(
          (struct _VIDSCH_GLOBAL *)v1,
          (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v7 + v5 + 120),
          v2);
      }
      v47 = *(struct _VIDSCH_GLOBAL **)(v6 + 44376);
      v48 = *(struct _VIDSCH_GLOBAL **)(v6 + 44368);
      v49 = *(_QWORD *)(v6 + 44352);
      *(_QWORD *)(v7 + v5 + 1264) = *(_QWORD *)(v6 + 44360);
      v50 = *(struct _VIDSCH_GLOBAL **)(v7 + v5 + 1440);
      *(_QWORD *)(v7 + v5 + 1248) = v49;
      v51 = v50;
      if ( !v50 )
      {
        v50 = v47;
        v51 = v48;
      }
      *(_QWORD *)(v7 + v5 + 1256) = v50;
      *(_QWORD *)(v7 + v5 + 1232) = v51;
      VidSchiUnreferenceDisplayingAllocationsForThisEntry(&v72, v48, v6, v7 + v5 + 120);
      VidSchiReferenceDisplayingAllocationsForThisEntry(
        (struct HwQueueStagingList *)&v72,
        v1,
        (_WORD *)v6,
        v7 + v5 + 120);
      v52 = VidSchiCompleteFlipEntry((struct HwQueueStagingList *)&v72, v1, v2, (_DWORD *)v5, v3, v3, 0, 0LL);
      *(_DWORD *)&v62[4] += v52;
    }
    else
    {
      VidSchiIncrementPendingFlipsForFlipEntry(
        (struct _VIDSCH_GLOBAL *)v1,
        (struct _VIDSCH_PRESENT_INFO *)v6,
        (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v7 + v5 + 120));
      if ( !*(_BYTE *)(v1 + 59) )
      {
        *(_QWORD *)(v7 + v5 + 1224) = SharedUserData.TickCountQuad;
      }
    }
    v53 = 1400LL * *(unsigned int *)(v5 + 68);
    *(_DWORD *)(v5 + 72) = v3;
    v54 = *(_DWORD *)(v53 + v5 + 1172);
    if ( v54 != 5 && v54 != 15 )
    {
      *(_DWORD *)(v5 + 68) = v3;
    }
    v55 = *(_DWORD *)(v5 + 64);
    if ( (((_BYTE)v3 - (_BYTE)v55) & 0x3Fu) < 0x20 )
    {
      *(_DWORD *)(v5 + 64) = ((_BYTE)v3 + 1) & 0x3F;
      VidSchiUpdateFlipQueueHistory(6, v1, v2, v5, ((_BYTE)v3 + 1) & 0x3F);
    }
    else
    {
      WdLogSingleEntry3(4LL, v5, v3, v55);
      WdLogGlobalForLineNumber = 4547;
    }
    if ( *(_BYTE *)(v1 + 59) )
    {
      VidSchiSetNextFlipEarliestIdealTime(
        (struct _VIDSCH_GLOBAL *)v1,
        v2,
        (struct VIDSCH_FLIP_QUEUE *)v5,
        (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v7 + v5 + 120));
    }
    else
    {
      *(_DWORD *)(v5 + 112) = *(_DWORD *)(v7 + v5 + 1192);
    }
    VIDMM_GLOBAL::NotifyOnFlip(*(VIDMM_GLOBAL **)(*(_QWORD *)(v1 + 8) + 768LL), v56, v57);
    --*(_DWORD *)(*(_QWORD *)(v1 + 264) + 816LL);
    VidSchiUpdateFlipQueueHistory(1, v1, v2, v5, v3);
    HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v72);
    v22 = (AcquireSpinLock *)v91;
    goto LABEL_82;
  }
  if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
  {
    LODWORD(v61) = -1073741267;
    LODWORD(v60) = (v93[2].LowPart >> 1) & 1;
    LODWORD(v59) = *(_DWORD *)(v7 + v5 + 1168);
    *(_DWORD *)v58 = v2;
    McTemplateK0pqqtq_EtwWriteTransfer((unsigned int)v60, v8, v9, *(_QWORD *)(v1 + 16), *(_QWORD *)v58, v59, v60, v61);
  }
  AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v77, (unsigned __int64 *)(v1 + 1984), 1, 0);
  v10 = *(_DWORD **)(v7 + v5 + 1312);
  v63 = v1;
  v65 = &v64;
  v64 = (unsigned int *)&v64;
  v11 = *(_DWORD *)(v7 + v5 + 1272);
  LOBYTE(v66) = 0;
  v67 = 2;
  if ( (v11 & 0x10) != 0 )
  {
    v12 = ((unsigned __int16)*v10 | (unsigned __int16)(*v10 >> 10)) & 0x3FF;
  }
  else
  {
    v12 = (1 << *(_DWORD *)(v1 + 152)) - 1;
  }
  *(_DWORD *)(v6 + 3252) &= ~v12;
  v13 = *(_DWORD *)(v7 + v5 + 1272) & 0xFFFEFFFF;
  *(_DWORD *)(v7 + v5 + 1172) = 14;
  v14 = v13 | ((v93[2].LowPart & 1) << 16);
  *(_DWORD *)(v7 + v5 + 1272) = v14;
  v15 = v14 & 0xFFFDFFFF | ((v93[2].LowPart & 4) << 15);
  *(_DWORD *)(v7 + v5 + 1272) = v15;
  *(_DWORD *)(v7 + v5 + 1272) = v15 & 0xFFFBFFFF | ((v93[2].LowPart & 8) << 15);
  VidSchiUpdateFlipQueueHistory(5, v1, v2, v5, v3);
  v16 = *(_DWORD *)(v7 + v5 + 1272);
  if ( (v16 & 0x20000) != 0 )
  {
    v17 = (v16 & 0x40000) != 0;
    v18 = v5 + 120;
    if ( v17 )
    {
      *(_QWORD *)(v1 + 3784) = v7 + v18;
    }
    else
    {
      *(_QWORD *)(v6 + 120) = v7 + v18;
    }
    if ( *(_BYTE *)(v5 + 80) )
    {
      if ( _bittest((const signed __int32 *)(v7 + v5 + 1272), 0x12u) )
      {
        for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v1 + 40); j = (unsigned int)(j + 1) )
        {
          v20 = *(_QWORD *)(v1 + 8 * j + 3432);
          if ( v20 && *(_DWORD *)(v20 + 3248) )
          {
            VidSchiCancelAndRequeueIndependentFlips((struct _VIDSCH_GLOBAL *)v1, j);
          }
        }
      }
      else
      {
        VidSchiCancelAndRequeueIndependentFlips((struct _VIDSCH_GLOBAL *)v1, v2);
      }
    }
  }
  VidSchiKeepInterruptTargetEnabledForFlip((struct _VIDSCH_GLOBAL *)v1, v71, (struct _VIDSCH_PRESENT_INFO *)v6);
  if ( *(_BYTE *)(v1 + 7070) )
  {
    v21 = *(_DWORD *)(v5 + 64);
    if ( (_DWORD)v3 != v21 )
    {
      WdLogSingleEntry3(4LL, v5, v3, v21);
      WdLogGlobalForLineNumber = 4314;
      *(_DWORD *)(v5 + 64) = v3;
      VidSchiUpdateFlipQueueHistory(6, v1, v2, v5, v3);
    }
  }
  HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v63);
  v22 = (AcquireSpinLock *)v77;
LABEL_82:
  AcquireSpinLock::Release(v22);
}
