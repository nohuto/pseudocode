/*
 * XREFs of ViDeadlockAddResource
 * Callers:
 *     VfDeadlockAcquireResource
 *     VfDeadlockInitializeResource
 * Callees:
 *     VfReportIssueWithOptions
 *     VfUtilAddressRangeAdd
 *     ViDeadlockPreprocessOptions
 *     ViDeadlockRemoveResource
 *     ViDeadlockSearchResource
 */

__int64 __fastcall ViDeadlockAddResource(
        unsigned __int64 a1,
        unsigned int a2,
        __int64 a3,
        _OWORD *a4,
        ULONG_PTR *a5,
        __int64 *a6)
{
  __int64 v6; // rbp
  _QWORD *v10; // rax
  unsigned int v11; // ebx
  ULONG_PTR v12; // rsi
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v14; // r9
  __int64 v15; // rdx
  _QWORD *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9

  v6 = (int)a2;
  if ( a2 > 8 )
  {
    return 0LL;
  }
  v10 = ViDeadlockSearchResource(a1, a6);
  v11 = 0;
  v12 = (ULONG_PTR)v10;
  if ( v10 )
  {
    if ( (ViDeadlockResourceTypeInfo[v6] & 8) == 0 )
    {
      ViDeadlockPreprocessOptions(byte_140E0EB38, "Re-initializing active lock 0x%p.", 4101LL, a1, (__int64)v10, 0LL);
      VfReportIssueWithOptions(0xC4u, 0x1005uLL, a1, v12, 0LL, byte_140E0EB38);
    }
    if ( *(_QWORD *)(v12 + 16) )
    {
      ViDeadlockPreprocessOptions(byte_140E0EB3C, "Re-initializing active lock 0x%p.", 4101LL, a1, v12, 1LL);
      VfReportIssueWithOptions(0xC4u, 0x1005uLL, a1, v12, 1uLL, byte_140E0EB3C);
    }
    ViDeadlockRemoveResource((int *)v12, 0, (int **)a6);
    *a5 = v12;
  }
  CurrentThread = KeGetCurrentThread();
  if ( ((void *)a1 >= CurrentThread->InitialStack || (void *volatile)a1 <= CurrentThread->StackLimit) && a3 )
  {
    v14 = ViDeadlockGlobals;
    *(_QWORD *)(a3 + 120) = 0LL;
    *(_QWORD *)(a3 + 184) = 0LL;
    *(_DWORD *)(a3 + 4) = 0;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_DWORD *)a3 = v6;
    *(_QWORD *)(a3 + 8) = a1;
    *(_QWORD *)(a3 + 32) = a3 + 24;
    *(_QWORD *)(a3 + 24) = a3 + 24;
    *(_OWORD *)(a3 + 56) = *a4;
    v15 = ((a1 >> 12) * (unsigned __int128)0x40100401004011uLL) >> 64;
    *(_OWORD *)(a3 + 72) = a4[1];
    *(_OWORD *)(a3 + 88) = a4[2];
    *(_OWORD *)(a3 + 104) = a4[3];
    v16 = (_QWORD *)(a3 + 40);
    v17 = (a1 >> 12) - 1023 * ((v15 + (((a1 >> 12) - v15) >> 1)) >> 9);
    v18 = v14[2] + 16 * v17;
    v19 = *(_QWORD *)v18;
    if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != v18 )
    {
      __fastfail(3u);
    }
    v20 = (unsigned int)ViDeadlockResourceTypeSizeInfo[v6];
    *v16 = v19;
    v16[1] = v18;
    *(_QWORD *)(v19 + 8) = v16;
    *(_QWORD *)v18 = v16;
    VfUtilAddressRangeAdd(&v14[2 * v17 + 4], a1, v20);
    ++*(_QWORD *)(v21 + 24);
    return 1;
  }
  return v11;
}
