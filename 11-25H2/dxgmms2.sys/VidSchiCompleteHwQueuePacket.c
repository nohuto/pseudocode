/*
 * XREFs of ?VidSchiCompleteHwQueuePacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 * Callers:
 *     ?SubmitPagingToHwQueue@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?SubmitRenderToHwQueue@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiReleasePacketToGpu@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiRundownHardwarePacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAUVIDSCH_HW_QUEUE@@@Z
 *     ?VidSchiSubmitHwQueueMmIoFlipCommand@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiUnwaitNodeHwQueueProgress@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_NODE@@@Z
 * Callees:
 *     ??EVIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAAXXZ
 *     ?DdiNotifyFocusPresent@ADAPTER_RENDER@@QEAAJXZ
 *     ?VidMmReleaseDmaBuffer@@YAXPEAUVIDMM_DMA_BUFFER@@_N@Z
 *     ?VidSchiFreeCompletedHwQueuePacket@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiIsFocusHwContext@@YA_NPEAUVIDSCH_HW_CONTEXT@@@Z
 *     ?VidSchiUnreferencePrimaryAllocations@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@II_N3@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pp_EtwWriteTransfer
 *     VidMmUnreferenceDmaBuffer
 *     VidSchiFlushPendingTokenList
 *     VidSchiReleaseSyncObjectReference
 *     VidSchiSignalRegisteredEvent
 *     VidSchiSubmitPresentHistoryToken
 */

