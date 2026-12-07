/*
 * XREFs of ?VidSchiFlushCompletedPresentsForCompSurf@@YAXPEAU_VIDSCH_DEVICE@@U_LUID@@PEAPEAU_KEVENT@@@Z
 * Callers:
 *     VidSchCancelPresentAtFlips
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ??0VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR@@QEAA@PEAU_VIDSCH_INDEPENDENT_FLIP_STATE@@@Z
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiObserveHwFlipQueueUpdates@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAPEAU_KEVENT@@PEA_N@Z
 */

void __fastcall VidSchiFlushCompletedPresentsForCompSurf(
        struct _VIDSCH_DEVICE *a1,
        struct _LUID a2,
        struct _KEVENT **a3)
{
  __int64 v3; // rdi
  ULONG LowPart; // ebx
  LONG HighPart; // r11d
  int v7; // r9d
  __int64 v8; // r10
  __int64 v9; // rdx
  _BYTE v10[4]; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-15h]
  unsigned int v12; // [rsp+38h] [rbp-11h]
  __int64 v13; // [rsp+40h] [rbp-9h]
  struct HwQueueStagingList **v14; // [rsp+48h] [rbp-1h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp+7h] BYREF
  char v16; // [rsp+60h] [rbp+17h]
  int v17; // [rsp+64h] [rbp+1Bh]
  _BYTE v18[56]; // [rsp+68h] [rbp+1Fh] BYREF
  bool v19; // [rsp+B0h] [rbp+67h] BYREF
  struct _LUID v20; // [rsp+B8h] [rbp+6Fh]

  v20 = a2;
  v3 = *((_QWORD *)a1 + 4);
  LowPart = a2.LowPart;
  AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v18, (unsigned __int64 *)(v3 + 1984), 1, 0);
  HighPart = v20.HighPart;
  v7 = 0;
  v8 = 0LL;
  while ( v7 <= *(_DWORD *)(v3 + 3744) )
  {
    v9 = v8 + *(_QWORD *)(v3 + 3560);
    if ( *(_DWORD *)v9 == LowPart && *(_DWORD *)(v9 + 4) == HighPart && (unsigned int)(*(_DWORD *)(v9 + 112) - 1) <= 1 )
    {
      VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR::VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR(
        (VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR *)v10,
        (struct _VIDSCH_INDEPENDENT_FLIP_STATE *)v9);
      if ( *(_QWORD *)(*(_QWORD *)(v3 + 8LL * v11 + 3432) + 8LL * *(unsigned int *)(v13 + 4LL * v12) + 40) )
      {
        v14 = (struct HwQueueStagingList **)v3;
        v16 = 0;
        v15[1] = v15;
        v17 = 2;
        v15[0] = v15;
        v19 = 0;
        VidSchiObserveHwFlipQueueUpdates(&v14, (struct _VIDSCH_GLOBAL *)v3, v11, a3, &v19);
        HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v14);
        break;
      }
    }
    ++v7;
    v8 += 160LL;
  }
  AcquireSpinLock::Release((AcquireSpinLock *)v18);
}
