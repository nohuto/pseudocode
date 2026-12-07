/*
 * XREFs of ?VidSchiProcessDpcVSyncHwFlipQueue@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 * Callers:
 *     VidSchDdiNotifyDpc
 *     VidSchDdiNotifyDpcWorker
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ProcessHwQueues@HwQueueStagingList@@QEAAXPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?SignalVerticalBlankEvent@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@I_K_N@Z
 *     ?VidSchiCommitFlipQueueLogUpdate@@YAXAEAU_VIDSCH_PLANE_STATE@@IIQEAK_N@Z
 *     ?VidSchiIsExpectedVSyncCookie3@@YAHPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@QEAK@Z
 *     ?VidSchiRecordVSyncTiming@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     ?VidSchiStallingFlipEntryUnblocked@@YA_NPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAI@Z
 *     ?VidSchiSubmitNextFlipRange@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchiTraceHwFlipQueueLogUpdate@@YAXPEAU_VIDSCH_GLOBAL@@_KIIK@Z
 *     ?VidSchiUpdateInterruptTargetsForAllPlanes@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqxqqipqx_EtwWriteTransfer
 *     McTemplateK0pqXR1qqqXR5qQR7tXR1_EtwWriteTransfer
 *     McTemplateK0pqXR1qqqXR5XR1_EtwWriteTransfer
 *     memset
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiProcessVsyncCompletedFlipEntry
 */

