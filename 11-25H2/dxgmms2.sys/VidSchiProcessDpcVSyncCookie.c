/*
 * XREFs of VidSchiProcessDpcVSyncCookie
 * Callers:
 *     VidSchDdiNotifyDpc
 *     VidSchDdiNotifyDpcWorker
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ProcessHwQueues@HwQueueStagingList@@QEAAXPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?SignalVerticalBlankEvent@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@I_K_N@Z
 *     ?TriggerRemoteVsync@HOSTVMMONITORMAPPING@@QEAAXU_LUID@@IJ_K@Z
 *     ?VidSchiExecuteNextFlipQueueEntry@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEA_NIPEAUVIDSCH_FLIP_QUEUE@@@Z
 *     ?VidSchiGlobalAdaptiveVSync@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_VSYNC_COOKIE@@I_N@Z
 *     ?VidSchiIndependentVidPnAdaptiveVSync@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_VSYNC_COOKIE@@I_N@Z
 *     ?VidSchiIsExpectedVSyncCookie@@YAHPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     ?VidSchiQueueDeferredVisibilityWorkItem@@YAXPEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_GLOBAL@@@Z
 *     ?VidSchiRecordVSyncTiming@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqxqqipqx_EtwWriteTransfer
 *     McTemplateK0pqXR1qqqXR5qQR7tXR1_EtwWriteTransfer
 *     McTemplateK0pqXR1qqqXR5XR1_EtwWriteTransfer
 *     memset
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiCompletePendingFlipOnPlane
 *     VidSchiProcessVsyncCompletedFlipEntry
 */

