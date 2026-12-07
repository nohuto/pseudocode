/*
 * XREFs of ?Initialize@VIDMM_DEVICE_PAGING_QUEUE@@QEAAJPEAVVIDMM_DEVICE@@IW4VIDMM_PAGING_QUEUE_TYPE@@_N@Z
 * Callers:
 *     ?Init@VIDMM_DEVICE@@QEAAJ_NPEAVVIDMM_PROCESS@@@Z
 * Callees:
 *     ??0VIDMM_PAGING_QUEUE@@QEAA@PEAVVIDMM_DEVICE@@IW4VIDMM_PAGING_QUEUE_TYPE@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?MapGpuVA@VIDMM_DEVICE_PAGING_QUEUE@@QEAAJXZ
 *     ?VidMmInitializePagingQueue@@YAJPEAUVIDMM_PAGING_QUEUE@@@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchCreateSyncObject
 */

__int64 __fastcall VIDMM_DEVICE_PAGING_QUEUE::Initialize(__int64 a1, __int64 *a2, unsigned int a3, char a4, char a5)
{
  __int64 v9; // rbp
  PVOID v10; // rax
  struct VIDMM_PAGING_QUEUE *v11; // rax
  int v12; // eax
  __int64 v13; // rsi
  int SyncObject; // eax
  __int64 v15; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  const wchar_t *v21; // r9
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // eax
  __int64 v25; // [rsp+28h] [rbp-90h]
  __int64 v26[10]; // [rsp+50h] [rbp-68h] BYREF

  v9 = *(_QWORD *)(*(_QWORD *)(*a2 + 16) + 744LL);
  *(_DWORD *)(a1 + 16) = a3;
  v10 = operator new(0xC8uLL, 0x38346956u, POOL_FLAG_PAGED);
  if ( v10 )
  {
    v11 = (struct VIDMM_PAGING_QUEUE *)VIDMM_PAGING_QUEUE::VIDMM_PAGING_QUEUE((__int64)v10, a2, a3, a4);
  }
  else
  {
    v11 = 0LL;
  }
  *(_QWORD *)a1 = v11;
  if ( !v11 )
  {
    _InterlockedIncrement(&dword_1400827E0);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2063;
    DxgkLogInternalTriageEvent(
      v17,
      262145LL,
      v18,
      (__int64)L"VidMmDevice 0x%I64x: Failed to allocate paging queue for VIDMM_DEVICE_PAGING_QUEUE",
      2063LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v12 = VidMmInitializePagingQueue(v11);
  v13 = v12;
  if ( v12 < 0 )
  {
    WdLogSingleEntry2(1LL, (__int64)a2, v12);
    v21 = L"VidMmDevice 0x%I64x: Failed to initialize Device Default Paging Queue. Returned 0x%I64x";
    WdLogGlobalForLineNumber = 2073;
  }
  else
  {
    memset(v26, 0, sizeof(v26));
    v26[1] = 4294962295LL;
    v25 = *(_QWORD *)a1;
    LODWORD(v26[0]) = 5;
    SyncObject = VidSchCreateSyncObject(
                   v9,
                   0LL,
                   (int *)v26,
                   2,
                   0LL,
                   v25,
                   (__int64 *)(a1 + 8),
                   0LL,
                   0LL,
                   0LL,
                   v26[0],
                   4294962295LL);
    v13 = SyncObject;
    if ( SyncObject < 0 )
    {
      WdLogSingleEntry2(1LL, a1, SyncObject);
      WdLogGlobalForLineNumber = 2101;
      DxgkLogInternalTriageEvent(
        v22,
        0x40000LL,
        v23,
        (__int64)L"VidMmDevice 0x%I64x: Failed to create Device Default Paging Queue Monitored Fence. Returned 0x%I64x",
        a1,
        v13,
        0LL,
        0LL);
      return (unsigned int)v13;
    }
    if ( !*(_BYTE *)(v9 + 55)
      || a5
      || (v24 = VIDMM_DEVICE_PAGING_QUEUE::MapGpuVA((VIDMM_DEVICE_PAGING_QUEUE *)a1), v13 = v24, v24 >= 0) )
    {
      v15 = *(_QWORD *)a1;
      *(_QWORD *)(v15 + 88) = *(_QWORD *)(a1 + 8);
      *(_QWORD *)(v15 + 64) = v26[1];
      return 0LL;
    }
    WdLogSingleEntry2(1LL, (__int64)a2, v24);
    v21 = L"VidMmDevice 0x%I64x: Failed to map VA for Device Default Paging Queue. Returned 0x%I64x";
    WdLogGlobalForLineNumber = 2114;
  }
  DxgkLogInternalTriageEvent(v19, 0x40000LL, v20, (__int64)v21, (__int64)a2, v13, 0LL, 0LL);
  return (unsigned int)v13;
}