void __fastcall VidSchiCompleteHwQueuePacket(struct HwQueueStagingList ***a1, unsigned __int64 a2, char a3)
{
  char v3; // si
  __int64 v4; // r8
  unsigned __int64 v5; // r13
  __int64 v6; // r12
  __int64 v7; // r14
  __int64 i; // rcx
  __int64 v9; // rdi
  __int64 v10; // r15
  int v11; // eax
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  bool v14; // zf
  int v15; // eax
  char v16; // cl
  int v17; // r9d
  unsigned int v18; // r14d
  unsigned int v19; // eax
  unsigned int v20; // r12d
  int v21; // edx
  int v22; // edi
  __int64 v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // rdi
  _KEVENT *v26; // rdi
  KIRQL v27; // r14
  _KEVENT *v28; // rsi
  unsigned int v29; // eax
  int v30; // ecx
  unsigned int j; // edi
  __int64 v32; // rsi
  __int64 v33; // rax
  __int64 v34; // rax
  int v35; // ecx
  BOOL v36; // eax
  struct HwQueueStagingList *v37; // rdx
  struct HwQueueStagingList **v38; // r8
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // r10
  unsigned int v42; // r9d
  int v43; // eax
  char v44; // cl
  int v45; // eax
  unsigned int v46; // edi
  int v47; // eax
  char v48; // si
  __int64 v49; // r10
  __int64 v50; // r11
  __int64 v51; // r8
  __int64 v52; // rax
  __int64 v53; // rdx
  int v54; // eax
  int v55; // eax
  __int64 v56; // rax
  _KEVENT *v57; // rdi
  KIRQL v58; // r14
  _KEVENT *v59; // rsi
  int Flink; // ecx
  BOOL v61; // eax
  __int64 v62; // rcx
  LARGE_INTEGER PerformanceCounter; // rcx
  signed __int64 v64; // rax
  __int64 v65; // r10
  unsigned __int64 v66; // r9
  unsigned __int64 v67; // rax
  unsigned __int64 v68; // r8
  unsigned int v69; // eax
  char v70; // al
  __int64 v71; // rcx
  int v72; // eax
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r9
  __int64 v77; // rsi
  void *v78; // rcx
  void *v79; // rcx
  _KEVENT *v80; // rdi
  KIRQL v81; // r14
  _KEVENT *v82; // rsi
  int v83; // ecx
  BOOL v84; // eax
  _KEVENT *v85; // rdi
  KIRQL v86; // r14
  _KEVENT *v87; // rsi
  int v88; // ecx
  BOOL v89; // eax
  _KEVENT *v90; // rdi
  KIRQL v91; // r14
  _KEVENT *v92; // rsi
  int v93; // ecx
  BOOL v94; // eax
  __int64 v95; // r9
  __int64 v96; // rcx
  __int64 v97; // rax
  int v99; // [rsp+44h] [rbp-BCh]
  int v100; // [rsp+48h] [rbp-B8h]
  __int64 v101; // [rsp+50h] [rbp-B0h]
  __int64 v102; // [rsp+58h] [rbp-A8h]
  int v103; // [rsp+60h] [rbp-A0h]
  __int64 v104; // [rsp+68h] [rbp-98h]
  __int64 v105; // [rsp+70h] [rbp-90h]
  __int64 v107; // [rsp+98h] [rbp-68h]
  _QWORD v108[2]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v109; // [rsp+B0h] [rbp-50h]
  unsigned int v110; // [rsp+B4h] [rbp-4Ch]
  int v111; // [rsp+B8h] [rbp-48h]
  unsigned int v112; // [rsp+BCh] [rbp-44h]
  unsigned int v113; // [rsp+C0h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE v114; // [rsp+C8h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v115; // [rsp+E0h] [rbp-20h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-8h] BYREF
  _KLOCK_QUEUE_HANDLE v117; // [rsp+110h] [rbp+10h] BYREF
  _KLOCK_QUEUE_HANDLE v118; // [rsp+128h] [rbp+28h] BYREF
  _KLOCK_QUEUE_HANDLE v119; // [rsp+140h] [rbp+40h] BYREF
  __int128 v120; // [rsp+158h] [rbp+58h] BYREF
  __int64 v121; // [rsp+168h] [rbp+68h]
  int v122; // [rsp+170h] [rbp+70h]

  v3 = a3;
  v4 = *(_QWORD *)(a2 + 96);
  v5 = a2;
  v105 = v4;
  v100 = 0;
  v6 = *(_QWORD *)(v4 + 40);
  v107 = v6;
  v99 = 0;
  v103 = 0;
  v7 = *(_QWORD *)(v6 + 8);
  i = *(_QWORD *)(v6 + 16);
  v102 = i;
  v101 = v7;
  v9 = *(_QWORD *)(v7 + 40);
  v10 = *(_QWORD *)(v7 + 32);
  v104 = v9;
  if ( (*(_DWORD *)(a2 + 64) & 0x20) != 0 && (byte_140082201 & 1) != 0 )
  {
    v74 = *(_QWORD *)(a2 + 88);
    if ( v74 )
    {
      v75 = *(_QWORD *)(v74 + 56);
      if ( !v75 || (*(_DWORD *)(v74 + 112) & 0x40) != 0 )
      {
        v75 = v74;
      }
    }
    else
    {
      v75 = *(_QWORD *)(v4 + 48);
      if ( !v75 )
      {
        v75 = v4;
      }
    }
    McTemplateK0pp_EtwWriteTransfer(v75, &AbortQueuePacket, v4, v5, v75);
    v4 = v105;
    i = v102;
  }
  v11 = *(_DWORD *)(v5 + 48);
  if ( v11 )
  {
    if ( v11 == 8 )
    {
      if ( (byte_140082201 & 1) != 0 )
      {
        v95 = *(_QWORD *)(*(_QWORD *)(v5 + 96) + 48LL);
        if ( !v95 )
        {
          v95 = *(_QWORD *)(v5 + 96);
        }
        McTemplateK0pp_EtwWriteTransfer(*(_QWORD *)(v5 + 768), &EventDmaCompleteByGpu, v4, v95, *(_QWORD *)(v5 + 768));
      }
      --*(_DWORD *)(v105 + 152);
      _InterlockedIncrement64((volatile signed __int64 *)(v102 + 1752));
      if ( (*(_DWORD *)(v5 + 752) & 0x100) != 0 )
      {
        VidMmReleaseDmaBuffer(*(struct VIDMM_DMA_BUFFER **)(v5 + 760), 1);
      }
    }
    else if ( v11 == 3 )
    {
      v108[0] = v10;
      v12 = *(_DWORD *)(v5 + 1352);
      a2 = v12 & 0x3FF;
      v108[1] = v5 + 1352;
      v109 = v12 & 0x3FF;
      if ( *(_BYTE *)(v10 + 156) )
      {
        v13 = (v12 >> 10) & 0x3FF;
        v110 = v13;
      }
      else
      {
        v13 = 0;
        v110 = 0;
      }
      v14 = !_BitScanForward((unsigned int *)&v15, a2);
      v16 = -1;
      v111 = 0;
      v17 = 0;
      if ( !v14 )
      {
        v16 = v15;
      }
      v18 = v16;
      i = 0xFFFFFFFFLL;
      v14 = !_BitScanForward(&v19, v13);
      v112 = v18;
      if ( !v14 )
      {
        i = v19;
      }
      v20 = (char)i;
      v113 = (char)i;
      while ( (_DWORD)a2 || v13 )
      {
        v77 = v5 + 1352 + v17 * ((8 * *(_DWORD *)(v5 + 1360) + 231) & 0xFFFFFFF8);
        v78 = *(void **)(v77 + 208);
        if ( v78 )
        {
          VidSchiReleaseSyncObjectReference(v78);
          *(_QWORD *)(v77 + 208) = 0LL;
        }
        v79 = *(void **)(v77 + 224);
        if ( v79 && v18 < v20 )
        {
          VidSchiReleaseSyncObjectReference(v79);
          *(_QWORD *)(v77 + 224) = 0LL;
        }
        VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::operator++((unsigned int *)v108);
        v13 = v110;
        a2 = v109;
        v20 = v113;
        v18 = v112;
        v17 = v111;
      }
      v6 = v107;
      v7 = v101;
      v3 = a3;
LABEL_15:
      v9 = v104;
    }
  }
  else
  {
    if ( (byte_140082201 & 1) != 0 )
    {
      v76 = *(_QWORD *)(*(_QWORD *)(v5 + 96) + 48LL);
      if ( !v76 )
      {
        v76 = *(_QWORD *)(v5 + 96);
      }
      McTemplateK0pp_EtwWriteTransfer(*(_QWORD *)(v5 + 1248), &EventDmaCompleteByGpu, v4, v76, *(_QWORD *)(v5 + 1248));
      v4 = v105;
      i = v102;
    }
    --*(_DWORD *)(v4 + 152);
    _InterlockedIncrement64((volatile signed __int64 *)(i + 1752));
    v24 = *(_QWORD *)(v5 + 760);
    if ( v24 )
    {
      VidMmUnreferenceDmaBuffer(v24, 0);
      if ( (*(_DWORD *)(v5 + 72) & 0x100) != 0 )
      {
        VidMmReleaseDmaBuffer(*(struct VIDMM_DMA_BUFFER **)(v5 + 760), 0);
      }
    }
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v5 + 952); i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= 0x10 )
      {
        break;
      }
      a2 = *(_QWORD *)(v5 + 8LL * (unsigned int)i + 960);
      *(_QWORD *)(v5 + 8LL * (unsigned int)i + 960) = 0LL;
      if ( a2 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 104));
      }
    }
    if ( (*(_DWORD *)(v5 + 80) & 0x80u) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 868));
      v25 = *(_QWORD *)(v10 + 8LL * *(unsigned int *)(v5 + 168) + 3432);
      if ( _InterlockedExchange((volatile __int32 *)(v25 + 44420), 0) )
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v64 = _InterlockedCompareExchange64((volatile signed __int64 *)(v25 + 44432), 0LL, 0LL);
        v65 = *(_QWORD *)(v25 + 44304);
        v66 = v64;
        v67 = PerformanceCounter.QuadPart - v65;
        if ( v66 )
        {
          if ( v67 > v66 )
          {
            v68 = v67 / v66;
            if ( (unsigned int)(v67 / v66) )
            {
              PerformanceCounter.QuadPart = v65 + v68 * v66;
            }
            if ( (_DWORD)v68 )
            {
              *(_QWORD *)(v25 + 44312) += (unsigned int)v68;
              v69 = *(_DWORD *)(v25 + 44416) + 1;
              *(_DWORD *)(v25 + 44416) = v69;
              if ( v69 < *(_DWORD *)(v25 + 83092) )
              {
                v70 = 1;
              }
              else
              {
                *(_DWORD *)(v25 + 44328) += v68;
                v70 = 0;
                *(_DWORD *)(v25 + 44416) = 0;
                *(LARGE_INTEGER *)(v25 + 44320) = PerformanceCounter;
              }
              *(_BYTE *)(v25 + 44344) = v70;
              *(LARGE_INTEGER *)(v25 + 44304) = PerformanceCounter;
              if ( *(_BYTE *)(v25 + 8) )
              {
                if ( !*(_BYTE *)(v10 + 156) )
                {
                  v71 = *(_QWORD *)(v10 + 8);
                  v121 = 0LL;
                  v122 = 0;
                  v120 = 0LL;
                  v72 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int128 *))DxgCoreInterface[64])(
                          v71,
                          0LL,
                          0LL,
                          &v120);
                  v73 = 0LL;
                  if ( v72 >= 0 )
                  {
                    v73 = *((_QWORD *)&v120 + 1);
                  }
                  *(_QWORD *)(v25 + 44336) = v73;
                }
              }
            }
          }
        }
      }
      a2 = v10 + 8LL * *(unsigned int *)(v5 + 168);
      *(_QWORD *)(v5 + 144) = *(_QWORD *)(*(_QWORD *)(a2 + 3432) + 44304LL);
      i = *(_QWORD *)(*(_QWORD *)(a2 + 3432) + 44312LL);
      *(_QWORD *)(v5 + 136) = i;
      goto LABEL_15;
    }
  }
  if ( v3 )
  {
    if ( (*(_DWORD *)(v5 + 48) & 0xFFFFFFF7) == 0 )
    {
      ++*(_QWORD *)(v9 + 2848);
      if ( bTracingEnabled )
      {
        if ( (byte_140082204 & 8) != 0
          && *(_BYTE *)(DxgCoreInterface[3](i, a2, 1LL) + 305744)
          && !_InterlockedCompareExchange((volatile signed __int32 *)(v102 + 3080), 1, 0) )
        {
          ExQueueWorkItem((PWORK_QUEUE_ITEM)(v102 + 3048), NormalWorkQueue);
        }
      }
    }
  }
  v21 = *(_DWORD *)(v5 + 72);
  *(_QWORD *)(v5 + 56) = SharedUserData.TickCountQuad;
  *(_DWORD *)(v5 + 52) = 16;
  if ( (v21 & 0x40020) == 0x40000 || (v21 & 0x4000) != 0 )
  {
    if ( (v21 & 0x400) == 0 || (v22 = 0, (v21 & 0x800) != 0) )
    {
      v22 = 1;
    }
    v23 = *(unsigned int *)(v5 + 168);
    if ( (v21 & 0x40000) != 0 )
    {
      v55 = v22;
      if ( (v21 & 0x4000) == 0 )
      {
        v55 = 0;
      }
    }
    else
    {
      if ( (v21 & 4) != 0 )
      {
        if ( *(_DWORD *)(v5 + 872) != 1 )
        {
          if ( (*(_DWORD *)(v5 + 64) & 2) != 0 )
          {
            goto LABEL_108;
          }
          if ( !v22 )
          {
            goto LABEL_207;
          }
          v100 = 1;
          v99 = 1;
          v103 = 1;
LABEL_26:
          if ( VidSchiIsFocusHwContext((struct VIDSCH_HW_CONTEXT *)v6) )
          {
            ADAPTER_RENDER::DdiNotifyFocusPresent(*(ADAPTER_RENDER **)(*(_QWORD *)(v7 + 32) + 8LL));
          }
LABEL_106:
          if ( !v103 )
          {
LABEL_107:
            if ( v99 && (_DWORD)v23 != -1 && (*(_DWORD *)(v5 + 72) & 0x40000) == 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v101 + 4 * v23 + 1700));
              v62 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v101 + 40) + 32LL)
                                          + 8LL * *(unsigned int *)(*(_QWORD *)(v101 + 32) + 4LL))
                              + 8 * v23
                              + 88);
              if ( (*(_DWORD *)(v5 + 72) & 0x80u) == 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v10 + 8 * v23 + 6712) + 8LL));
                ++**(_DWORD **)(v10 + 8 * v23 + 6712);
              }
              _InterlockedDecrement((volatile signed __int32 *)(v62 + 8));
              ++*(_DWORD *)v62;
              if ( (*(_DWORD *)(v5 + 72) & 0x20000) != 0 )
              {
                memset(&v114, 0, sizeof(v114));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 1992), &v114);
                *(_DWORD *)(v101 + 4 * v23 + 508) = *(_DWORD *)(v5 + 864);
                *(_QWORD *)(v101 + 8 * v23 + 576) = *(_QWORD *)(v5 + 136);
                *(_QWORD *)(v101 + 8 * v23 + 704) = *(_QWORD *)(v5 + 144);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v114);
              }
            }
