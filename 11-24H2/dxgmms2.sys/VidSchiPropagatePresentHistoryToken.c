/*
 * XREFs of VidSchiPropagatePresentHistoryToken
 * Callers:
 *     ?VidSchiProcessPresentHistoryToken@@YAXPEAU_VIDSCH_GLOBAL@@PEAVHwQueueStagingList@@PEAU_VIDSCH_CONTEXT@@PEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_DEVICE@@PEAUVIDSCH_SUBMIT_DATA2@@T_ULARGE_INTEGER@@_N7@Z
 *     VidSchiCompleteFlipEntry
 *     VidSchiExecuteMmIoFlip
 *     VidSchiExecuteMmIoFlipAtPassiveLevel
 *     VidSchSubmitCommand
 * Callees:
 *     ?PropagatePresentHistoryToken@DXGPRESENTHISTORYTOKENQUEUE@@QEAAXPEAU_D3DKMT_PRESENTHISTORYTOKEN@@_N111111PEAX@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall VidSchiPropagatePresentHistoryToken(
        __int64 a1,
        _SLIST_HEADER *a2,
        struct _D3DKMT_PRESENTHISTORYTOKEN *a3,
        char a4,
        char a5,
        bool a6,
        bool a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        char a12)
{
  BOOL v12; // ebx
  __int64 v17; // r14
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r10
  char v22; // si
  int v23; // esi
  unsigned int i; // esi
  __int64 v25; // rbp
  __int64 v26; // rcx
  void *v27; // rcx
  __int64 v28; // rbp
  void *v29; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-48h] BYREF

  LOBYTE(v12) = 0;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0;
  if ( a10 && *(_QWORD *)(a10 + 560) )
  {
    v17 = *(_QWORD *)(a10 + 560);
    v18 = *(unsigned int *)(a10 + 568);
    v19 = *(_QWORD *)(a10 + 576);
    v20 = *(_QWORD *)(a10 + 584);
    v21 = *(_QWORD *)(a10 + 592);
    v23 = *(_DWORD *)(a10 + 4) >> 5;
  }
  else
  {
    if ( !a11 || !*a11 )
    {
      goto LABEL_5;
    }
    v18 = *((unsigned int *)a11 + 2);
    v17 = *a11;
    v19 = a11[2];
    v20 = a11[3];
    v21 = a11[4];
    LOBYTE(v23) = *((_BYTE *)a11 + 40);
  }
  v22 = v23 & 1;
LABEL_5:
  if ( a4 && !a12
    || !v17
    || (((void (__fastcall *)(__int64, __int64, __int64, __int64, __int64, char))DxgCoreInterface[76])(
          v17,
          v18,
          v19,
          v20,
          v21,
          v22),
        v22) )
  {
    if ( a8 )
    {
      v28 = *(_QWORD *)(a9 + 200);
      if ( v28 )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a8 + 16), &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v28 + 12));
        v29 = *(void **)(a8 + 8);
        if ( v29 )
        {
          CRefCountedBuffer::RefCountedBufferRelease(v29);
        }
        *(_QWORD *)(a8 + 8) = v28;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
    if ( a10 )
    {
      for ( i = 0; i < *(_DWORD *)(a1 + 152); ++i )
      {
        v25 = i * ((8 * *(_DWORD *)(a10 + 608) + 231) & 0xFFFFFFF8);
        v26 = *(_QWORD *)(a10 + v25 + 800);
        if ( v26 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 12), 0xFFFFFFFF) == 1 )
          {
            if ( *(_QWORD *)v26 )
            {
              ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v26, (PVOID)v26);
            }
            else
            {
              ExFreePoolWithTag((PVOID)v26, 0);
            }
          }
          *(_QWORD *)(a10 + v25 + 800) = 0LL;
        }
      }
      v27 = *(void **)(a10 + 32);
      if ( v27 )
      {
        CRefCountedBuffer::RefCountedBufferRelease(v27);
        *(_QWORD *)(a10 + 32) = 0LL;
      }
      v12 = *(_DWORD *)(a10 + 4) & 1;
    }
    LOBYTE(v19) = a4;
    DXGPRESENTHISTORYTOKENQUEUE::PropagatePresentHistoryToken(&a2->Alignment, a3, v19, a5, a6, a7, v12);
  }
  else if ( (*(_DWORD *)(a10 + 4) & 0x10) != 0 )
  {
    ExpInterlockedPushEntrySList(a2 + 3, (PSLIST_ENTRY)(&a3[-1].Token.SurfaceComplete + 131));
  }
}