void __fastcall VidSchiProcessDpcVSyncHwFlipQueue(struct _VIDSCH_VSYNC_COOKIE *a1)
{
  __int64 v1; // rdi
  struct _VIDSCH_VSYNC_COOKIE *v2; // rsi
  unsigned int v3; // eax
  __int64 v4; // r15
  struct _VIDSCH_PRESENT_INFO *v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned int v9; // ebx
  void (__fastcall *v10)(_QWORD, _QWORD); // rax
  unsigned int i; // ebx
  __int64 v12; // r10
  ULONG v13; // r8d
  LARGE_INTEGER *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r14
  struct _VIDSCH_PRESENT_INFO *v17; // rsi
  int v18; // r12d
  __int64 v19; // r13
  __int64 v20; // r13
  int v21; // eax
  _QWORD *v22; // rdx
  unsigned int v23; // ebx
  unsigned int v24; // r9d
  struct _VIDSCH_PRESENT_INFO *v25; // r14
  __int64 v26; // rcx
  unsigned int v27; // eax
  int v28; // edx
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v29; // r8
  unsigned __int64 v30; // rdx
  bool v31; // zf
  int v32; // r12d
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  unsigned int v36; // ebx
  __int64 v37; // r9
  _QWORD *v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rax
  _QWORD *v41; // rbx
  unsigned int v42; // edx
  __int64 v43; // r8
  bool v44[8]; // [rsp+28h] [rbp-E0h]
  __int64 v45; // [rsp+38h] [rbp-D0h]
  __int64 v46; // [rsp+40h] [rbp-C8h]
  __int64 v47; // [rsp+48h] [rbp-C0h]
  __int64 v48; // [rsp+58h] [rbp-B0h]
  __int64 v49; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v50; // [rsp+80h] [rbp-88h]
  int v51; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v52; // [rsp+88h] [rbp-80h]
  _QWORD *v53; // [rsp+90h] [rbp-78h]
  struct _VIDSCH_PRESENT_INFO *v54; // [rsp+98h] [rbp-70h]
  _QWORD *v55; // [rsp+A0h] [rbp-68h]
  struct HwQueueStagingList **v56; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v57[2]; // [rsp+B0h] [rbp-58h] BYREF
  char v58; // [rsp+C0h] [rbp-48h]
  int v59; // [rsp+C4h] [rbp-44h]
  __int64 v60; // [rsp+C8h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-38h] BYREF
  __int16 v62; // [rsp+E8h] [rbp-20h]
  __int64 v63; // [rsp+F0h] [rbp-18h]
  struct _VIDSCH_VSYNC_COOKIE *v64; // [rsp+F8h] [rbp-10h]
  struct _VIDSCH_PRESENT_INFO *v65; // [rsp+100h] [rbp-8h]
  _QWORD v66[2]; // [rsp+108h] [rbp+0h] BYREF
  int v67; // [rsp+118h] [rbp+10h]
  int v68; // [rsp+11Ch] [rbp+14h]
  __int64 v69; // [rsp+120h] [rbp+18h]
  unsigned int v70; // [rsp+128h] [rbp+20h]
  int v71; // [rsp+12Ch] [rbp+24h]
  __int64 v72; // [rsp+130h] [rbp+28h]
  __int64 v73; // [rsp+138h] [rbp+30h]
  __int64 v74; // [rsp+140h] [rbp+38h]
  __int64 v75; // [rsp+148h] [rbp+40h]
  __int64 v76; // [rsp+150h] [rbp+48h]
  unsigned int v77[4]; // [rsp+158h] [rbp+50h] BYREF
  __int128 v78; // [rsp+168h] [rbp+60h]
  __int64 v79; // [rsp+178h] [rbp+70h]
  _QWORD v80[10]; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v81[10]; // [rsp+1D8h] [rbp+D0h] BYREF
  _QWORD v82[10]; // [rsp+228h] [rbp+120h] BYREF

  v1 = *((_QWORD *)a1 + 6);
  v2 = a1;
  v64 = a1;
  v51 = 0;
  memset(v80, 0, sizeof(v80));
  v79 = 0LL;
  v3 = *(_DWORD *)(v1 + 152);
  *(_OWORD *)v77 = 0LL;
  v78 = 0LL;
  if ( v3 )
  {
    memset(v77, -1, 4LL * v3);
  }
  v4 = *((unsigned int *)v2 + 27);
  if ( (_DWORD)v4 != -1 && (unsigned int)v4 < *(_DWORD *)(v1 + 40) )
  {
    _mm_lfence();
    v5 = *(struct _VIDSCH_PRESENT_INFO **)(v1 + 8 * v4 + 3432);
    v65 = v5;
    v60 = v1 + 1984;
    LOBYTE(v49) = 0;
    v55 = 0LL;
    v62 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 1984), &LockHandle);
    LOBYTE(v62) = 1;
    v56 = (struct HwQueueStagingList **)v1;
    v57[1] = v57;
    v58 = 0;
    v57[0] = v57;
    v59 = 2;
    VidSchiRecordVSyncTiming(v2, v6);
    v7 = v1;
    if ( *(_BYTE *)(v1 + 2468) )
    {
      v7 = v1 + 4 * v4;
    }
    _InterlockedExchange((volatile __int32 *)(v7 + 2528), 0);
    if ( (*((int *)v5 + 1) >= 4 || *(_BYTE *)(v1 + 156)) && *((_DWORD *)v2 + 4) == 18 )
    {
      if ( *((_QWORD *)v5 + 4) )
      {
        for ( i = 0; i < *((_DWORD *)v2 + 32); ++i )
        {
          v12 = *((unsigned int *)v2 + i + 33);
          v13 = *((_DWORD *)v2 + i + 43);
          v14 = (LARGE_INTEGER *)((char *)v5 + 304 * v12 + 152);
          if ( v14[28].LowPart != v13 )
          {
            VidSchiCommitFlipQueueLogUpdate(v14, v12, v13, v77, 1);
          }
        }
      }
      v15 = *((unsigned int *)v2 + 29);
      v16 = v4;
      v17 = *(struct _VIDSCH_PRESENT_INFO **)(v1 + 8 * v4 + 3432);
      v18 = -1;
      v54 = v17;
      v50 = v15;
      while ( v18 != *(_DWORD *)(v1 + 152) )
      {
        v19 = *(_QWORD *)(v1 + 8 * v16 + 3432);
        if ( v18 == -1 )
        {
          v20 = *(_QWORD *)(v19 + 32);
        }
        else
        {
          v20 = *(_QWORD *)(v19 + 8LL * v18 + 40);
        }
        if ( v20 )
        {
          v21 = *(_DWORD *)(v20 + 72);
          v22 = 0LL;
          HIDWORD(v49) = 0;
          v23 = *(_DWORD *)(v20 + 68);
          v24 = 0;
          v53 = 0LL;
          v52 = 0;
          if ( v23 != (((_BYTE)v21 + 1) & 0x3F) )
          {
            v25 = v54;
            while ( 1 )
            {
              v26 = v20 + 1400LL * v23 + 120;
              v63 = v26;
              v27 = *(_DWORD *)(v26 + 1052);
              if ( v27 > 0xC || (v28 = 4673, !_bittest(&v28, v27)) )
              {
                if ( v27 != 5 && v27 != 15
                  || (_DWORD)v15 && (_DWORD)v15 != *(_DWORD *)(v26 + 1080)
                  || !(unsigned int)VidSchiIsExpectedVSyncCookie3(
                                      (struct _VIDSCH_GLOBAL *)v1,
                                      v25,
                                      (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v20 + 1400LL * v23 + 120),
                                      v77) )
                {
LABEL_41:
                  v22 = v53;
                  v16 = v4;
                  v24 = v52;
                  v17 = v54;
                  break;
                }
                LODWORD(v15) = v50;
                v52 = v23;
                v53 = *(_QWORD **)(v63 + 1040);
                v55 = v53;
              }
              v23 = ((_BYTE)v23 + 1) & 0x3F;
              if ( v23 == (((unsigned __int8)*(_DWORD *)(v20 + 72) + 1) & 0x3F) )
              {
                goto LABEL_41;
              }
            }
          }
          if ( v22 )
          {
            v40 = *((_QWORD *)v17 + 5544);
            v68 = 0;
            v71 = 0;
            v72 = v40;
            v73 = *((_QWORD *)v17 + 5546);
            v74 = *((_QWORD *)v17 + 5545);
            v75 = *((_QWORD *)v17 + 5547);
            v76 = *((_QWORD *)v17 + 5548);
            v66[1] = v22;
            v70 = v24;
            v66[0] = v1;
            v67 = v4;
            v69 = v20;
            VidSchiProcessVsyncCompletedFlipEntry(&v56, (__int64)v66, (__int64)v80, &v51, (_DWORD *)&v49 + 1, &v49);
            v41 = v53;
            VidSchiCheckPendingDeviceCommand(v53);
            v42 = -HIDWORD(v49);
            v43 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v41[5] + 32LL) + 8LL * *(unsigned int *)(v41[4] + 4LL))
                            + 8 * v16
                            + 88);
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v1 + 8 * v16 + 6712) + 8LL), -HIDWORD(v49));
            **(_DWORD **)(v1 + 8 * v16 + 6712) += HIDWORD(v49);
            _InterlockedAdd((volatile signed __int32 *)(v43 + 8), v42);
            *(_DWORD *)v43 += HIDWORD(v49);
          }
        }
        v15 = v50;
        ++v18;
      }
      v2 = v64;
      v5 = v65;
      if ( bTracingEnabled )
      {
        v30 = *((_QWORD *)v64 + 11);
        if ( v30 > 0xFFFFFFFF )
        {
          WdLogSingleEntry1(3LL, v30);
          WdLogGlobalForLineNumber = 7028;
        }
        v31 = (*((_BYTE *)v2 + 124) & 1) == 0;
        v32 = *((_DWORD *)v2 + 22);
        v50 = v32;
        if ( v31 && Microsoft_Windows_DxgKrnlEnableBits < 0 )
        {
          v38 = v55;
          if ( v55 )
          {
            v39 = *(unsigned int *)(v1 + 2800);
            if ( v55[1] )
            {
              v38 = (_QWORD *)v55[1];
            }
          }
          else
          {
            v38 = 0LL;
            v39 = 0LL;
          }
          *(_DWORD *)v44 = *((_DWORD *)v2 + 28);
          McTemplateK0pqxqqipqx_EtwWriteTransfer(
            v39,
            v30,
            v15,
            *(_QWORD *)(v1 + 16),
            *(_QWORD *)v44,
            *((_QWORD *)v2 + 16),
            *((_DWORD *)v2 + 27),
            v32,
            *((_QWORD *)v2 + 7),
            v38,
            v39,
            v80[0]);
        }
        if ( *((_DWORD *)v2 + 4) == 18 )
        {
          memset(v82, 0, sizeof(v82));
          memset(v81, 0, sizeof(v81));
          v36 = 0;
          if ( *((_DWORD *)v2 + 32) )
          {
            do
            {
              v37 = *((unsigned int *)v2 + v36 + 33);
              v34 = 304 * v37;
              v31 = (byte_140082204 & 4) == 0;
              v82[v37] = *((_QWORD *)v5 + 38 * v37 + 50);
              v81[v37] = *((_QWORD *)v5 + 38 * v37 + 53);
              if ( !v31 && v77[v37] != -1 )
              {
                VidSchiTraceHwFlipQueueLogUpdate((struct _VIDSCH_GLOBAL *)v1, *((_QWORD *)v2 + 11), v4, v37, v77[v37]);
              }
              ++v36;
            }
            while ( v36 < *((_DWORD *)v2 + 32) );
            v32 = v50;
          }
          if ( (*((_BYTE *)v2 + 124) & 1) != 0 )
          {
            if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
            {
              LODWORD(v47) = v51;
              LODWORD(v46) = v32;
              LODWORD(v45) = *((_DWORD *)v2 + 27);
              *(_DWORD *)v44 = *(_DWORD *)(v1 + 152);
              McTemplateK0pqXR1qqqXR5XR1_EtwWriteTransfer(
                v34,
                v33,
                v35,
                *(_QWORD *)(v1 + 16),
                *(_QWORD *)v44,
                v82,
                v45,
                v46,
                v47,
                v80,
                v81);
            }
          }
          else if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
          {
            LODWORD(v48) = 0;
            LODWORD(v47) = v51;
            LODWORD(v46) = v32;
            LODWORD(v45) = *((_DWORD *)v2 + 27);
            *(_DWORD *)v44 = *(_DWORD *)(v1 + 152);
            McTemplateK0pqXR1qqqXR5qQR7tXR1_EtwWriteTransfer(
              (__int64)v81,
              v33,
              v35,
              *(_QWORD *)(v1 + 16),
              *(_QWORD *)v44,
              v82,
              v45,
              v46,
              v47,
              v80,
              v48,
              0LL,
              *((_BYTE *)v2 + 104) == 0,
              v81,
              v49);
          }
        }
      }
      v29 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)*((_QWORD *)v5 + 15);
      if ( v29 && VidSchiStallingFlipEntryUnblocked((struct _VIDSCH_GLOBAL *)v1, v5, v29, 0LL) )
      {
        *((_QWORD *)v5 + 15) = 0LL;
      }
      VidSchiSubmitNextFlipRange((struct HwQueueStagingList *)&v56, (struct _VIDSCH_GLOBAL *)v1, v4);
    }
    VidSchiUpdateInterruptTargetsForAllPlanes((struct _VIDSCH_GLOBAL *)v1, v4);
    HwQueueStagingList::ProcessHwQueues((HwQueueStagingList *)&v56, 0LL);
    if ( (_BYTE)v62 )
    {
      if ( HIBYTE(v62) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      else
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      LOBYTE(v62) = 0;
    }
    if ( (*((_BYTE *)v2 + 124) & 1) == 0 )
    {
      ADAPTER_DISPLAY::SignalVerticalBlankEvent(
        *(ADAPTER_DISPLAY **)(*(_QWORD *)(v1 + 16) + 3168LL),
        *(struct DXGADAPTER **)(v1 + 16),
        v4,
        *((_QWORD *)v5 + 5544),
        *((_BYTE *)v2 + 104) == 0);
      v8 = *((_QWORD *)v5 + 5544);
      if ( v8 > 0xFFFFFFFF )
      {
        WdLogSingleEntry1(3LL, v8);
        WdLogGlobalForLineNumber = 7028;
      }
      v9 = *((_DWORD *)v5 + 11088);
      DXGGLOBAL::GetGlobal();
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
        *(_QWORD *)(*(_QWORD *)(v1 + 16) + 412LL),
        *((unsigned int *)v2 + 28),
        v9,
        *((_QWORD *)v5 + 5546));
      v10 = *(void (__fastcall **)(_QWORD, _QWORD))(v1 + 3336);
      if ( v10 )
      {
        v10(*(_QWORD *)(v1 + 3352), (unsigned int)v4);
      }
    }
    HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v56);
    if ( (_BYTE)v62 )
    {
      if ( HIBYTE(v62) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      else
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
  }
}
