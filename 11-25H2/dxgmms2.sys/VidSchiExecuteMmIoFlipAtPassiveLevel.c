/*
 * XREFs of VidSchiExecuteMmIoFlipAtPassiveLevel
 * Callers:
 *     <none>
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ??EVIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAAXXZ
 *     ?DdiSetVidPnSourceAddressWithMultiPlaneOverlay3@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3@@@Z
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
 *     McTemplateK0pqqtq_EtwWriteTransfer
 *     memset
 *     VidSchiCompleteFlipEntry
 *     VidSchiComputeFlipEntryStatusAfterFlip
 *     VidSchiProcessVsyncCompletedFlipEntry
 *     VidSchiPropagatePresentHistoryToken
 *     VidSchiReferenceDisplayingAllocationsForThisEntry
 *     VidSchiSetupMmIoFlipMultiPlaneOverlay3
 *     VidSchiUnreferenceDisplayingAllocationsForThisEntry
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiExecuteMmIoFlipAtPassiveLevel(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // r12
  __int64 v3; // r15
  bool v4; // zf
  __int64 v5; // rdi
  __int64 v6; // r13
  __int64 v7; // r14
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v8; // rbx
  int v9; // eax
  __int64 v10; // r8
  _DWORD *v11; // rcx
  int v12; // eax
  int v13; // edx
  unsigned int v14; // eax
  int v15; // ecx
  unsigned int v16; // edx
  int v17; // eax
  __int64 i; // rbx
  __int64 v19; // rcx
  unsigned int v20; // eax
  AcquireSpinLock *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r9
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
  bool v34; // al
  __int64 v35; // rcx
  int v36; // edx
  enum _D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE v37; // edx
  int v38; // eax
  int v39; // ebx
  __int64 v40; // rcx
  int v41; // eax
  char v42; // al
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v43; // rbx
  struct _VIDSCH_GLOBAL *v44; // r8
  struct _VIDSCH_GLOBAL *v45; // rdx
  __int64 v46; // rax
  struct _VIDSCH_GLOBAL *v47; // rcx
  struct _VIDSCH_GLOBAL *v48; // rax
  int v49; // eax
  __int64 v50; // rcx
  int v51; // eax
  unsigned int v52; // ecx
  __int64 v53; // rdx
  __int64 v54; // r8
  char v55[8]; // [rsp+28h] [rbp-E0h]
  __int64 v56; // [rsp+30h] [rbp-D8h]
  __int64 v57; // [rsp+38h] [rbp-D0h]
  __int64 v58; // [rsp+40h] [rbp-C8h]
  char v59[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v60; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v61; // [rsp+70h] [rbp-98h] BYREF
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v62; // [rsp+78h] [rbp-90h] BYREF
  __int64 v63; // [rsp+80h] [rbp-88h] BYREF
  unsigned int *v64; // [rsp+88h] [rbp-80h] BYREF
  unsigned int **v65; // [rsp+90h] [rbp-78h]
  int v66; // [rsp+98h] [rbp-70h]
  int v67; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v68; // [rsp+A0h] [rbp-68h]
  unsigned int v69; // [rsp+A8h] [rbp-60h]
  int v70; // [rsp+ACh] [rbp-5Ch]
  struct HwQueueStagingList **v71; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v72[2]; // [rsp+B8h] [rbp-50h] BYREF
  char v73; // [rsp+C8h] [rbp-40h]
  int v74; // [rsp+CCh] [rbp-3Ch]
  __int64 v75; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v76[2]; // [rsp+D8h] [rbp-30h] BYREF
  int v77; // [rsp+E8h] [rbp-20h]
  int v78; // [rsp+ECh] [rbp-1Ch]
  __int64 v79; // [rsp+F0h] [rbp-18h]
  int v80; // [rsp+F8h] [rbp-10h]
  int v81; // [rsp+FCh] [rbp-Ch]
  __int64 v82; // [rsp+100h] [rbp-8h]
  __int64 v83; // [rsp+108h] [rbp+0h]
  __int64 v84; // [rsp+110h] [rbp+8h]
  __int64 v85; // [rsp+118h] [rbp+10h]
  __int64 v86; // [rsp+120h] [rbp+18h]
  __int64 v87[2]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v88[40]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v89[40]; // [rsp+160h] [rbp+58h] BYREF
  LARGE_INTEGER v90[270]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v91[2]; // [rsp+9F8h] [rbp+8F0h] BYREF
  __int128 v92; // [rsp+A08h] [rbp+900h]
  __int64 v93; // [rsp+A18h] [rbp+910h]
  __int64 v94[10]; // [rsp+A28h] [rbp+920h] BYREF

  v1 = *(_QWORD *)a1;
  v2 = *(unsigned int *)(a1 + 12);
  v3 = *(unsigned int *)(a1 + 8);
  v4 = *(_DWORD *)(*(_QWORD *)a1 + 3244LL) == 0;
  v59[0] = *(_BYTE *)(a1 + 24);
  if ( !v4 )
  {
    WdLogSingleEntry2(3LL, v1, (unsigned int)v2);
    WdLogGlobalForLineNumber = 4176;
    return;
  }
  v5 = *(_QWORD *)(a1 + 16);
  v6 = *(_QWORD *)(v1 + 8 * v2 + 3432);
  v7 = 1400 * v3;
  v8 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(1400 * v3 + v5 + 120);
  v62 = v8;
  memset(v90, 0, sizeof(v90));
  memset(v94, 0, sizeof(v94));
  v93 = 0LL;
  *(_OWORD *)v87 = 0LL;
  *(_OWORD *)v91 = 0LL;
  v92 = 0LL;
  AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v88, (unsigned __int64 *)(v1 + 1984), 1, 0);
  VidSchiSetupMmIoFlipMultiPlaneOverlay3(
    (struct _VIDSCH_GLOBAL *)v1,
    (__int64)v8,
    v2,
    (__int64)v90,
    v59[0],
    (__int64)v94,
    (__int64)v87,
    (__int64)v91);
  AcquireSpinLock::Release((AcquireSpinLock *)v88);
  v90[1].HighPart |= 8u;
  v9 = ADAPTER_DISPLAY::DdiSetVidPnSourceAddressWithMultiPlaneOverlay3(
         *(ADAPTER_DISPLAY **)(*(_QWORD *)(v90[0].QuadPart + 16) + 3168LL),
         (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v90[1]);
  if ( v9 != -1073741267 )
  {
    if ( !v9 )
    {
LABEL_28:
      AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v89, (unsigned __int64 *)(v1 + 1984), 1, 0);
      v71 = (struct HwQueueStagingList **)v1;
      v23 = 0LL;
      v74 = 2;
      v73 = 0;
      v72[1] = v72;
      v24 = 1023;
      v72[0] = v72;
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
            *(_QWORD *)(304LL * v32 + *(_QWORD *)(v1 + 8 * v2 + 3432) + 392) = *(_QWORD *)(v66
                                                                                         * ((8
                                                                                           * *(_DWORD *)(*(_QWORD *)(v7 + v5 + 1312) + 8LL)
                                                                                           + 231) & 0xFFFFFFF8)
                                                                                         + *(_QWORD *)(v7 + v5 + 1312)
                                                                                         + 24LL);
            VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::operator++((unsigned int *)&v63);
            v34 = VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::end((VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR *)&v63);
            v23 = 0LL;
            if ( v34 )
            {
              break;
            }
            v32 = v68;
            v33 = v67;
          }
        }
      }
      if ( *(_BYTE *)(v1 + 59) != (_BYTE)v23 )
      {
        *(LARGE_INTEGER *)(v7 + v5 + 1448) = KeQueryPerformanceCounter(0LL);
        v24 = 1023;
        v23 = 0LL;
      }
      v35 = *(_QWORD *)(v7 + v5 + 1312);
      if ( (*(_DWORD *)(v7 + v5 + 1272) & 0x10) != 0 )
      {
        v36 = v24 & (*(_DWORD *)v35 | (*(_DWORD *)v35 >> 10));
      }
      else
      {
        v35 = *(unsigned int *)(v1 + 152);
        v36 = (1 << v35) - 1;
      }
      v37 = ~v36;
      *(_DWORD *)(v6 + 3252) &= v37;
      v38 = *(_DWORD *)(v7 + v5 + 1272);
      if ( (v38 & 0x20) != 0 && *(_QWORD *)(v7 + v5 + 1288) != v23 && (v38 & 0x100000) == 0 )
      {
        SetIndependentFlipStage((struct _D3DKMT_AUXILIARYPRESENTINFO **)(1400 * v3 + v5 + 120), v37);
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
      LODWORD(v61) = 0;
      VidSchiComputeFlipEntryStatusAfterFlip(v35, (__int64)v90, &v61);
      VidSchiUpdateFlipTelemetryStats(
        *(struct _VIDSCH_PROCESS **)(*(_QWORD *)(v7 + v5 + 1160) + 40LL),
        (struct _VIDSCH_CALL_EXECUTE_FLIP *)v90,
        (struct _VIDSCH_PRESENT_INFO *)v6);
      v39 = v61;
      VidSchiLogMmIoFlipMultiPlaneOverlay3(
        v1,
        (_DWORD *)(v7 + v5 + 120),
        v90,
        v61,
        *(_DWORD *)(v7 + v5 + 1192),
        *(_QWORD *)(v7 + v5 + 1432));
      *(_DWORD *)(v7 + v5 + 1172) = v39;
      if ( v39 == 11 )
      {
        v40 = 1400LL * *(unsigned int *)(v5 + 68);
        v60 = 0;
        v41 = *(_DWORD *)(v40 + v5 + 1172);
        if ( v41 == 5 || (v4 = v41 == 15, v42 = 0, v4) )
        {
          v42 = 1;
        }
        if ( v42 )
        {
          LODWORD(v62) = 0;
          v75 = 0LL;
          v80 = ((_BYTE)v3 - 1) & 0x3F;
          v82 = *(_QWORD *)(v6 + 44352);
          v83 = *(_QWORD *)(v6 + 44368);
          v84 = *(_QWORD *)(v6 + 44360);
          v85 = *(_QWORD *)(v6 + 44376);
          v59[0] = 0;
          v76[1] = 0LL;
          v78 = 0;
          v81 = 0;
          v86 = 0LL;
          v76[0] = v1;
          v77 = v2;
          v79 = v5;
          VidSchiProcessVsyncCompletedFlipEntry(&v71, (__int64)v76, (__int64)&v75, &v62, &v60, v59);
        }
        v43 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v7 + v5 + 120);
        if ( *(_BYTE *)(v1 + 59) )
        {
          VidSchiUpdateHwPresentTimeForImmediateFlip(
            (struct _VIDSCH_GLOBAL *)v1,
            (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v7 + v5 + 120),
            v2);
        }
        v44 = *(struct _VIDSCH_GLOBAL **)(v6 + 44376);
        v45 = *(struct _VIDSCH_GLOBAL **)(v6 + 44368);
        v46 = *(_QWORD *)(v6 + 44352);
        *(_QWORD *)(v7 + v5 + 1264) = *(_QWORD *)(v6 + 44360);
        v47 = *(struct _VIDSCH_GLOBAL **)(v7 + v5 + 1440);
        *(_QWORD *)(v7 + v5 + 1248) = v46;
        v48 = v47;
        if ( !v47 )
        {
          v47 = v44;
          v48 = v45;
        }
        *(_QWORD *)(v7 + v5 + 1256) = v47;
        *(_QWORD *)(v7 + v5 + 1232) = v48;
        VidSchiUnreferenceDisplayingAllocationsForThisEntry(&v71, v45, v6, v7 + v5 + 120);
        VidSchiReferenceDisplayingAllocationsForThisEntry(
          (struct HwQueueStagingList *)&v71,
          v1,
          (_WORD *)v6,
          v7 + v5 + 120);
        v49 = VidSchiCompleteFlipEntry((struct HwQueueStagingList *)&v71, v1, v2, (_DWORD *)v5, v3, v3, 0, 0LL);
        v60 += v49;
      }
      else
      {
        v43 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v7 + v5 + 120);
        VidSchiIncrementPendingFlipsForFlipEntry((struct _VIDSCH_GLOBAL *)v1, (struct _VIDSCH_PRESENT_INFO *)v6, v43);
        if ( !*(_BYTE *)(v1 + 59) )
        {
          *(_QWORD *)(v7 + v5 + 1224) = SharedUserData.TickCountQuad;
        }
      }
      v50 = 1400LL * *(unsigned int *)(v5 + 68);
      *(_DWORD *)(v5 + 72) = v3;
      v51 = *(_DWORD *)(v50 + v5 + 1172);
      if ( v51 != 5 && v51 != 15 )
      {
        *(_DWORD *)(v5 + 68) = v3;
      }
      v52 = *(_DWORD *)(v5 + 64);
      if ( (((_BYTE)v3 - (_BYTE)v52) & 0x3Fu) < 0x20 )
      {
        *(_DWORD *)(v5 + 64) = ((_BYTE)v3 + 1) & 0x3F;
        VidSchiUpdateFlipQueueHistory(6, v1, v2, v5, ((_BYTE)v3 + 1) & 0x3F);
      }
      else
      {
        WdLogSingleEntry3(4LL, v5, v3, v52);
        WdLogGlobalForLineNumber = 4544;
      }
      if ( *(_BYTE *)(v1 + 59) )
      {
        VidSchiSetNextFlipEarliestIdealTime((struct _VIDSCH_GLOBAL *)v1, v2, (struct VIDSCH_FLIP_QUEUE *)v5, v43);
      }
      else
      {
        *(_DWORD *)(v5 + 112) = *(_DWORD *)(v7 + v5 + 1192);
      }
      VIDMM_GLOBAL::NotifyOnFlip(*(VIDMM_GLOBAL **)(*(_QWORD *)(v1 + 8) + 768LL), v53, v54);
      --*(_DWORD *)(*(_QWORD *)(v1 + 264) + 816LL);
      VidSchiUpdateFlipQueueHistory(1, v1, v2, v5, v3);
      HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v71);
      v21 = (AcquireSpinLock *)v89;
      goto LABEL_73;
    }
LABEL_27:
    v22 = *(_QWORD *)(v1 + 16);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 11LL, v9, (__int64)v90, v22);
    WdLogGlobalForLineNumber = 906;
    goto LABEL_28;
  }
  if ( ((v90[2].LowPart >> 1) & 1) == 0 )
  {
    goto LABEL_27;
  }
  if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
  {
    LODWORD(v58) = -1073741267;
    LODWORD(v57) = (v90[2].LowPart >> 1) & 1;
    LODWORD(v56) = *(_DWORD *)(v7 + v5 + 1168);
    *(_DWORD *)v55 = v2;
    McTemplateK0pqqtq_EtwWriteTransfer((unsigned int)v57, v9, v10, *(_QWORD *)(v1 + 16), *(_QWORD *)v55, v56, v57, v58);
  }
  AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v76, (unsigned __int64 *)(v1 + 1984), 1, 0);
  v11 = *(_DWORD **)(v7 + v5 + 1312);
  v63 = v1;
  v65 = &v64;
  v64 = (unsigned int *)&v64;
  v12 = *(_DWORD *)(v7 + v5 + 1272);
  LOBYTE(v66) = 0;
  v67 = 2;
  if ( (v12 & 0x10) != 0 )
  {
    v13 = ((unsigned __int16)*v11 | (unsigned __int16)(*v11 >> 10)) & 0x3FF;
  }
  else
  {
    v13 = (1 << *(_DWORD *)(v1 + 152)) - 1;
  }
  *(_DWORD *)(v6 + 3252) &= ~v13;
  v14 = *(_DWORD *)(v7 + v5 + 1272) & 0xFFFEFFFF;
  *(_DWORD *)(v7 + v5 + 1172) = 14;
  v15 = v14 | ((v90[2].LowPart & 1) << 16);
  *(_DWORD *)(v7 + v5 + 1272) = v15;
  v16 = v15 & 0xFFFDFFFF | ((v90[2].LowPart & 4) << 15);
  *(_DWORD *)(v7 + v5 + 1272) = v16;
  *(_DWORD *)(v7 + v5 + 1272) = v16 & 0xFFFBFFFF | ((v90[2].LowPart & 8) << 15);
  VidSchiUpdateFlipQueueHistory(5, v1, v2, v5, v3);
  v17 = *(_DWORD *)(v7 + v5 + 1272);
  if ( (v17 & 0x20000) != 0 )
  {
    if ( (v17 & 0x40000) != 0 )
    {
      *(_QWORD *)(v1 + 3784) = v8;
    }
    else
    {
      *(_QWORD *)(v6 + 120) = v8;
    }
    if ( *(_BYTE *)(v5 + 80) )
    {
      if ( _bittest((const signed __int32 *)(v7 + v5 + 1272), 0x12u) )
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v1 + 40); i = (unsigned int)(i + 1) )
        {
          v19 = *(_QWORD *)(v1 + 8 * i + 3432);
          if ( v19 && *(_DWORD *)(v19 + 3248) )
          {
            VidSchiCancelAndRequeueIndependentFlips((struct _VIDSCH_GLOBAL *)v1, i);
          }
        }
        v8 = v62;
      }
      else
      {
        VidSchiCancelAndRequeueIndependentFlips((struct _VIDSCH_GLOBAL *)v1, v2);
      }
    }
  }
  VidSchiKeepInterruptTargetEnabledForFlip((struct _VIDSCH_GLOBAL *)v1, v8, (struct _VIDSCH_PRESENT_INFO *)v6);
  v20 = *(_DWORD *)(v5 + 64);
  if ( (_DWORD)v3 != v20 )
  {
    WdLogSingleEntry3(4LL, v5, v3, v20);
    WdLogGlobalForLineNumber = 4312;
    *(_DWORD *)(v5 + 64) = v3;
    VidSchiUpdateFlipQueueHistory(6, v1, v2, v5, v3);
  }
  HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v63);
  v21 = (AcquireSpinLock *)v76;
LABEL_73:
  AcquireSpinLock::Release(v21);
}