LABEL_108:
            if ( (*(_DWORD *)(v5 + 72) & 0x40080) != 0 && *(_QWORD *)(v5 + 152) && *(_QWORD *)(v5 + 160) && v22 )
            {
              VidSchiSubmitPresentHistoryToken((struct HwQueueStagingList *)a1, (_QWORD *)v5, 0LL, 0LL, 0LL);
            }
            if ( v100 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v10 + 792));
              if ( *(_BYTE *)(v10 + 2468) )
              {
                v56 = v10 + 4 * v23;
              }
              else
              {
                v56 = v10;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v56 + 796));
              _InterlockedDecrement((volatile signed __int32 *)(v101 + 1828));
              _InterlockedDecrement((volatile signed __int32 *)(v101 + 4 * v23 + 1764));
            }
            v57 = (_KEVENT *)(v10 + 1944);
            memset(&v115, 0, sizeof(v115));
            v58 = KfRaiseIrql(2u);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 2000), &v115);
            v59 = *(_KEVENT **)(v10 + 1944);
            if ( *(_KEVENT **)&v57->Header.Lock == v57 )
            {
LABEL_124:
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v115);
              KeLowerIrql(v58);
              goto LABEL_42;
            }
            while ( 1 )
            {
              if ( LODWORD(v59->Header.WaitListHead.Blink) == 4 )
              {
                v61 = *(_DWORD *)(*(_QWORD *)&v59[1].Header.Lock + 4LL * LODWORD(v59[1].Header.WaitListHead.Blink) + 1700) < *(_DWORD *)(*(_QWORD *)&v59[1].Header.Lock + 244LL);
              }
              else
              {
                if ( ((__int64)v59[1].Header.WaitListHead.Flink & 0x10) == 0 )
                {
                  goto LABEL_122;
                }
                Flink = (int)v59[1].Header.WaitListHead.Blink->Flink;
                HIDWORD(v59[5].Header.WaitListHead.Blink) = Flink;
                v61 = Flink == 0;
              }
              if ( v61 )
              {
LABEL_122:
                ++v59[5].Header.Lock;
                KeSetEvent(v59 + 4, 0, 0);
              }
              v59 = *(_KEVENT **)&v59->Header.Lock;
              if ( v59 == v57 )
              {
                goto LABEL_124;
              }
            }
          }