void __fastcall VidSchiProcessDpcVSyncCookie(struct _VIDSCH_VSYNC_COOKIE *a1)
{
  __int64 v1; // rdi
  __int64 v3; // r12
  unsigned int v4; // r13d
  __int64 v5; // r14
  char v6; // bl
  __int64 v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned __int64 v11; // rdx
  int v12; // r15d
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 j; // r8
  int v16; // eax
  unsigned __int64 v17; // rdx
  unsigned int v18; // ebx
  HOSTVMMONITORMAPPING *v19; // rcx
  void (__fastcall *v20)(_QWORD, _QWORD); // rax
  int i; // r13d
  __int64 v22; // rbx
  struct VIDSCH_FLIP_QUEUE *v23; // rbx
  int v24; // ecx
  unsigned int v25; // edx
  unsigned int v26; // r15d
  struct _VIDSCH_PRESENT_INFO *v27; // rdx
  _QWORD *v28; // r15
  __int64 v29; // rdx
  unsigned int v30; // eax
  __int64 v31; // rax
  __int64 v32; // r9
  __int64 v33; // r10
  unsigned int v34; // eax
  __int64 v35; // rax
  unsigned int v36; // edx
  bool v37; // zf
  int v38; // eax
  char v39; // r9
  int v40; // eax
  struct VIDSCH_FLIP_QUEUE *v41; // [rsp+28h] [rbp-E0h]
  __int64 v42; // [rsp+38h] [rbp-D0h]
  __int64 v43; // [rsp+40h] [rbp-C8h]
  __int64 v44; // [rsp+48h] [rbp-C0h]
  __int64 v45; // [rsp+58h] [rbp-B0h]
  bool v46[4]; // [rsp+78h] [rbp-90h] BYREF
  int v47; // [rsp+7Ch] [rbp-8Ch] BYREF
  unsigned int v48; // [rsp+80h] [rbp-88h]
  int v49; // [rsp+84h] [rbp-84h] BYREF
  int v50; // [rsp+88h] [rbp-80h]
  int v51; // [rsp+8Ch] [rbp-7Ch]
  int v52; // [rsp+90h] [rbp-78h]
  struct HwQueueStagingList **v53; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v54[2]; // [rsp+A0h] [rbp-68h] BYREF
  char v55; // [rsp+B0h] [rbp-58h]
  int v56; // [rsp+B4h] [rbp-54h]
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v57; // [rsp+B8h] [rbp-50h]
  _QWORD *v58; // [rsp+C0h] [rbp-48h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v60[2]; // [rsp+E8h] [rbp-20h] BYREF
  int v61; // [rsp+F8h] [rbp-10h]
  int v62; // [rsp+FCh] [rbp-Ch]
  struct VIDSCH_FLIP_QUEUE *v63; // [rsp+100h] [rbp-8h]
  unsigned int v64; // [rsp+108h] [rbp+0h]
  int v65; // [rsp+10Ch] [rbp+4h]
  __int64 v66; // [rsp+110h] [rbp+8h]
  __int64 v67; // [rsp+118h] [rbp+10h]
  __int64 v68; // [rsp+120h] [rbp+18h]
  __int64 v69; // [rsp+128h] [rbp+20h]
  __int64 v70; // [rsp+130h] [rbp+28h]
  _OWORD v71[2]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v72; // [rsp+158h] [rbp+50h]
  int v73; // [rsp+160h] [rbp+58h]
  _QWORD v74[10]; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v75[10]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v76[80]; // [rsp+208h] [rbp+100h] BYREF

  v1 = *((_QWORD *)a1 + 6);
  v49 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v75, 0, sizeof(v75));
  v3 = *((unsigned int *)a1 + 27);
  v4 = 0;
  v72 = 0LL;
  v73 = 0;
  v48 = 0;
  memset(v71, 0, sizeof(v71));
  if ( (_DWORD)v3 != -1 && (unsigned int)v3 < *(_DWORD *)(v1 + 40) )
  {
    _mm_lfence();
    v5 = *(_QWORD *)(v1 + 8 * v3 + 3432);
    v6 = 0;
    v46[1] = 0;
    v7 = (unsigned int)v3;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v1 + 1984), &LockHandle);
    v53 = (struct HwQueueStagingList **)v1;
    v55 = 0;
    v54[1] = v54;
    v56 = 2;
    v54[0] = v54;
    VidSchiRecordVSyncTiming(a1, v8);
    if ( *(int *)(v5 + 4) >= 4 || *(_BYTE *)(v1 + 156) )
    {
      for ( i = -1; i != *(_DWORD *)(v1 + 152); ++i )
      {
        v22 = *(_QWORD *)(v1 + 8 * v7 + 3432);
        v46[0] = 0;
        if ( i == -1 )
        {
          v23 = *(struct VIDSCH_FLIP_QUEUE **)(v22 + 32);
        }
        else
        {
          v23 = *(struct VIDSCH_FLIP_QUEUE **)(v22 + 8LL * i + 40);
        }
        if ( v23 )
        {
          v24 = *((_DWORD *)v23 + 28);
          if ( v24 )
          {
            *((_DWORD *)v23 + 28) = --v24;
          }
          v25 = v48;
          *((_DWORD *)v71 + v48) = v24;
          v9 = 0LL;
          v26 = *((_DWORD *)v23 + 18);
          v27 = (struct _VIDSCH_PRESENT_INFO *)(v25 + 1);
          v58 = 0LL;
          v48 = (unsigned int)v27;
          v50 = 0;
          v47 = 0;
          while ( v26 != (((unsigned __int8)*((_DWORD *)v23 + 17) - 1) & 0x3F) )
          {
            v57 = (struct VIDSCH_FLIP_QUEUE *)((char *)v23 + 1400 * v26 + 120);
            v30 = *((_DWORD *)v57 + 263);
            if ( v30 > 0xC || (v9 = 4673LL, !_bittest((const int *)&v9, v30)) )
            {
              if ( v30 != 5 && v30 != 15 )
              {
                break;
              }
              if ( !*(_BYTE *)(v1 + 156) && !*((_QWORD *)a1 + 16) )
              {
                VidSchiQueueDeferredVisibilityWorkItem((struct _VIDSCH_PRESENT_INFO *)v5, (struct _VIDSCH_GLOBAL *)v1);
              }
              if ( (unsigned int)VidSchiIsExpectedVSyncCookie((struct _VIDSCH_GLOBAL *)v1, v27, v57, a1) )
              {
                v9 = *((_QWORD *)v57 + 130);
                v58 = (_QWORD *)v9;
                if ( v9 )
                {
                  v35 = *(_QWORD *)(v5 + 44352);
                  v62 = 0;
                  v65 = 0;
                  v66 = v35;
                  v67 = *(_QWORD *)(v5 + 44368);
                  v70 = *(_QWORD *)(v5 + 44384);
                  v68 = *(_QWORD *)(v5 + 44360);
                  v69 = *(_QWORD *)(v5 + 44376);
                  v60[1] = v9;
                  v60[0] = v1;
                  v61 = v3;
                  v63 = v23;
                  v64 = v26;
                  VidSchiProcessVsyncCompletedFlipEntry(&v53, (__int64)v60, (__int64)v75, &v49, &v47, &v46[1]);
                  v50 = v47;
                }
                break;
              }
            }
            v26 = ((_BYTE)v26 - 1) & 0x3F;
          }
          if ( *(_DWORD *)(v5 + 3236) )
          {
            if ( *(_BYTE *)(v5 + 78948) )
            {
LABEL_57:
              VidSchiExecuteNextFlipQueueEntry(
                (struct HwQueueStagingList *)&v53,
                (struct _VIDSCH_GLOBAL *)v1,
                v46,
                v3,
                v23);
            }
            else
            {
              v36 = ((unsigned __int8)*((_DWORD *)v23 + 19) + 1) & 0x3F;
              v10 = ((unsigned __int8)*((_DWORD *)v23 + 14) + 1) & 0x3F;
              while ( v36 != (_DWORD)v10 )
              {
                v9 = 1400LL * v36;
                if ( *(_DWORD *)((char *)v23 + v9 + 1172) == 14 )
                {
                  goto LABEL_57;
                }
                v36 = ((_BYTE)v36 + 1) & 0x3F;
              }
            }
          }
          v28 = v58;
          if ( v58 )
          {
            VidSchiCheckPendingDeviceCommand(v58);
            v10 = (unsigned int)-v50;
            v29 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v28[5] + 32LL) + 8LL * *(unsigned int *)(v28[4] + 4LL))
                            + 8 * v3
                            + 88);
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v1 + 8 * v3 + 6712) + 8LL), v10);
            v9 = *(_QWORD *)(v1 + 8 * v3 + 6712);
            *(_DWORD *)v9 += v47;
            _InterlockedAdd((volatile signed __int32 *)(v29 + 8), v10);
            *(_DWORD *)v29 += v47;
          }
          v7 = v3;
          if ( v46[0] )
          {
            VidSchiCompletePendingFlipOnPlane((struct HwQueueStagingList *)&v53, v1, v3, (__int64)v23, 9);
          }
        }
      }
      v6 = v46[1];
      v4 = v48;
    }
    if ( bTracingEnabled )
    {
      v11 = *((_QWORD *)a1 + 11);
      if ( v11 > 0xFFFFFFFF )
      {
        WdLogSingleEntry1(3LL, v11);
        WdLogGlobalForLineNumber = 7028;
      }
      LOBYTE(v9) = *((_BYTE *)a1 + 124) ^ 1;
      v12 = *((_DWORD *)a1 + 22);
      if ( ((unsigned __int8)v9 & ((unsigned __int8)Microsoft_Windows_DxgKrnlEnableBits >> 7)) != 0 )
      {
        LODWORD(v41) = *((_DWORD *)a1 + 28);
        McTemplateK0pqxqqipqx_EtwWriteTransfer(
          v9,
          v11,
          v10,
          *(_QWORD *)(v1 + 16),
          v41,
          *((_QWORD *)a1 + 16),
          *((_DWORD *)a1 + 27),
          *((_DWORD *)a1 + 22),
          *((_QWORD *)a1 + 7),
          0LL,
          0,
          v75[0]);
      }
      memset(v74, 0, sizeof(v74));
      memset(v76, 0, sizeof(v76));
      v16 = *((_DWORD *)a1 + 4);
      switch ( v16 )
      {
        case 10:
          for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v1 + 152); j = (unsigned int)(j + 1) )
          {
            v13 = (unsigned int)j;
            v14 = 2 * (j + 8);
            v31 = *((_QWORD *)a1 + 2 * j + 16);
            v74[j] = v31;
            if ( v31 )
            {
              v32 = 304LL * (unsigned int)j;
              v33 = *(_QWORD *)(v32 + v5 + 432);
              if ( v33 )
              {
                v34 = ((unsigned __int8)*(_DWORD *)(v32 + v5 + 440) + 1) & 0x3F;
                *(_DWORD *)(v32 + v5 + 440) = v34;
                v13 = 2LL * v34;
                *(_QWORD *)(v33 + 8 * v13) = *((_QWORD *)a1 + 2 * j + 16);
                v14 = *(_QWORD *)(v32 + v5 + 432);
                *(_QWORD *)(v14 + 8 * v13 + 8) = *(_QWORD *)(v5 + 44368);
              }
            }
          }
          break;
        case 3:
          v74[0] = *((_QWORD *)a1 + 16);
          break;
        case 7:
          v13 = *((_DWORD *)a1 + 30) & 0x3FF;
          j = 0xFFFFFFFFLL;
          v37 = !_BitScanForward((unsigned int *)&v38, v13);
          v51 = v38;
          if ( !v37 )
          {
            j = (unsigned __int8)v38;
          }
          v39 = 0;
          while ( (_DWORD)v13 )
          {
            v14 = (char)j;
            v74[(char)j] = *((_QWORD *)a1 + 5 * v39 + 16);
            j = 0xFFFFFFFFLL;
            v13 = ~(1 << v14) & (unsigned int)v13;
            v37 = !_BitScanForward((unsigned int *)&v40, v13);
            v52 = v40;
            if ( !v37 )
            {
              j = (unsigned __int8)v40;
            }
            ++v39;
          }
          break;
      }
      if ( (*((_BYTE *)a1 + 124) & 1) != 0 )
      {
        if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
        {
          LODWORD(v44) = v49;
          LODWORD(v43) = v12;
          LODWORD(v42) = *((_DWORD *)a1 + 27);
          LODWORD(v41) = *(_DWORD *)(v1 + 152);
          McTemplateK0pqXR1qqqXR5XR1_EtwWriteTransfer(
            v14,
            v13,
            j,
            *(_QWORD *)(v1 + 16),
            v41,
            v74,
            v42,
            v43,
            v44,
            v75,
            v76);
        }
      }
      else if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
      {
        LODWORD(v45) = v4;
        LODWORD(v44) = v49;
        LODWORD(v43) = v12;
        LODWORD(v42) = *((_DWORD *)a1 + 27);
        LODWORD(v41) = *(_DWORD *)(v1 + 152);
        McTemplateK0pqXR1qqqXR5qQR7tXR1_EtwWriteTransfer(
          (__int64)v76,
          v13,
          j,
          *(_QWORD *)(v1 + 16),
          v41,
          v74,
          v42,
          v43,
          v44,
          v75,
          v45,
          v71,
          *((_BYTE *)a1 + 104) == 0,
          v76);
      }
    }
    if ( *(_BYTE *)(v1 + 2468) )
    {
      VidSchiIndependentVidPnAdaptiveVSync((struct _VIDSCH_GLOBAL *)v1, a1, v3, v6);
    }
    else
    {
      VidSchiGlobalAdaptiveVSync((struct _VIDSCH_GLOBAL *)v1, a1, v3, v6);
    }
    if ( (*((_BYTE *)a1 + 124) & 1) == 0 )
    {
      ADAPTER_DISPLAY::SignalVerticalBlankEvent(
        *(ADAPTER_DISPLAY **)(*(_QWORD *)(v1 + 16) + 3168LL),
        *(struct DXGADAPTER **)(v1 + 16),
        v3,
        *(_QWORD *)(v5 + 44352),
        *((_BYTE *)a1 + 104) == 0);
      v17 = *(_QWORD *)(v5 + 44352);
      if ( v17 > 0xFFFFFFFF )
      {
        WdLogSingleEntry1(3LL, v17);
        WdLogGlobalForLineNumber = 7028;
      }
      v18 = *(_DWORD *)(v5 + 44352);
      DXGGLOBAL::GetGlobal();
      HOSTVMMONITORMAPPING::TriggerRemoteVsync(
        v19,
        *(struct _LUID *)(*(_QWORD *)(v1 + 16) + 412LL),
        *((_DWORD *)a1 + 28),
        v18,
        *(_QWORD *)(v5 + 44368));
    }
    HwQueueStagingList::ProcessHwQueues((HwQueueStagingList *)&v53, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( (*((_BYTE *)a1 + 124) & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(_QWORD, _QWORD))(v1 + 3336);
      if ( v20 )
      {
        v20(*(_QWORD *)(v1 + 3352), (unsigned int)v3);
      }
    }
    HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v53);
  }
}
