/*
 * XREFs of ?SubmitRenderToHwQueue@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 * Callers:
 *     ?VidSchiReleasePacketToGpu@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 * Callees:
 *     ?ValidateMockDriverState@DXGADAPTER@@QEAAXW4_MOCKDRIVERSTATE_VIOLATION@@PEBX@Z
 *     ?VidSchiCalibrateHwClock@@YAXPEAU_VIDSCH_NODE@@@Z
 *     ?VidSchiCompleteHwQueuePacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 *     ?VidSchiSetInterruptTargetPresentId@@YAJPEAU_VIDSCH_GLOBAL@@II_K_NI@Z
 *     ?VidSchiSignalSyncObjectsFromCpu@@YAJPEAVHwQueueStagingList@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KPEAPEAUVIDSCH_HW_QUEUE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pxpqq_EtwWriteTransfer
 *     memset
 *     VidSchiMarkDeviceAsError
 */

void __fastcall SubmitRenderToHwQueue(
        struct HwQueueStagingList *a1,
        struct _VIDSCH_QUEUE_PACKET *a2,
        struct VIDSCH_HW_QUEUE **a3,
        struct _KLOCK_QUEUE_HANDLE *a4)
{
  LARGE_INTEGER v4; // r15
  LARGE_INTEGER v7; // rsi
  __int64 QuadPart; // rdi
  __int64 v9; // r14
  __int64 v10; // r13
  bool v11; // zf
  __int64 v12; // rsi
  __int64 v13; // rax
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // ecx
  int v17; // eax
  KIRQL v18; // bl
  LARGE_INTEGER PerformanceCounter; // r12
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // r13d
  _KLOCK_QUEUE_HANDLE *v23; // r15
  LARGE_INTEGER v24; // rdx
  __int64 v25; // rbx
  __int64 v26; // rcx
  LARGE_INTEGER *v27; // rax
  __int64 v28; // rcx
  LARGE_INTEGER v29; // r9
  unsigned int v30; // edx
  __int64 v31; // rdi
  LARGE_INTEGER *v32; // rsi
  LONGLONG v33; // r8
  unsigned __int64 *v34; // rdx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  unsigned int v37; // r13d
  unsigned int v38; // r8d
  _QWORD *v39; // r9
  int v40; // [rsp+40h] [rbp-C0h]
  __int128 v42; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v43; // [rsp+60h] [rbp-A0h]
  __int128 v44; // [rsp+70h] [rbp-90h]
  __int128 v45; // [rsp+80h] [rbp-80h]
  PKLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h]
  LARGE_INTEGER v47; // [rsp+98h] [rbp-68h]
  LARGE_INTEGER *v48; // [rsp+A0h] [rbp-60h]
  _DWORD v49[2]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE *v50; // [rsp+B0h] [rbp-50h]
  __int64 v51; // [rsp+B8h] [rbp-48h]
  _BYTE v52[128]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = *(LARGE_INTEGER *)((char *)a2 + 96);
  LockHandle = a4;
  v48 = *(LARGE_INTEGER **)(v4.QuadPart + 40);
  v7 = v48[2];
  QuadPart = v48[1].QuadPart;
  v47 = v7;
  v9 = *(_QWORD *)(v7.QuadPart + 24);
  v10 = *(_QWORD *)(QuadPart + 40);
  ++*(_DWORD *)(v4.QuadPart + 152);
  *((_DWORD *)a2 + 20) |= 0x40u;
  if ( *(_QWORD *)(v4.QuadPart + 104) && *((_DWORD *)a2 + 314) == 1 )
  {
    VidSchiSignalSyncObjectsFromCpu(
      a1,
      1u,
      (struct _VIDSCH_SYNC_OBJECT **)(v4.QuadPart + 104),
      0,
      (char *)a2 + 1296,
      a3);
  }
  if ( (*(_BYTE *)(v9 + 3268) & 1) != 0
    || *(_DWORD *)(v9 + 3244)
    || *(_BYTE *)(QuadPart + 204)
    || _InterlockedCompareExchange((volatile signed __int32 *)(QuadPart + 200), 0, 0)
    || *(_BYTE *)(v4.QuadPart + 146) )
  {
    v31 = *(_QWORD *)(*(_QWORD *)(v4.QuadPart + 40) + 16LL);
    v32 = (LARGE_INTEGER *)(*(_QWORD *)(v31 + 184) + 112LL * *(unsigned int *)(v31 + 196));
    memset(v32, 0, 0x70uLL);
    *(_DWORD *)(v31 + 196) = (*(_DWORD *)(v31 + 196) + 1) & (*(_DWORD *)(v31 + 192) - 1);
    v32[1] = KeQueryPerformanceCounter(0LL);
    v32->LowPart = 9;
    if ( *((_DWORD *)a2 + 12) )
    {
      v33 = v4.QuadPart + 56;
      v32[3] = *(LARGE_INTEGER *)((char *)a2 + 768);
      *(_QWORD *)(v4.QuadPart + 64) = *((_QWORD *)a2 + 96);
      v34 = (unsigned __int64 *)*((_QWORD *)a2 + 98);
    }
    else
    {
      v32[*((unsigned int *)a2 + 314) + 3] = *(LARGE_INTEGER *)((char *)a2 + 1248);
      v33 = v4.QuadPart + 8 * (*((unsigned int *)a2 + 314) + 2LL * *((unsigned int *)a2 + 314) + 7);
      *(_QWORD *)(v33 + 8) = *((_QWORD *)a2 + 156);
      v34 = (unsigned __int64 *)*((_QWORD *)a2 + 159);
    }
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4.QuadPart + 40) + 16LL) + 24LL) + 48LL) )
    {
      v35 = *(_QWORD *)(v33 + 8);
      if ( v35 > *v34 )
      {
        *v34 = v35;
      }
    }
    else
    {
      v36 = *(_QWORD *)(v33 + 8);
      if ( *(_DWORD *)v34 - (int)v36 < 0 )
      {
        *(_DWORD *)v34 = v36;
      }
    }
    v32[2] = v4;
    LOBYTE(v32[5].LowPart) = 1;
    VidSchiCompleteHwQueuePacket((struct HwQueueStagingList ***)a1, (unsigned __int64)a2, 0);
  }
  else
  {
    v11 = (*((_DWORD *)a2 + 12) & 0xFFFFFFF7) == 0;
    *((_QWORD *)a2 + 7) = SharedUserData.TickCountQuad;
    *((_DWORD *)a2 + 13) = 9;
    if ( v11 )
    {
      ++*(_QWORD *)(v10 + 2840);
    }
    if ( (*((_DWORD *)a2 + 18) & 0x4000) != 0 && (*(_DWORD *)(QuadPart + 48) & 2) != 0 )
    {
      *((_DWORD *)a2 + 20) |= 0x80u;
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 868));
      if ( *(_BYTE *)(v9 + 59) )
      {
        v30 = *((_DWORD *)a2 + 42);
        if ( v30 < *(_DWORD *)(v9 + 40) )
        {
          VidSchiSetInterruptTargetPresentId((struct _VIDSCH_GLOBAL *)v9, v30, 0, 0LL, 0, 0);
        }
      }
    }
    if ( (*((_DWORD *)a2 + 16) & 0x80u) != 0 )
    {
      v37 = *((_DWORD *)a2 + 238);
      memset(v52, 0, sizeof(v52));
      v38 = 0;
      if ( v37 )
      {
        v39 = v52;
        do
        {
          if ( v38 >= 0x10 )
          {
            break;
          }
          ++v38;
          *v39 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)((char *)v39 + a2 - (struct _VIDSCH_QUEUE_PACKET *)v52 + 960) + 96LL)
                           + 48LL);
          ++v39;
        }
        while ( v38 < v37 );
      }
      v49[0] = v37;
      v49[1] = 0;
      v50 = v52;
      v51 = *(_QWORD *)(*(_QWORD *)(QuadPart + 40) + 8LL);
      DXGADAPTER::ValidateMockDriverState(*(_QWORD *)(v9 + 16), 1LL, (__int64)v49);
    }
    VidSchiCalibrateHwClock((struct _VIDSCH_NODE *)v7.QuadPart);
    v12 = *((_QWORD *)a2 + 96);
    *((_QWORD *)&v44 + 1) = 0LL;
    *(_QWORD *)&v42 = *(_QWORD *)(v4.QuadPart + 112);
    *((_QWORD *)&v42 + 1) = *((_QWORD *)a2 + 156);
    v45 = *((_OWORD *)a2 + 79);
    *(_QWORD *)&v43 = *((_QWORD *)a2 + 99);
    DWORD2(v43) = *((_DWORD *)a2 + 201);
    if ( v12 )
    {
      HIDWORD(v43) = *(_DWORD *)(v12 + 8);
      v13 = v12 + 16;
    }
    else
    {
      v28 = *((_QWORD *)a2 + 95);
      if ( v28 )
      {
        HIDWORD(v43) = *((_DWORD *)a2 + 207);
        v13 = *(_QWORD *)(v28 + 120);
      }
      else
      {
        HIDWORD(v43) = 0;
        v13 = 0LL;
      }
    }
    *(_QWORD *)&v44 = v13;
    v14 = *((_DWORD *)a2 + 18) & 0x80;
    v15 = (*((_DWORD *)a2 + 18) >> 10) & 0x40;
    *((_QWORD *)a2 + 96) = 0LL;
    v16 = DWORD2(v44) & 0xFFFFFFF9 | ((v14 | (unsigned int)v15) >> 5);
    v17 = *((_DWORD *)a2 + 314);
    v18 = 0;
    DWORD2(v44) = v16;
    v40 = v17;
    if ( a4 )
    {
      KeReleaseInStackQueuedSpinLock(a4);
      v18 = KfRaiseIrql(2u);
    }
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v22 = ((__int64 (__fastcall *)(_QWORD, __int128 *))DxgCoreInterface[57])(*(_QWORD *)(v9 + 8), &v42);
    if ( (byte_140082241 & 1) != 0 )
    {
      v29 = *(LARGE_INTEGER *)(v4.QuadPart + 48);
      if ( !v29.QuadPart )
      {
        v29 = v4;
      }
      McTemplateK0pxpqq_EtwWriteTransfer(
        v43,
        v20,
        v21,
        v29.QuadPart,
        *((_QWORD *)&v42 + 1),
        (_QWORD)v43,
        v22,
        *(_DWORD *)(QuadPart + 1832));
    }
    v23 = LockHandle;
    if ( LockHandle )
    {
      KeLowerIrql(v18);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 1984), v23);
    }
    if ( v12 && _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 12), 0xFFFFFFFF) == 1 )
    {
      if ( *(_QWORD *)v12 )
      {
        ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v12, (PVOID)v12);
      }
      else
      {
        ExFreePoolWithTag((PVOID)v12, 0);
      }
    }
    v24 = v47;
    v25 = *(_QWORD *)(v47.QuadPart + 184) + 112LL * *(unsigned int *)(v47.QuadPart + 196);
    *(_OWORD *)v25 = 0LL;
    *(_OWORD *)(v25 + 16) = 0LL;
    *(_OWORD *)(v25 + 32) = 0LL;
    *(_OWORD *)(v25 + 48) = 0LL;
    *(_OWORD *)(v25 + 64) = 0LL;
    *(_OWORD *)(v25 + 80) = 0LL;
    *(_OWORD *)(v25 + 96) = 0LL;
    *(_DWORD *)(v24.QuadPart + 196) = (*(_DWORD *)(v24.QuadPart + 196) + 1) & (*(_DWORD *)(v24.QuadPart + 192) - 1);
    if ( !PerformanceCounter.QuadPart )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    }
    *(LARGE_INTEGER *)(v25 + 8) = PerformanceCounter;
    *(_DWORD *)v25 = 8;
    v26 = *((_QWORD *)&v42 + 1);
    *(_DWORD *)(v25 + 88) = v40;
    v27 = v48;
    *(_QWORD *)(v25 + 80) = v26;
    *(_OWORD *)(v25 + 16) = v42;
    *(_OWORD *)(v25 + 32) = v43;
    *(_OWORD *)(v25 + 48) = v44;
    *(_OWORD *)(v25 + 64) = v45;
    *(_DWORD *)(v25 + 92) = v22;
    v27[28] = PerformanceCounter;
    if ( (int)(v22 + 0x80000000) >= 0 && v22 != -1073741822 )
    {
      VidSchiMarkDeviceAsError(a1, QuadPart, 19LL, 0LL);
    }
  }
}