LABEL_207:
          if ( (*(_DWORD *)(v5 + 1352) & 0x3FF) != 0 )
          {
            v96 = *(_QWORD *)(v10 + 688);
            v97 = *(unsigned __int16 *)(v102 + 4);
            if ( (unsigned int)v97 < *(_DWORD *)(v10 + 760) )
            {
              v96 += 8 * v97;
            }
            VidSchiUnreferencePrimaryAllocations(
              (struct HwQueueStagingList *)a1,
              (struct _VIDSCH_GLOBAL *)v10,
              v23,
              (struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *)(v5 + 1352),
              *(_DWORD *)(v5 + 888),
              1 << *(_BYTE *)(*(_QWORD *)v96 + 6LL),
              0,
              0);
          }
          goto LABEL_107;
        }
        v100 = v22;
      }
      v55 = v22;
    }
    v99 = v55;
    if ( !v55 )
    {
      goto LABEL_106;
    }
    goto LABEL_26;
  }
LABEL_42:
  if ( *(_DWORD *)(v5 + 48) == 3 && *(_DWORD *)(v5 + 168) != -1 )
  {
    v39 = *(_QWORD *)(v5 + 88);
    if ( v39 )
    {
      v40 = *(_QWORD *)(v39 + 104);
    }
    else
    {
      v40 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 96) + 40LL) + 8LL);
    }
    v41 = *(_QWORD *)(v40 + 32);
    if ( (*(_DWORD *)(v5 + 72) & 0x800000) != 0 )
    {
      v42 = ((unsigned __int16)*(_DWORD *)(v5 + 1352) | (unsigned __int16)(*(_DWORD *)(v5 + 1352) >> 10)) & 0x3FF;
    }
    else
    {
      v42 = (1 << *(_DWORD *)(v41 + 152)) - 1;
    }
    v14 = !_BitScanForward((unsigned int *)&v43, v42);
    v44 = -1;
    if ( !v14 )
    {
      v44 = v43;
    }
    while ( v42 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v41 + 8LL * *(unsigned int *)(v5 + 168) + 3432)
                                                      + 304LL * v44
                                                      + 192));
      v45 = 1 << v44;
      v44 = -1;
      v42 &= ~v45;
      v14 = !_BitScanForward((unsigned int *)&v45, v42);
      if ( !v14 )
      {
        v44 = v45;
      }
    }
    if ( (*(_DWORD *)(v5 + 72) & 0x800000) != 0 )
    {
      v46 = ((unsigned __int16)*(_DWORD *)(v5 + 1352) | (unsigned __int16)(*(_DWORD *)(v5 + 1352) >> 10)) & 0x3FF;
    }
    else
    {
      v46 = (1 << *(_DWORD *)(v10 + 152)) - 1;
    }
    v14 = !_BitScanForward((unsigned int *)&v47, v46);
    v48 = -1;
    if ( !v14 )
    {
      v48 = v47;
    }
    while ( v46 )
    {
      v49 = *(unsigned int *)(v5 + 168);
      v50 = *(_QWORD *)(v10 + 8 * v49 + 3432);
      v51 = *(int *)(304LL * (unsigned int)v48 + v50 + 188);
      if ( (int)v51 > -1 )
      {
        v52 = *(_QWORD *)(v10 + 3560);
        if ( *(_DWORD *)(160 * v51 + v52 + 112) == 1 && (_DWORD)v49 != -1 )
        {
          v53 = v52 + 160 * v51;
          if ( !v53
            || *(_BYTE *)(v53 + 98)
            && !*(_DWORD *)(304LL * (unsigned int)v48 + v50 + 192)
            && *(_BYTE *)(v53 + 96)
            && !*(_DWORD *)(304LL * (unsigned int)v48 + v50 + 196) )
          {
            VidSchiFlushPendingTokenList((struct HwQueueStagingList *)a1, (struct _VIDSCH_GLOBAL *)v10, v49, v48);
          }
        }
      }
      v54 = 1 << v48;
      v48 = -1;
      v46 &= ~v54;
      v14 = !_BitScanForward((unsigned int *)&v54, v46);
      if ( !v14 )
      {
        v48 = v54;
      }
    }
    v6 = v107;
  }
  if ( (unsigned int)(*(_DWORD *)(v5 + 48) - 4) > 1 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v101 + 1840));
  }
  if ( v99 )
  {
    v26 = (_KEVENT *)(v101 + 120);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v27 = KfRaiseIrql(2u);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 2000), &LockHandle);
    v28 = *(_KEVENT **)(v101 + 120);
    if ( *(_KEVENT **)&v26->Header.Lock == v26 )
    {
LABEL_47:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      KeLowerIrql(v27);
      goto LABEL_48;
    }
    while ( 1 )
    {
      if ( LODWORD(v28->Header.WaitListHead.Blink) == 4 )
      {
        v36 = *(_DWORD *)(*(_QWORD *)&v28[1].Header.Lock + 4LL * LODWORD(v28[1].Header.WaitListHead.Blink) + 1700) < *(_DWORD *)(*(_QWORD *)&v28[1].Header.Lock + 244LL);
      }
      else
      {
        if ( ((__int64)v28[1].Header.WaitListHead.Flink & 0x10) == 0 )
        {
          goto LABEL_70;
        }
        v35 = (int)v28[1].Header.WaitListHead.Blink->Flink;
        HIDWORD(v28[5].Header.WaitListHead.Blink) = v35;
        v36 = v35 == 0;
      }
      if ( v36 )
      {
LABEL_70:
        ++v28[5].Header.Lock;
        KeSetEvent(v28 + 4, 0, 0);
      }
      v28 = *(_KEVENT **)&v28->Header.Lock;
      if ( v28 == v26 )
      {
        goto LABEL_47;
      }
    }
  }
