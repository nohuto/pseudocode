/*
 * XREFs of VidSchFlushDevice
 * Callers:
 *     ?FlushPendingAllocationAccess@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_ALLOC@@E@Z
 *     ?OfferOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4_D3DKMT_OFFER_PRIORITY@@U_D3DKMT_OFFER_FLAGS@@@Z
 *     ?TerminateOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@IU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVDXGTERMINATIONTRACKER@@@Z
 *     ?WaitOnAllDMAReferencesExceptThis@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?WaitOnAllocationDmaReferences@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@IK@Z
 *     ?WaitOnAllocForceSync@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     VidSchSuspendAdapter
 *     VidSchTerminateDevice
 * Callees:
 *     ??$VidSchRundownUnorderedWaiter@U_VIDSCH_DEVICE@@@@YAJPEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ?VidMmEnsureDeviceSchedulable@@YAXPEAVVIDMM_DEVICE@@_N@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchiClearFlipDevice
 *     VidSchiInterlockedReadUlong
 *     VidSchiInterlockedRemoveEntryList
 *     VidSchiWaitFlushCompletion
 *     VidSchMarkDeviceAsError
 *     VidSchRegisterCompletionEvent
 *     VidSchWaitForCompletionEvent
 */

__int64 __fastcall VidSchFlushDevice(__int64 a1, int *a2, unsigned int a3, __int64 a4)
{
  int v4; // ebx
  __int64 v5; // r15
  int v8; // r14d
  __int64 v9; // rsi
  __int64 v10; // rax
  struct VIDMM_DEVICE *v11; // rcx
  _DWORD *v12; // rcx
  __int64 result; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  char v16[8]; // [rsp+28h] [rbp-99h]
  _QWORD v17[20]; // [rsp+58h] [rbp-69h] BYREF
  char v18; // [rsp+140h] [rbp+7Fh]

  v18 = a4;
  v4 = 0;
  v5 = a3;
  if ( a1 && a2 )
  {
    v8 = *a2;
    if ( *a2 == 13 )
    {
      *(_DWORD *)(a1 + 1960) = 1;
      VidSchMarkDeviceAsError((struct _VIDSCH_DEVICE *)a1, 14, 0LL);
    }
    v9 = *(_QWORD *)(a1 + 32);
    VidSchRundownUnorderedWaiter<_VIDSCH_DEVICE>(a1, v9, *a2, a4, *(LARGE_INTEGER *)v16);
    if ( (v8 & 1) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 8);
      if ( v10 )
      {
        v11 = *(struct VIDMM_DEVICE **)(v10 + 792);
        if ( v11 )
        {
          VidMmEnsureDeviceSchedulable(v11, 0);
        }
      }
      memset(v17, 0, sizeof(v17));
      v12 = (_DWORD *)((-(__int64)(((*a2 - 3) & 0xFFFFFFFD) != 0) & 0xFFFFFFFFFFFFFFFCuLL) + a1 + 1840);
      if ( *v12 )
      {
        LODWORD(v17[4]) |= 0x10u;
        v17[5] = v12;
        LODWORD(v17[2]) = 1;
        LOBYTE(v17[19]) = v8 == 7;
        VidSchRegisterCompletionEvent(v9, (__int64)v17);
        if ( *(_DWORD *)v17[5] )
        {
          VidSchWaitForCompletionEvent(v9, (__int64)v17, 24LL);
        }
        VidSchiInterlockedRemoveEntryList((KSPIN_LOCK *)(v9 + 2000), v17, 0LL);
      }
      if ( *(_DWORD *)(a1 + 1828) )
      {
        memset(v17, 0, sizeof(v17));
        LODWORD(v17[4]) |= 0x10u;
        LODWORD(v17[2]) = 3;
        v17[5] = a1 + 1828;
        LOBYTE(v17[19]) = v8 == 7;
        VidSchiWaitFlushCompletion(v9, (__int64)v17, 0x17u);
      }
      if ( v8 != 5 )
      {
        if ( (_DWORD)v5 != -3 && (unsigned int)v5 >= *(_DWORD *)(v9 + 40) )
        {
          WdLogSingleEntry1(3LL, v5);
          WdLogGlobalForLineNumber = 4528;
          LODWORD(v5) = -3;
        }
        VidSchiClearFlipDevice((struct _VIDSCH_GLOBAL *)v9, a1, 9, v5, v18);
        VidSchiInterlockedReadUlong((KSPIN_LOCK *)(v9 + 1984), (_DWORD *)(a1 + 1828));
      }
    }
    LOBYTE(v4) = v8 >= 11;
    result = 0LL;
    *(_DWORD *)(a1 + 1956) = v4;
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 4396;
    DxgkLogInternalTriageEvent(
      v14,
      0x40000LL,
      v15,
      (__int64)L"NULL pointer in pVidSchDevice or pVidSchFlushData, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  return result;
}
