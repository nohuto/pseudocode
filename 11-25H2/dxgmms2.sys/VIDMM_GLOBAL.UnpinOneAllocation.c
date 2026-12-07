/*
 * XREFs of ?UnpinOneAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_ALLOC@@W4VIDMM_UNPIN_ACTION@@_N@Z
 * Callers:
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?PurgeContent@VIDMM_SEGMENT@@QEAAXUVIDMM_PURGE_FLAGS@@PEBVVIDMM_PROCESS@@PEA_K@Z
 *     ?UnpinAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_MULTI_ALLOC@@@Z
 *     ?VidMmCompleteAsyncUnpin@@YAXPEAVVIDMM_GLOBAL@@PEAPEAUVIDMM_ALLOC@@PEAVDXGPUSHLOCKBASE@@@Z
 * Callees:
 *     ?DdiStopCapture@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_STOPCAPTURE@@@Z
 *     ?EvictOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?HasAnyResidencyReferences@VIDMM_ALLOC@@QEBA_NXZ
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?UnreferencePinnedAllocation@VIDMM_DEVICE@@QEAA_NPEAUVIDMM_ALLOC@@_N@Z
 *     memset
 */

bool __fastcall VIDMM_GLOBAL::UnpinOneAllocation(VIDMM_GLOBAL *a1, __int64 a2, int a3, char a4)
{
  __int64 v5; // rbp
  bool v8; // di
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  bool result; // al
  void *v14; // rax
  ADAPTER_RENDER *v15; // rcx
  _DXGKARG_STOPCAPTURE v16; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v17[12]; // [rsp+30h] [rbp-78h] BYREF

  v5 = a3;
  if ( (**(_DWORD **)(**(_QWORD **)a2 + 416LL) & 0x40000000) != 0 )
  {
    WdLogSingleEntry0(3LL);
    result = 0;
    WdLogGlobalForLineNumber = 7380;
  }
  else
  {
    v8 = 1;
    if ( (a3 & 1) != 0 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = a2;
        WdLogGlobalForLineNumber = 7388;
      }
      v8 = VIDMM_DEVICE::UnreferencePinnedAllocation(*(VIDMM_DEVICE **)(a2 + 8), (struct VIDMM_ALLOC *)a2, a4 ^ 1);
    }
    if ( (v5 & 2) != 0 && v8 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v9 = WdLogNewEntry5_WdTrace(*(_QWORD *)&g_IsInternalReleaseOrDbg);
        *(_QWORD *)(v9 + 24) = a2;
        *(_QWORD *)(v9 + 32) = v5;
        WdLogGlobalForLineNumber = 7403;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a2 + 96) + 16LL), 0xFFFFFFFF) == 1 )
      {
        v10 = *(_QWORD *)(a2 + 16);
        if ( v10 )
        {
          v11 = *(_QWORD *)(v10 + 48);
          if ( (*(_DWORD *)(v11 + 4) & 0x20) != 0 )
          {
            v14 = *(void **)(v11 + 16);
            v15 = (ADAPTER_RENDER *)*((_QWORD *)a1 + 2);
            v16.hAllocation = v14;
            ADAPTER_RENDER::DdiStopCapture(v15, &v16);
          }
        }
      }
      if ( !VIDMM_ALLOC::HasAnyResidencyReferences((VIDMM_ALLOC *)a2) )
      {
        if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*(_QWORD *)a1 + 8LL) )
        {
          LOBYTE(v12) = 1;
          VIDMM_GLOBAL::EvictOneAllocation(a1, (__int64 **)a2, v12);
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)(a2 + 180));
          memset(v17, 0, 0x58uLL);
          LODWORD(v17[0]) = 205;
          v17[2] = a2;
          VIDMM_GLOBAL::QueueSystemCommandAndWait(a1, (struct _VIDMM_SYSTEM_COMMAND *)v17, 1);
        }
      }
    }
    return v8;
  }
  return result;
}