LABEL_48:
  if ( v100 )
  {
    VidSchiSignalRegisteredEvent(v10, (_KEVENT **)(v101 + 136));
    VidSchiSignalRegisteredEvent(v10, (_KEVENT **)(v10 + 1928));
    *(_QWORD *)(v10 + 1872) = SharedUserData.TickCountQuad;
    KeSetEvent((PRKEVENT)(v10 + 1840), 0, 0);
  }
  if ( (*(_DWORD *)(v5 + 48) & 0xFFFFFFF7) == 0 )
  {
    v37 = (struct HwQueueStagingList *)(v105 + 176);
    if ( !*(_QWORD *)(v105 + 176) )
    {
      v38 = a1[2];
      if ( *v38 != (struct HwQueueStagingList *)(a1 + 1) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v37 = a1 + 1;
      *(_QWORD *)(v105 + 184) = v38;
      *v38 = v37;
      a1[2] = (struct HwQueueStagingList **)v37;
      *((_BYTE *)a1 + 24) = 0;
    }
    v80 = (_KEVENT *)(v6 + 408);
    memset(&v117, 0, sizeof(v117));
    v81 = KfRaiseIrql(2u);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 2000), &v117);
    v82 = *(_KEVENT **)(v6 + 408);
    if ( *(_KEVENT **)&v80->Header.Lock != v80 )
    {
      do
      {
        if ( LODWORD(v82->Header.WaitListHead.Blink) == 4 )
        {
          v84 = *(_DWORD *)(*(_QWORD *)&v82[1].Header.Lock + 4LL * LODWORD(v82[1].Header.WaitListHead.Blink) + 1700) < *(_DWORD *)(*(_QWORD *)&v82[1].Header.Lock + 244LL);
        }
        else
        {
          if ( ((__int64)v82[1].Header.WaitListHead.Flink & 0x10) == 0 )
          {
            goto LABEL_175;
          }
          v83 = (int)v82[1].Header.WaitListHead.Blink->Flink;
          HIDWORD(v82[5].Header.WaitListHead.Blink) = v83;
          v84 = v83 == 0;
        }
        if ( v84 )
        {
LABEL_175:
          ++v82[5].Header.Lock;
          KeSetEvent(v82 + 4, 0, 0);
        }
        v82 = *(_KEVENT **)&v82->Header.Lock;
      }
      while ( v82 != v80 );
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v117);
    KeLowerIrql(v81);
    memset(&v118, 0, sizeof(v118));
    v85 = (_KEVENT *)(v102 + 408);
    v86 = KfRaiseIrql(2u);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 2000), &v118);
    v87 = *(_KEVENT **)(v102 + 408);
    if ( *(_KEVENT **)&v85->Header.Lock != v85 )
    {
      do
      {
        if ( LODWORD(v87->Header.WaitListHead.Blink) == 4 )
        {
          v89 = *(_DWORD *)(*(_QWORD *)&v87[1].Header.Lock + 4LL * LODWORD(v87[1].Header.WaitListHead.Blink) + 1700) < *(_DWORD *)(*(_QWORD *)&v87[1].Header.Lock + 244LL);
        }
        else
        {
          if ( ((__int64)v87[1].Header.WaitListHead.Flink & 0x10) == 0 )
          {
            goto LABEL_182;
          }
          v88 = (int)v87[1].Header.WaitListHead.Blink->Flink;
          HIDWORD(v87[5].Header.WaitListHead.Blink) = v88;
          v89 = v88 == 0;
        }
        if ( v89 )
        {
LABEL_182:
          ++v87[5].Header.Lock;
          KeSetEvent(v87 + 4, 0, 0);
        }
        v87 = *(_KEVENT **)&v87->Header.Lock;
      }
      while ( v87 != v85 );
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v118);
    KeLowerIrql(v86);
    v90 = (_KEVENT *)(v10 + 1896);
    memset(&v119, 0, sizeof(v119));
    v91 = KfRaiseIrql(2u);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 2000), &v119);
    v92 = *(_KEVENT **)(v10 + 1896);
    if ( *(_KEVENT **)&v90->Header.Lock == v90 )
    {
LABEL_191:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v119);
      KeLowerIrql(v91);
      *(_QWORD *)(v6 + 384) = SharedUserData.TickCountQuad;
      KeSetEvent((PRKEVENT)(v6 + 352), 0, 0);
      *(_QWORD *)(v102 + 272) = SharedUserData.TickCountQuad;
      KeSetEvent((PRKEVENT)(v102 + 240), 0, 0);
      *(_QWORD *)(v10 + 1704) = SharedUserData.TickCountQuad;
      KeSetEvent((PRKEVENT)(v10 + 1672), 0, 0);
      goto LABEL_51;
    }
    while ( 1 )
    {
      if ( LODWORD(v92->Header.WaitListHead.Blink) == 4 )
      {
        v94 = *(_DWORD *)(*(_QWORD *)&v92[1].Header.Lock + 4LL * LODWORD(v92[1].Header.WaitListHead.Blink) + 1700) < *(_DWORD *)(*(_QWORD *)&v92[1].Header.Lock + 244LL);
      }
      else
      {
        if ( ((__int64)v92[1].Header.WaitListHead.Flink & 0x10) == 0 )
        {
          goto LABEL_189;
        }
        v93 = (int)v92[1].Header.WaitListHead.Blink->Flink;
        HIDWORD(v92[5].Header.WaitListHead.Blink) = v93;
        v94 = v93 == 0;
      }
      if ( v94 )
      {
LABEL_189:
        ++v92[5].Header.Lock;
        KeSetEvent(v92 + 4, 0, 0);
      }
      v92 = *(_KEVENT **)&v92->Header.Lock;
      if ( v92 == v90 )
      {
        goto LABEL_191;
      }
    }
  }
