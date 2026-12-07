/*
 * XREFs of VidSchiProcessIsrVSync
 * Callers:
 *     VidSchDdiNotifyInterruptWorker
 * Callees:
 *     ?VidSchiProcessIsrVSyncMultiPlaneOverlay3@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_DXGKARGCB_NOTIFY_INTERRUPT_DATA@@PEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqx_EtwWriteTransfer
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchiProcessIsrVSync(
        _SLIST_HEADER *a1,
        struct _DXGKARGCB_NOTIFY_INTERRUPT_DATA *a2,
        int a3,
        LARGE_INTEGER a4)
{
  LARGE_INTEGER v4; // rbx
  bool v7; // r13
  unsigned int v8; // ebp
  __int64 SubmissionFenceId; // rcx
  UINT v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // r8
  signed __int64 v13; // r12
  __int64 v15; // rsi
  LARGE_INTEGER *v16; // rdi
  LARGE_INTEGER *v17; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v19; // rdx
  LARGE_INTEGER *v20; // r8
  LARGE_INTEGER v21; // rcx
  unsigned int v22; // eax
  char v23; // al
  ULONGLONG Region; // rcx
  int v25; // eax
  signed __int64 v26; // rcx
  PSLIST_ENTRY v27; // rax
  DXGK_INTERRUPT_TYPE InterruptType; // ecx
  unsigned int v29; // ecx
  DXGK_INTERRUPT_TYPE v30; // eax
  __int64 EngineOrdinal; // rcx
  __int64 v32; // rdx
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // rax
  LARGE_INTEGER PhysicalAddress; // rax
  __int64 v36; // rdx
  DXGK_MULTIPLANE_OVERLAY_VSYNC_INFO *pMultiPlaneOverlayVsyncInfo; // r9
  __int64 v38; // r10
  __int64 v39; // rcx
  __int64 v40; // rcx
  ULONG v41; // eax
  const EVENT_DESCRIPTOR *v42; // rdx
  UINT v43; // ecx
  ULONGLONG Alignment; // rax
  __int64 v45; // r9
  __int64 v46; // r10
  char v47; // dl
  char v48; // r11
  DXGK_MULTIPLANE_OVERLAY_VSYNC_INFO *v49; // rcx
  DXGK_MULTIPLANE_OVERLAY_VSYNC_INFO *v50; // r8
  __int64 v51; // rcx
  LARGE_INTEGER *v52; // rdx
  ULONG v53; // ecx
  unsigned int Rotation; // eax
  unsigned int v55; // ecx
  int v56; // ecx
  int v57; // ecx
  int v58; // ecx
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  int v62; // ecx
  int v63; // ecx
  DXGK_MULTIPLANE_OVERLAY_STEREO_FLIP_MODE StereoFlipMode; // eax
  __int64 v65; // r8
  UINT64 v66; // r8
  __int64 v67; // rcx
  ULONG v68; // ecx
  unsigned int v69; // eax
  unsigned int v70; // ecx
  int v71; // ecx
  int v72; // ecx
  int v73; // ecx
  int v74; // ecx
  int v75; // ecx
  int v76; // ecx
  int v77; // ecx
  char *v78; // r8
  __int64 v79; // rcx
  ULONG v80; // ecx
  unsigned int v81; // eax
  unsigned int v82; // ecx
  int v83; // ecx
  int v84; // ecx
  int v85; // ecx
  int v86; // ecx
  int v87; // ecx
  int v88; // ecx
  int v89; // ecx
  __int64 v90; // [rsp+20h] [rbp-B8h]
  __int64 v91; // [rsp+28h] [rbp-B0h]
  __int64 v92; // [rsp+28h] [rbp-B0h]
  __int64 v93; // [rsp+30h] [rbp-A8h]
  char v94; // [rsp+50h] [rbp-88h]
  UINT v95; // [rsp+54h] [rbp-84h]
  __int64 QuadPart; // [rsp+58h] [rbp-80h]
  __int128 v99; // [rsp+70h] [rbp-68h] BYREF
  __int64 v100; // [rsp+80h] [rbp-58h]
  int v101; // [rsp+88h] [rbp-50h]

  v4 = a4;
  QuadPart = 0LL;
  v7 = 0;
  if ( a2->InterruptType == DXGK_INTERRUPT_CRTC_VSYNC_WITH_MULTIPLANE_OVERLAY2
    || a2->InterruptType == (DXGK_INTERRUPT_GPU_ENGINE_TIMEOUT|DXGK_INTERRUPT_DMA_PREEMPTED) )
  {
    v7 = (a2->Flags.Value & 2) != 0;
  }
  v8 = 0;
  SubmissionFenceId = a2->DmaCompleted.SubmissionFenceId;
  v10 = a2->DmaCompleted.SubmissionFenceId;
  v95 = v10;
  v11 = *(_QWORD *)(a1[1].Alignment + 3168);
  v12 = *(unsigned int *)(v11 + 96);
  while ( 1 )
  {
    if ( v8 >= (unsigned int)v12 )
    {
      LODWORD(v13) = -1;
      goto LABEL_9;
    }
    SubmissionFenceId = 4024LL * v8;
    if ( *(_DWORD *)(SubmissionFenceId + *(_QWORD *)(v11 + 128) + 1072) == v10 )
    {
      break;
    }
    ++v8;
  }
  LODWORD(v13) = v8;
  if ( v8 != -1 && v8 < *((_DWORD *)&a1[2].HeaderX64 + 2) )
  {
    _mm_lfence();
    v13 = 0LL;
    v15 = *(&a1[214].Region + v8);
    if ( v7 )
    {
      goto LABEL_27;
    }
    v16 = (LARGE_INTEGER *)(v15 + 44304);
    v17 = 0LL;
    if ( _InterlockedExchange((volatile __int32 *)(v15 + 44420), 0) )
    {
      goto LABEL_31;
    }
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    LODWORD(v19) = 1;
    v20 = (LARGE_INTEGER *)(v15 + 44304);
    v21 = PerformanceCounter;
LABEL_18:
    *(_QWORD *)(v15 + 44312) += (unsigned int)v19;
    v22 = *(_DWORD *)(v15 + 44416) + 1;
    *(_DWORD *)(v15 + 44416) = v22;
    if ( v22 < *(_DWORD *)(v15 + 83092) )
    {
      v23 = 1;
    }
    else
    {
      *(_DWORD *)(v15 + 44328) += v19;
      v23 = v13;
      *(_DWORD *)(v15 + 44416) = v13;
      *(LARGE_INTEGER *)(v15 + 44320) = v21;
    }
    *(_BYTE *)(v15 + 44344) = v23;
    *v20 = v21;
    if ( *(_BYTE *)(v15 + 8) != (_BYTE)v13 && *((_BYTE *)&a1[9].HeaderX64 + 12) == (_BYTE)v13 )
    {
      Region = a1->Region;
      v100 = 0LL;
      v101 = 0;
      v99 = 0LL;
      v25 = ((__int64 (__fastcall *)(ULONGLONG, _QWORD, _QWORD, __int128 *))DxgCoreInterface[64])(
              Region,
              0LL,
              0LL,
              &v99);
      v26 = v13;
      if ( v25 >= 0 )
      {
        v26 = *((_QWORD *)&v99 + 1);
      }
      *(_QWORD *)(v15 + 44336) = v26;
    }
    while ( 1 )
    {
LABEL_27:
      v27 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v15 + 44848));
      v13 = v8;
      if ( !v27 )
      {
        goto LABEL_9;
      }
      InterruptType = a2->InterruptType;
      v16 = (LARGE_INTEGER *)&v27[-1];
      *((_BYTE *)&v27[6].Next + 12) &= ~1u;
      LODWORD(v27->Next) = InterruptType;
      v29 = *(_DWORD *)(&v27[6].Next + 1) & 0xFFFFFC00;
      HIDWORD(v27[6].Next) = a3;
      *((_DWORD *)&v27[6].Next + 2) = v29;
      v27[2].Next = (_SLIST_ENTRY *)a1;
      *((_DWORD *)&v27[5].Next + 3) = v8;
      LODWORD(v27[6].Next) = v95;
      v30 = a2->InterruptType;
      if ( a2->InterruptType != DXGK_INTERRUPT_CRTC_VSYNC_WITH_MULTIPLANE_OVERLAY2 )
      {
        break;
      }
      EngineOrdinal = a2->DmaCompleted.EngineOrdinal;
      v32 = *((unsigned int *)&a1[9].HeaderX64 + 2);
      if ( (unsigned int)EngineOrdinal <= (unsigned int)v32 )
      {
        *(_QWORD *)(v15 + 44336) = a2->MiracastEncodeChunkCompleted.pPrivateDriverData;
        BYTE4(v16[15].QuadPart) ^= (BYTE4(v16[15].QuadPart) ^ (a2->Flags.Value >> 1)) & 1;
        memset(&v16[16], 0, 0xA0uLL);
        v36 = 0LL;
        while ( (unsigned int)v36 < a2->DmaCompleted.EngineOrdinal )
        {
          pMultiPlaneOverlayVsyncInfo = a2->CrtcVsyncWithMultiPlaneOverlay.pMultiPlaneOverlayVsyncInfo;
          v38 = *((unsigned int *)&a1[9].HeaderX64 + 2);
          v39 = *(&pMultiPlaneOverlayVsyncInfo->LayerIndex + 6 * v36);
          if ( (unsigned int)v39 >= (unsigned int)v38 )
          {
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 281LL, 14LL, (__int64)a1, v39, v38);
            WdLogGlobalForLineNumber = 906;
LABEL_63:
            v66 = a2->MiracastEncodeChunkCompleted.ChunkInfo.ChunkId.Value + 96 * v45;
            if ( *(_DWORD *)(v66 + 4) != v4.LowPart )
            {
              v67 = 5 * v46;
              v16[15].LowPart = v16[15].LowPart & 0xFFFFFC00 ^ ((unsigned __int16)v16[15].LowPart | (unsigned __int16)(v8 << *(_DWORD *)v66)) & 0x3FF;
              v16[v67 + 16] = *(LARGE_INTEGER *)(v66 + 8);
              LOWORD(v16[v67 + 17].LowPart) = *(_WORD *)(v66 + 20);
              WORD2(v16[v67 + 17].QuadPart) = *(_WORD *)(v66 + 24);
              HIWORD(v16[v67 + 17].u.LowPart) = *(_WORD *)(v66 + 28);
              HIWORD(v16[v67 + 17].QuadPart) = *(_WORD *)(v66 + 32);
              LOWORD(v16[v67 + 18].LowPart) = *(_WORD *)(v66 + 36);
              WORD2(v16[v67 + 18].QuadPart) = *(_WORD *)(v66 + 40);
              HIWORD(v16[v67 + 18].u.LowPart) = *(_WORD *)(v66 + 44);
              HIWORD(v16[v67 + 18].QuadPart) = *(_WORD *)(v66 + 48);
              LOWORD(v16[v67 + 19].LowPart) = *(_WORD *)(v66 + 36);
              WORD2(v16[v67 + 19].QuadPart) = *(_WORD *)(v66 + 40);
              HIWORD(v16[v67 + 19].u.LowPart) = *(_WORD *)(v66 + 44);
              HIWORD(v16[v67 + 19].QuadPart) = *(_WORD *)(v66 + 48);
              v52 = &v16[5 * (unsigned int)v46 + 20];
              LODWORD(v67) = v52->LowPart ^ v8 & (*(_DWORD *)(v66 + 16) ^ v52->LowPart);
              v52->LowPart = v67;
              v68 = (*(_DWORD *)(v66 + 16) ^ v67) & 2 ^ v67;
              v52->LowPart = v68;
              v69 = *(_DWORD *)(v66 + 52);
              if ( v69 > v8 )
              {
                v70 = ((unsigned __int8)v68 ^ (unsigned __int8)(8 * v69 - 8)) & 0x18 ^ v68;
              }
              else
              {
                v70 = v68 & 0xFFFFFFE7;
              }
              v52->LowPart = v70;
              v71 = ((unsigned __int8)v70 ^ (unsigned __int8)(4 * *(_DWORD *)(v66 + 56))) & 4 ^ v70;
              v52->LowPart = v71;
              v72 = ((unsigned __int8)v71 ^ (unsigned __int8)(32 * *(_DWORD *)(v66 + 72))) & 0x60 ^ v71;
              v52->LowPart = v72;
              v73 = ((unsigned __int8)v72 ^ (unsigned __int8)((unsigned __int8)*(_DWORD *)(v66 + 76) << 7)) & 0x80 ^ v72;
              v52->LowPart = v73;
              v74 = ((unsigned __int16)v73 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)(v66 + 76) << 7)) & 0x100 ^ v73;
              v52->LowPart = v74;
              v75 = ((unsigned __int16)v74 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)(v66 + 76) << 7)) & 0x200 ^ v74;
              v52->LowPart = v75;
              v76 = ((unsigned __int16)v75 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)(v66 + 80) << 10)) & 0x1C00 ^ v75;
              v52->LowPart = v76;
              v77 = ((unsigned __int16)v76 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)(v66 + 84) << 13)) & 0x2000 ^ v76;
              v52->LowPart = v77;
              v63 = ((unsigned __int16)v77 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)(v66 + 88) << 14)) & 0x4000 ^ v77;
              v52->LowPart = v63;
              StereoFlipMode = *(_DWORD *)(v66 + 92);
              goto LABEL_57;
            }
            while ( 1 )
            {
              v45 = v8 + (unsigned int)v45;
              if ( (unsigned int)v45 >= a2->DmaCompleted.EngineOrdinal )
              {
                break;
              }
LABEL_51:
              if ( v48 )
              {
                goto LABEL_63;
              }
              v49 = a2->CrtcVsyncWithMultiPlaneOverlay.pMultiPlaneOverlayVsyncInfo;
              if ( v47 )
              {
                v78 = (char *)v49 + 112 * (unsigned int)v45;
                if ( *((_DWORD *)v78 + 1) != v4.LowPart )
                {
                  v79 = 5 * v46;
                  v16[15].LowPart = v16[15].LowPart & 0xFFFFFC00 ^ ((unsigned __int16)v16[15].LowPart | (unsigned __int16)(v8 << *(_DWORD *)v78)) & 0x3FF;
                  v16[v79 + 16] = *(LARGE_INTEGER *)(v78 + 8);
                  LOWORD(v16[v79 + 17].LowPart) = *((_WORD *)v78 + 10);
                  WORD2(v16[v79 + 17].QuadPart) = *((_WORD *)v78 + 12);
                  HIWORD(v16[v79 + 17].u.LowPart) = *((_WORD *)v78 + 14);
                  HIWORD(v16[v79 + 17].QuadPart) = *((_WORD *)v78 + 16);
                  LOWORD(v16[v79 + 18].LowPart) = *((_WORD *)v78 + 18);
                  WORD2(v16[v79 + 18].QuadPart) = *((_WORD *)v78 + 20);
                  HIWORD(v16[v79 + 18].u.LowPart) = *((_WORD *)v78 + 22);
                  HIWORD(v16[v79 + 18].QuadPart) = *((_WORD *)v78 + 24);
                  LOWORD(v16[v79 + 19].LowPart) = *((_WORD *)v78 + 26);
                  WORD2(v16[v79 + 19].QuadPart) = *((_WORD *)v78 + 28);
                  HIWORD(v16[v79 + 19].u.LowPart) = *((_WORD *)v78 + 30);
                  HIWORD(v16[v79 + 19].QuadPart) = *((_WORD *)v78 + 32);
                  v52 = &v16[5 * (unsigned int)v46 + 20];
                  LODWORD(v79) = v52->LowPart ^ v8 & (*((_DWORD *)v78 + 4) ^ v52->LowPart);
                  v52->LowPart = v79;
                  v80 = (*((_DWORD *)v78 + 4) ^ v79) & 2 ^ v79;
                  v52->LowPart = v80;
                  v81 = *((_DWORD *)v78 + 17);
                  if ( v81 > v8 )
                  {
                    v82 = ((unsigned __int8)v80 ^ (unsigned __int8)(8 * v81 - 8)) & 0x18 ^ v80;
                  }
                  else
                  {
                    v82 = v80 & 0xFFFFFFE7;
                  }
                  v52->LowPart = v82;
                  v83 = ((unsigned __int8)v82 ^ (unsigned __int8)(4 * *((_DWORD *)v78 + 18))) & 4 ^ v82;
                  v52->LowPart = v83;
                  v84 = ((unsigned __int8)v83 ^ (unsigned __int8)(32 * *((_DWORD *)v78 + 22))) & 0x60 ^ v83;
                  v52->LowPart = v84;
                  v85 = ((unsigned __int8)v84 ^ (unsigned __int8)((unsigned __int8)*((_DWORD *)v78 + 23) << 7)) & 0x80 ^ v84;
                  v52->LowPart = v85;
                  v86 = ((unsigned __int16)v85 ^ (unsigned __int16)((unsigned __int16)*((_DWORD *)v78 + 23) << 7)) & 0x100 ^ v85;
                  v52->LowPart = v86;
                  v87 = ((unsigned __int16)v86 ^ (unsigned __int16)((unsigned __int16)*((_DWORD *)v78 + 23) << 7)) & 0x200 ^ v86;
                  v52->LowPart = v87;
                  v88 = ((unsigned __int16)v87 ^ (unsigned __int16)((unsigned __int16)*((_DWORD *)v78 + 24) << 10)) & 0x1C00 ^ v87;
                  v52->LowPart = v88;
                  v89 = ((unsigned __int16)v88 ^ (unsigned __int16)((unsigned __int16)*((_DWORD *)v78 + 25) << 13)) & 0x2000 ^ v88;
                  v52->LowPart = v89;
                  v63 = ((unsigned __int16)v89 ^ (unsigned __int16)((unsigned __int16)*((_DWORD *)v78 + 26) << 14)) & 0x4000 ^ v89;
                  v52->LowPart = v63;
                  StereoFlipMode = *((_DWORD *)v78 + 27);
                  goto LABEL_57;
                }
              }
              else
              {
                v50 = &v49[(unsigned int)v45];
                if ( v50->Enabled != v4.LowPart )
                {
                  v51 = 5 * v46;
                  v16[15].LowPart = v16[15].LowPart & 0xFFFFFC00 ^ ((unsigned __int16)v16[15].LowPart | (unsigned __int16)(v8 << v50->LayerIndex)) & 0x3FF;
                  v16[v51 + 16] = v50->PhysicalAddress;
                  LOWORD(v16[v51 + 17].LowPart) = v50->PlaneAttributes.SrcRect.left;
                  WORD2(v16[v51 + 17].QuadPart) = v50->PlaneAttributes.SrcRect.top;
                  HIWORD(v16[v51 + 17].u.LowPart) = v50->PlaneAttributes.SrcRect.right;
                  HIWORD(v16[v51 + 17].QuadPart) = v50->PlaneAttributes.SrcRect.bottom;
                  LOWORD(v16[v51 + 18].LowPart) = v50->PlaneAttributes.DstRect.left;
                  WORD2(v16[v51 + 18].QuadPart) = v50->PlaneAttributes.DstRect.top;
                  HIWORD(v16[v51 + 18].u.LowPart) = v50->PlaneAttributes.DstRect.right;
                  HIWORD(v16[v51 + 18].QuadPart) = v50->PlaneAttributes.DstRect.bottom;
                  LOWORD(v16[v51 + 19].LowPart) = v50->PlaneAttributes.ClipRect.left;
                  WORD2(v16[v51 + 19].QuadPart) = v50->PlaneAttributes.ClipRect.top;
                  HIWORD(v16[v51 + 19].u.LowPart) = v50->PlaneAttributes.ClipRect.right;
                  HIWORD(v16[v51 + 19].QuadPart) = v50->PlaneAttributes.ClipRect.bottom;
                  v52 = &v16[5 * (unsigned int)v46 + 20];
                  LODWORD(v51) = v52->LowPart ^ v8 & (v50->PlaneAttributes.Flags.Value ^ v52->LowPart);
                  v52->LowPart = v51;
                  v53 = (v50->PlaneAttributes.Flags.Value ^ v51) & 2 ^ v51;
                  v52->LowPart = v53;
                  Rotation = v50->PlaneAttributes.Rotation;
                  if ( Rotation > v8 )
                  {
                    v55 = ((unsigned __int8)v53 ^ (unsigned __int8)(8 * Rotation - 8)) & 0x18 ^ v53;
                  }
                  else
                  {
                    v55 = v53 & 0xFFFFFFE7;
                  }
                  v52->LowPart = v55;
                  v56 = ((unsigned __int8)v55 ^ (unsigned __int8)(4 * v50->PlaneAttributes.Blend.Value)) & 4 ^ v55;
                  v52->LowPart = v56;
                  v57 = ((unsigned __int8)v56 ^ (unsigned __int8)(32 * v50->PlaneAttributes.VideoFrameFormat)) & 0x60 ^ v56;
                  v52->LowPart = v57;
                  v58 = ((unsigned __int8)v57 ^ (unsigned __int8)((unsigned __int8)*(_DWORD *)&v50->PlaneAttributes.YCbCrFlags.0 << 7)) & 0x80 ^ v57;
                  v52->LowPart = v58;
                  v59 = ((unsigned __int16)v58 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)&v50->PlaneAttributes.YCbCrFlags.0 << 7)) & 0x100 ^ v58;
                  v52->LowPart = v59;
                  v60 = ((unsigned __int16)v59 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)&v50->PlaneAttributes.YCbCrFlags.0 << 7)) & 0x200 ^ v59;
                  v52->LowPart = v60;
                  v61 = ((unsigned __int16)v60 ^ (unsigned __int16)((unsigned __int16)v50->PlaneAttributes.StereoFormat << 10)) & 0x1C00 ^ v60;
                  v52->LowPart = v61;
                  v62 = ((unsigned __int16)v61 ^ (v50->PlaneAttributes.StereoLeftViewFrame0 << 13)) & 0x2000 ^ v61;
                  v52->LowPart = v62;
                  v63 = ((unsigned __int16)v62 ^ (v50->PlaneAttributes.StereoBaseViewFrame0 << 14)) & 0x4000 ^ v62;
                  v52->LowPart = v63;
                  StereoFlipMode = v50->PlaneAttributes.StereoFlipMode;
LABEL_57:
                  v52->LowPart = v63 ^ (v63 ^ (StereoFlipMode << 15)) & 0x18000;
                  v46 = v8 + (unsigned int)v46;
                  v47 = v94;
                  continue;
                }
              }
            }
            v4 = a4;
            goto LABEL_38;
          }
          v16[2 * v39 + 16] = *(&pMultiPlaneOverlayVsyncInfo->PhysicalAddress + 3 * v36);
          v40 = *(&pMultiPlaneOverlayVsyncInfo->LayerIndex + 6 * v36);
          v41 = *(&pMultiPlaneOverlayVsyncInfo->PlaneAttributes.Flags.Value + 6 * v36);
          v36 = (unsigned int)(v36 + 1);
          v16[2 * v40 + 17].LowPart = v41;
        }
        goto LABEL_38;
      }
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 14LL, (__int64)a1, EngineOrdinal, v32);
      WdLogGlobalForLineNumber = 906;
LABEL_31:
      v21 = KeQueryPerformanceCounter(v17);
      v33 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 44432), v13, 0LL);
      LODWORD(v19) = 1;
      v20 = v16;
      v34 = v21.QuadPart - v16->QuadPart;
      if ( v33 )
      {
        if ( v34 > v33 )
        {
          v19 = v34 / v33;
          if ( !(unsigned int)(v34 / v33) )
          {
            continue;
          }
        }
      }
      goto LABEL_18;
    }
    if ( v30 == (DXGK_INTERRUPT_GPU_ENGINE_TIMEOUT|DXGK_INTERRUPT_DMA_PREEMPTED) )
    {
      VidSchiProcessIsrVSyncMultiPlaneOverlay3(
        (struct _VIDSCH_GLOBAL *)a1,
        (struct _VIDSCH_PRESENT_INFO *)v15,
        a2,
        (struct _VIDSCH_VSYNC_COOKIE *)v16);
    }
    else if ( v30 == DXGK_INTERRUPT_CRTC_VSYNC_WITH_MULTIPLANE_OVERLAY )
    {
      v43 = a2->DmaCompleted.EngineOrdinal;
      if ( v43 >= 0xA )
      {
        WdLogSingleEntry3(1LL, (__int64)a1, a2->DmaCompleted.SubmissionFenceId, a2->DmaCompleted.EngineOrdinal);
        v93 = a2->DmaCompleted.EngineOrdinal;
        v92 = a2->DmaCompleted.SubmissionFenceId;
        WdLogGlobalForLineNumber = 8589;
        DxgkLogInternalTriageEvent(
          v92,
          0x40000LL,
          v65,
          (__int64)L"Driver reports out of range layer count: pVidSchGlobal = 0x%I64x, VidPnTargetId = 0x%I64x, Reported Layers = 0x%I64x",
          (__int64)a1,
          v92,
          v93,
          0LL);
      }
      else
      {
        Alignment = a1[1].Alignment;
        v45 = 0LL;
        v46 = 0LL;
        v47 = *(_BYTE *)(Alignment + 3067);
        v48 = *(_BYTE *)(Alignment + 3066);
        v94 = v47;
        if ( v43 )
        {
          v4.LowPart = 0;
          v8 = 1;
          goto LABEL_51;
        }
      }
    }
    else
    {
      v16[15].LowPart = v29 | 1;
      PhysicalAddress = a2->CrtcVsync.PhysicalAddress;
      v16[16] = PhysicalAddress;
      QuadPart = PhysicalAddress.QuadPart;
    }
LABEL_38:
    if ( !v7 )
    {
      v16[11] = *(LARGE_INTEGER *)(v15 + 44312);
      v16[12].QuadPart = *(unsigned int *)(v15 + 44328);
      LOBYTE(v16[13].LowPart) = *(_BYTE *)(v15 + 44344);
      v16[7] = *(LARGE_INTEGER *)(v15 + 44304);
      v16[8] = *(LARGE_INTEGER *)(v15 + 44320);
      v16[9] = *(LARGE_INTEGER *)(v15 + 44336);
    }
    v16[10] = v4;
    ExpInterlockedPushEntrySList(a1 + 127, (PSLIST_ENTRY)&v16[4]);
  }
LABEL_9:
  if ( bTracingEnabled )
  {
    if ( v7 )
    {
      if ( (byte_140082241 & 1) == 0 )
      {
        return (unsigned int)v13;
      }
      v42 = (const EVENT_DESCRIPTOR *)&EventHSyncInterrupt;
      v91 = QuadPart;
    }
    else
    {
      if ( (byte_140082241 & 1) == 0 )
      {
        return (unsigned int)v13;
      }
      SubmissionFenceId = QuadPart;
      v42 = (const EVENT_DESCRIPTOR *)&EventVSyncInterrupt;
      v91 = QuadPart;
    }
    LODWORD(v90) = v95;
    McTemplateK0pqx_EtwWriteTransfer(SubmissionFenceId, v42, v12, a1[1].Alignment, v90, v91);
  }
  return (unsigned int)v13;
}
