/*
 * XREFs of VidSchiSetFlipDevice
 * Callers:
 *     ?VidSchFlushQueuePacketsInternal@@YAXPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_PACKET_TYPE@@IE_N@Z
 *     ?VidSchValidatePresentFlags@@YAJPEAUVIDSCH_SUBMIT_DATA2@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_SUBMIT_FLAGS@@@Z
 *     VidSchiClearFlipDevice
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDSCH_FLIP_QUEUE@@QEAAPEAXI@Z
 *     ?DdiSetFlipQueueLogBuffer@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETFLIPQUEUELOGBUFFER@@@Z
 *     ?GetFlipQueue@VIDSCH_FLIP_QUEUE_ITERATOR@@QEAAPEAUVIDSCH_FLIP_QUEUE@@XZ
 *     ?GetFlipQueueRef@VIDSCH_FLIP_QUEUE_ITERATOR@@QEAAPEAPEAUVIDSCH_FLIP_QUEUE@@XZ
 *     ?InitializeFlipQueueEntry@_VIDSCH_FLIP_QUEUE_ENTRY@@QEAAJPEAU_VIDSCH_GLOBAL@@@Z
 *     ?IsMockDriverStateEnabled@DXGADAPTER@@QEAA_NXZ
 *     ?ValidateMockDriverState@DXGADAPTER@@QEAAXW4_MOCKDRIVERSTATE_VIOLATION@@PEBX@Z
 *     ?VidSchiSubmitDisablePlanesFlip@@YAJPEAU_VIDSCH_DEVICE@@I@Z
 *     ?VidSchiUnreferenceDisplayingAllocations@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@G@Z
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     VidSchControlVSyncDevice
 *     VidSchiClearPeriodicFrameNotifications
 *     VidSchiCompletePendingFlip
 *     VidSchiFlushPendingFlips
 *     VidSchIsVSyncAvailable
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchiSetFlipDevice(
        struct _VIDSCH_GLOBAL *a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        int a5,
        char a6,
        char a7)
{
  __int64 v7; // r12
  int v8; // r13d
  int v10; // r15d
  __int64 v12; // rdi
  int v13; // r14d
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  struct _VIDSCH_GLOBAL *v18; // rdx
  struct _VIDSCH_GLOBAL *v19; // r13
  int v20; // r12d
  __int16 v21; // r9
  __int64 v22; // r14
  int j; // esi
  __int64 v24; // rax
  __int64 v25; // rcx
  VIDSCH_FLIP_QUEUE *v26; // rcx
  __int64 v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rax
  int v30; // ecx
  __int64 v31; // rdx
  void *v32; // rax
  _DWORD *v33; // rax
  __int64 v34; // r9
  _DWORD *v35; // r14
  bool v36; // zf
  PVOID v37; // rdx
  unsigned int i; // r14d
  VIDSCH_FLIP_QUEUE *FlipQueue; // rax
  _QWORD *v40; // rsi
  __int64 v41; // rcx
  _QWORD *v42; // rax
  char *v43; // rbx
  __int64 v44; // rax
  __int64 v45; // r9
  int v46; // esi
  char v47; // cl
  int v48; // eax
  __int64 v49; // rax
  __int64 v50; // rcx
  unsigned int k; // esi
  __int64 v52; // r15
  void *v53; // r12
  ADAPTER_RENDER *v54; // rcx
  PVOID BackTrace; // [rsp+30h] [rbp-91h] BYREF
  struct _VIDSCH_GLOBAL *v56; // [rsp+38h] [rbp-89h] BYREF
  unsigned int v57; // [rsp+40h] [rbp-81h]
  int v58; // [rsp+44h] [rbp-7Dh]
  unsigned __int64 v59; // [rsp+50h] [rbp-71h] BYREF
  __int128 v60; // [rsp+58h] [rbp-69h] BYREF
  unsigned int *v61; // [rsp+68h] [rbp-59h]
  int *v62; // [rsp+70h] [rbp-51h]
  __int64 v63; // [rsp+78h] [rbp-49h]
  PVOID v64; // [rsp+80h] [rbp-41h]
  char v65; // [rsp+88h] [rbp-39h]
  int v66; // [rsp+89h] [rbp-38h]
  __int16 v67; // [rsp+8Dh] [rbp-34h]
  char v68; // [rsp+8Fh] [rbp-32h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-31h] BYREF
  struct _VIDSCH_GLOBAL *v70; // [rsp+A8h] [rbp-19h] BYREF
  _QWORD v71[2]; // [rsp+B0h] [rbp-11h] BYREF
  char v72; // [rsp+C0h] [rbp-1h]
  int v73; // [rsp+C4h] [rbp+3h]
  PERESOURCE Resource; // [rsp+C8h] [rbp+7h]
  unsigned int v75; // [rsp+110h] [rbp+4Fh]
  unsigned int v76; // [rsp+118h] [rbp+57h] BYREF
  int v77; // [rsp+128h] [rbp+67h] BYREF

  v76 = a2;
  v7 = a4;
  v8 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v75 = 0;
  v10 = 1;
  v12 = *((_QWORD *)a1 + a2 + 429);
  v13 = 0;
  Resource = (PERESOURCE)((char *)a1 + 1032);
  ExAcquireResourceExclusiveLite((PERESOURCE)((char *)a1 + 1032), 1u);
  WdLogSingleEntry3(4LL, a3, v76, v7);
  WdLogGlobalForLineNumber = 23191;
  if ( (_DWORD)v7 )
  {
    v16 = *(_QWORD *)(v12 + 16);
    if ( v16 )
    {
      if ( v16 == a3 && *(_DWORD *)(v12 + 4) == (_DWORD)v7 )
      {
        goto LABEL_5;
      }
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 0x10000LL, (__int64)a1, a3, v76);
      WdLogGlobalForLineNumber = 906;
LABEL_89:
      *(_QWORD *)BackTrace = v34;
LABEL_49:
      v13 = -1073741801;
      v57 = v76;
      v56 = a1;
      while ( 1 )
      {
        v58 = v10;
        if ( v10 == *((_DWORD *)a1 + 38) )
        {
          break;
        }
        FlipQueue = VIDSCH_FLIP_QUEUE_ITERATOR::GetFlipQueue((VIDSCH_FLIP_QUEUE_ITERATOR *)&v56);
        if ( FlipQueue )
        {
          VIDSCH_FLIP_QUEUE::`scalar deleting destructor'(FlipQueue);
          *VIDSCH_FLIP_QUEUE_ITERATOR::GetFlipQueueRef((VIDSCH_FLIP_QUEUE_ITERATOR *)&v56) = 0LL;
        }
        ++v10;
      }
      goto LABEL_58;
    }
    if ( (int)v7 >= 4 || *((_BYTE *)a1 + 156) )
    {
      if ( !VidSchIsVSyncAvailable((__int64)a1, v76) )
      {
        v13 = -1073741823;
        goto LABEL_67;
      }
      v13 = VidSchControlVSyncDevice(a3, 1u, 1, v76);
      if ( v13 < 0 )
      {
        goto LABEL_67;
      }
    }
    if ( (int)v7 >= 3 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 248, &LockHandle);
      v29 = v76;
      v10 = -1;
      v75 = v76;
      v30 = -1;
      while ( 1 )
      {
        v8 = v13;
        v77 = v30;
        if ( v30 == *((_DWORD *)a1 + 38) )
        {
          break;
        }
        v31 = *((_QWORD *)a1 + v29 + 429);
        if ( v30 == v10 )
        {
LABEL_56:
          v32 = (void *)(v31 + 32);
        }
        else
        {
          v32 = (void *)(v31 + 8 * (v30 + 5LL));
        }
        BackTrace = v32;
        v33 = operator new(0x15E78uLL, 0x39616956u, POOL_FLAG_NON_PAGED);
        v34 = 0LL;
        v35 = v33;
        if ( !v33 )
        {
          goto LABEL_89;
        }
        v36 = v77 == v10;
        v33[21] = v77;
        *((_QWORD *)v33 + 7) = 0LL;
        *((_QWORD *)v33 + 8) = 0LL;
        *((_BYTE *)v33 + 80) = v36;
        *((_QWORD *)v33 + 9) = 0LL;
        *((_QWORD *)v33 + 11) = 0LL;
        *((_QWORD *)v33 + 12) = 0LL;
        *((_QWORD *)v33 + 13) = 0LL;
        v33[28] = 0;
        memset(v33 + 30, 0, 0x15E00uLL);
        v37 = BackTrace;
        *(_OWORD *)v35 = 0LL;
        *((_OWORD *)v35 + 1) = 0LL;
        *((_OWORD *)v35 + 2) = 0LL;
        *((_QWORD *)v35 + 6) = 0LL;
        *(_QWORD *)v37 = v35;
        for ( i = 0; i < 0x40; ++i )
        {
          if ( (int)_VIDSCH_FLIP_QUEUE_ENTRY::InitializeFlipQueueEntry(
                      (_VIDSCH_FLIP_QUEUE_ENTRY *)(*(_QWORD *)v37 + 120LL + 1400LL * i),
                      a1) < 0 )
          {
            goto LABEL_49;
          }
          v37 = BackTrace;
        }
        v13 = v8;
        v30 = v77 + 1;
        *(_DWORD *)(*(_QWORD *)v37 + 76LL) = 63;
        v29 = v75;
      }
      *(_BYTE *)(v12 + 8) = a6;
      *(_DWORD *)(v12 + 4) = v7;
      *(_QWORD *)(v12 + 16) = a3;
LABEL_58:
      v40 = (_QWORD *)(a3 + 104);
      v41 = *v40;
      if ( *(_QWORD **)(*v40 + 8LL) != v40
        || (v42 = (_QWORD *)v40[1], (_QWORD *)*v42 != v40)
        || (*v42 = v41,
            v43 = (char *)a1 + 352,
            *(_QWORD *)(v41 + 8) = v42,
            v44 = *(_QWORD *)v43,
            *(char **)(*(_QWORD *)v43 + 8LL) != v43) )
      {
        __fastfail(3u);
      }
      *v40 = v44;
      v40[1] = v43;
      *(_QWORD *)(v44 + 8) = v40;
      *(_QWORD *)v43 = v40;
      goto LABEL_68;
    }
LABEL_67:
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 248, &LockHandle);
    *(_BYTE *)(v12 + 8) = a6;
    *(_DWORD *)(v12 + 4) = v7;
    *(_QWORD *)(v12 + 16) = a3;
LABEL_68:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_5;
  }
  if ( !a3 || a3 == *(_QWORD *)(v12 + 16) )
  {
    if ( (byte_140082201 & 1) != 0 )
    {
      if ( a3 )
      {
        v45 = *(_QWORD *)(a3 + 8);
        if ( !v45 )
        {
          v45 = a3;
        }
      }
      else
      {
        v45 = 0LL;
      }
      McTemplateK0pq_EtwWriteTransfer(v14, &EventClearFlipDevice, v15, v45, v76);
    }
    VidSchiClearPeriodicFrameNotifications((__int64)a1, v76, v15);
    LODWORD(v7) = (_DWORD)a1 + 1984;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 248, &LockHandle);
    v10 = a5;
    v70 = a1;
    v71[1] = v71;
    v72 = 0;
    v71[0] = v71;
    v73 = 2;
    VidSchiCompletePendingFlip((struct HwQueueStagingList *)&v70, (__int64)a1, v76, a5);
    HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v70);
    if ( v10 == 6 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      VidSchiFlushPendingFlips(a1, v12, v76);
      if ( a7 )
      {
        if ( (unsigned int)VidSchiSubmitDisablePlanesFlip((struct _VIDSCH_DEVICE *)a3, v76) == -1073741267
          && !*(_BYTE *)(v12 + 78948) )
        {
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 281LL, 61441LL, (__int64)a1, v76, 0LL);
          WdLogGlobalForLineNumber = 906;
          goto LABEL_56;
        }
        VidSchiFlushPendingFlips(a1, v12, v76);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 248, &LockHandle);
    }
    if ( DXGADAPTER::IsMockDriverStateEnabled(*((DXGADAPTER **)a1 + 2)) && v10 != 9 )
    {
      BackTrace = 0LL;
      RtlCaptureStackBackTrace(2u, 1u, &BackTrace, 0LL);
      LOWORD(v46) = *(_WORD *)(v12 + 44296);
      while ( (_WORD)v46 )
      {
        v77 = 0;
        v47 = -1;
        v36 = !_BitScanForward((unsigned int *)&v48, (unsigned __int16)v46);
        if ( !v36 )
        {
          v47 = v48;
        }
        v49 = (unsigned int)v47;
        v50 = *((_QWORD *)a1 + 2);
        v77 = v49;
        v56 = *(struct _VIDSCH_GLOBAL **)((v49 << 12) + v12 + 3336);
        *(_DWORD *)((char *)&v60 + 9) = 0;
        *(_WORD *)((char *)&v60 + 13) = 0;
        HIBYTE(v60) = 0;
        v66 = 0;
        v67 = 0;
        v68 = 0;
        *(_QWORD *)&v60 = &v56;
        v61 = &v76;
        v62 = &v77;
        v64 = BackTrace;
        v59 = 1LL;
        v65 = 0;
        BYTE8(v60) = 1;
        v63 = 0LL;
        DXGADAPTER::ValidateMockDriverState(v50, 0LL, (__int64)&v59);
        v46 = (unsigned __int16)v46 & ~(1 << v77);
      }
    }
    v19 = *(struct _VIDSCH_GLOBAL **)(v12 + 16);
    v20 = *(_DWORD *)(v12 + 4);
    v21 = *(_WORD *)(v12 + 44296);
    *((_QWORD *)&v60 + 1) = &v60;
    v56 = v19;
    *(_QWORD *)&v60 = &v60;
    v77 = v20;
    v59 = (unsigned __int64)a1;
    LOBYTE(v61) = 0;
    HIDWORD(v61) = 2;
    VidSchiUnreferenceDisplayingAllocations(
      (struct HwQueueStagingList ***)&v59,
      v18,
      (struct _VIDSCH_PRESENT_INFO *)v12,
      v21);
    HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v59);
    v22 = v76;
    for ( j = -1; j != *((_DWORD *)a1 + 38); ++j )
    {
      v24 = *((_QWORD *)a1 + v22 + 429);
      if ( j == -1 )
      {
        v25 = *(_QWORD *)(v24 + 32);
      }
      else
      {
        v25 = *(_QWORD *)(v24 + 8LL * j + 40);
      }
      if ( v25 )
      {
        if ( j == -1 )
        {
          v26 = *(VIDSCH_FLIP_QUEUE **)(v24 + 32);
        }
        else
        {
          v26 = *(VIDSCH_FLIP_QUEUE **)(v24 + 8LL * j + 40);
        }
        if ( v26 )
        {
          VIDSCH_FLIP_QUEUE::`scalar deleting destructor'(v26);
        }
        v27 = *((_QWORD *)a1 + v22 + 429);
        if ( j == -1 )
        {
          v28 = (_QWORD *)(v27 + 32);
        }
        else
        {
          v28 = (_QWORD *)(v27 + 8LL * j + 40);
        }
        *v28 = 0LL;
      }
    }
    *(_BYTE *)(v12 + 8) = a6;
    *(_DWORD *)(v12 + 4) = 0;
    *(_QWORD *)(v12 + 16) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v13 = 0;
    if ( *((_BYTE *)a1 + 59) )
    {
      for ( k = 0; k < *((_DWORD *)a1 + 38); ++k )
      {
        v52 = 304LL * k;
        v53 = *(void **)(v52 + v12 + 448);
        if ( v53 )
        {
          *(_QWORD *)(v52 + v12 + 448) = 0LL;
          v54 = (ADAPTER_RENDER *)*((_QWORD *)a1 + 1);
          v60 = 0LL;
          v59 = __PAIR64__(k, v76);
          ADAPTER_RENDER::DdiSetFlipQueueLogBuffer(v54, (const struct _DXGKARG_SETFLIPQUEUELOGBUFFER *)&v59);
          *(_DWORD *)(v52 + v12 + 376) = 0;
          ExFreePoolWithTag(v53, 0);
        }
      }
    }
    if ( v56 && (v77 >= 4 || *((_BYTE *)a1 + 156)) )
    {
      v13 = VidSchControlVSyncDevice((__int64)v56, 1u, 0, v76);
    }
  }
LABEL_5:
  ExReleaseResourceLite(Resource);
  return (unsigned int)v13;
}