LABEL_51:
  v29 = *(_DWORD *)(v5 + 48);
  if ( v29 <= 7 )
  {
    v30 = 137;
    if ( _bittest(&v30, v29) )
    {
      if ( !*(_BYTE *)(v6 + 150) )
      {
        for ( j = 0; j < *(_DWORD *)(v10 + 152); ++j )
        {
          v32 = j * ((8 * *(_DWORD *)(v5 + 1360) + 231) & 0xFFFFFFF8);
          v33 = *(_QWORD *)(v32 + v5 + 1552);
          if ( v33 )
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v33 + 12), 0xFFFFFFFF) == 1 )
            {
              if ( *(_QWORD *)v33 )
              {
                ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v33, (PVOID)v33);
              }
              else
              {
                ExFreePoolWithTag((PVOID)v33, 0);
              }
            }
            *(_QWORD *)(v32 + v5 + 1552) = 0LL;
          }
        }
      }
      v34 = *(_QWORD *)(v5 + 784);
      if ( v34 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 12), 0xFFFFFFFF) == 1 )
        {
          if ( *(_QWORD *)v34 )
          {
            ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v34, (PVOID)v34);
          }
          else
          {
            ExFreePoolWithTag((PVOID)v34, 0);
          }
        }
        *(_QWORD *)(v5 + 784) = 0LL;
      }
    }
  }
  VidSchiFreeCompletedHwQueuePacket((LARGE_INTEGER *)v5);
}
