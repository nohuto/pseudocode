/*
 * XREFs of CcAsyncReadPrefetch
 * Callers:
 *     CcAsyncReadWorker
 * Callees:
 *     CcScheduleReadAheadNuma
 *     CcUpdateReadHistory
 *     FsRtlIsNtstatusExpected
 *     MmPrefetchForCacheManager
 *     MmProbeAndLockProcessPages
 */

char __fastcall CcAsyncReadPrefetch(__int64 a1)
{
  __int64 v1; // rbx
  struct _FILE_OBJECT *v2; // rsi
  __int64 v3; // rdi
  PVOID *v4; // r14
  unsigned int v5; // r13d
  struct _MDL *v6; // r10
  struct _KPROCESS *v7; // rdx
  KPROCESSOR_MODE v8; // r8
  struct _KTHREAD *v9; // r15
  __int64 v10; // r11
  __int64 v11; // r12
  _DWORD *PrivateCacheMap; // rbx
  int v14; // [rsp+28h] [rbp-80h]
  unsigned int v15; // [rsp+B0h] [rbp+8h]
  int v16; // [rsp+B8h] [rbp+10h]
  __int64 v17; // [rsp+C0h] [rbp+18h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+C8h] [rbp+20h]

  v16 = 0;
  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(struct _FILE_OBJECT **)(a1 + 32);
  v17 = *(_QWORD *)(a1 + 24);
  v3 = *(unsigned int *)(a1 + 40);
  v4 = *(PVOID **)(a1 + 48);
  v5 = *(_DWORD *)(a1 + 56);
  v6 = *(struct _MDL **)(a1 + 64);
  v7 = *(struct _KPROCESS **)(a1 + 88);
  v8 = *(_BYTE *)(a1 + 112);
  v9 = *(struct _KTHREAD **)(a1 + 96);
  v10 = *(_QWORD *)(a1 + 104);
  CurrentThread = (struct _KTHREAD *)v10;
  v11 = *(_QWORD *)(a1 + 152);
  if ( (v6->MdlFlags & 0x817) == 0 )
  {
    MmProbeAndLockProcessPages(v6, v7, v8, IoWriteAccess);
    v10 = (__int64)CurrentThread;
  }
  CurrentThread = KeGetCurrentThread();
  CurrentThread[1].Timer.DueTime.HighPart = 0;
  *v4 = 0LL;
  v15 = v3;
  if ( v17 < *(_QWORD *)(v1 + 8) )
  {
    KeGetCurrentThread()[1].TrapFrame = (_KTRAP_FRAME *)7;
    if ( v17 + v3 > *(_QWORD *)(v1 + 8) )
    {
      v15 = *(_DWORD *)(v1 + 8) - v17;
    }
    v16 = MmPrefetchForCacheManager(
            (__int64)v2,
            v17 & 0xFFFFFFFFFFFFF000uLL,
            0LL,
            ((v17 + 4095 + v15) & 0xFFFFFFFFFFFFF000uLL) - (v17 & 0xFFFFFFFFFFFFF000uLL),
            v5,
            v14,
            v10,
            v4);
    KeGetCurrentThread()[1].TrapFrame = 0LL;
  }
  if ( v16 )
  {
    ++CcNumberAsyncReadPrefetches;
  }
  else
  {
    ++CcNumberAsyncReadCacheHits;
  }
  PrivateCacheMap = v2->PrivateCacheMap;
  if ( CcEnableReadAheadInAsyncRead && v16 )
  {
    if ( !PrivateCacheMap )
    {
      return 1;
    }
    if ( (*PrivateCacheMap & 0x20000) == 0 )
    {
      CcScheduleReadAheadNuma(v2, (int *)&v17, v3, v9, v11);
    }
  }
  if ( PrivateCacheMap )
  {
    CcUpdateReadHistory(v2, &v17, v3);
  }
  return 1;
}
