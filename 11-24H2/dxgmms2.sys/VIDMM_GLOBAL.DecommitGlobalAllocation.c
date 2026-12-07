/*
 * XREFs of ?DecommitGlobalAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?TrimOfferCommitmentInternal@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAUDXGDECOMMITITERATOR@@T_D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS@@_KPEA_K@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?DiscardOfferedAllocation@VIDMM_GLOBAL@@QEAAHPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?EvictResources@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?FlushTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?IsPagingOperationPending@VIDMM_GLOBAL@@QEBAEPEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?MarkGlobalAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?UncommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?UncommitLocalBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     __security_check_cookie
 */

char __fastcall VIDMM_GLOBAL::DecommitGlobalAllocation(VIDMM_GLOBAL *this, struct VIDMM_GLOBAL_ALLOC *a2)
{
  __int64 v2; // r13
  __int64 v4; // rcx
  ADAPTER_RENDER ***v6; // r15
  char v7; // bl
  char v8; // r14
  char result; // al
  struct VIDMM_GLOBAL_ALLOC *i; // r15
  PRKPROCESS *v11; // rcx
  _KAPC_STATE ApcState; // [rsp+30h] [rbp-78h] BYREF

  v2 = *(_QWORD *)a2;
  v4 = *((_DWORD *)a2 + 6) & 0x3F;
  v6 = *(ADAPTER_RENDER ****)(*((_QWORD *)this + 5029) + 8 * v4);
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v4) + 24) = a2;
    WdLogGlobalForLineNumber = 26895;
  }
  v7 = 0;
  DXGFASTMUTEX::Acquire((struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 136));
  v8 = 1;
  if ( *(_WORD *)(*((_QWORD *)a2 + 52) + 8LL) == 2 && (*((_DWORD *)a2 + 8) & 0x40) != 0 )
  {
    *((_DWORD *)a2 + 7) |= 0x40u;
    v7 = 1;
  }
  DXGFASTMUTEX::Release((struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 136));
  if ( v7 )
  {
    if ( *(_QWORD *)(v2 + 64) )
    {
      VIDMM_GLOBAL::MarkGlobalAllocation(this, a2);
      VIDMM_PHYSICAL_ADAPTER::EvictResources(v6, (struct VIDMM_PHYSICAL_ALLOC *)v2, 0, 0, 0, 0LL);
    }
    else if ( !(unsigned int)VIDMM_GLOBAL::DiscardOfferedAllocation(this, a2) )
    {
      WdLogSingleEntry1(3LL, (__int64)a2);
      result = 0;
      WdLogGlobalForLineNumber = 26941;
      return result;
    }
  }
  if ( VIDMM_GLOBAL::IsPagingOperationPending(this, a2, 0) )
  {
    VIDMM_GLOBAL::WaitForAllPagingEngines(this, a2);
  }
  DXGFASTMUTEX::Acquire((struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 136));
  if ( *(_WORD *)(*((_QWORD *)a2 + 52) + 8LL) == 3 )
  {
    VIDMM_PHYSICAL_ADAPTER::FlushTemporaryResourcesForAllocation((VIDMM_GLOBAL **)v6, (struct VIDMM_PHYSICAL_ALLOC *)v2);
    for ( i = (struct VIDMM_GLOBAL_ALLOC *)*((_QWORD *)a2 + 14);
          i != (struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 112);
          i = *(struct VIDMM_GLOBAL_ALLOC **)i )
    {
      v11 = (PRKPROCESS *)*((_QWORD *)i - 5);
      memset(&ApcState, 0, sizeof(ApcState));
      KeStackAttachProcess(*v11, &ApcState);
      VIDMM_GLOBAL::UncommitLocalBackingStore(this, (struct VIDMM_GLOBAL_ALLOC *)((char *)i - 48), 1);
      KeUnstackDetachProcess(&ApcState);
    }
    VIDMM_GLOBAL::UncommitGlobalBackingStore(this, a2, 0);
    _InterlockedAdd64(
      (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 6) + 8LL) + 32LL) + 440LL),
      -*(_QWORD *)(v2 + 16));
  }
  else
  {
    v8 = 0;
    WdLogSingleEntry1(3LL, (__int64)a2);
    WdLogGlobalForLineNumber = 27028;
  }
  DXGFASTMUTEX::Release((struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 136));
  return v8;
}
