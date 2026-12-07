/*
 * XREFs of ?WaitOnAllocationDmaReferences@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@IK@Z
 * Callers:
 *     VidMmWaitOnAllocationDmaReferences
 * Callees:
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?WaitOnAllDMAReferencesExceptThis@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?WaitOnAllocForceSync@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchFlushDevice
 */

__int64 __fastcall VIDMM_GLOBAL::WaitOnAllocationDmaReferences(
        VIDMM_GLOBAL *this,
        struct VIDMM_MULTI_ALLOC *a2,
        __int64 a3,
        char a4)
{
  unsigned int v4; // edi
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned int v10; // edx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14[2]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v15; // [rsp+58h] [rbp-10h]

  v4 = 0;
  if ( (a4 & 4) != 0 )
  {
    VIDMM_GLOBAL::WaitOnAllocForceSync(this, a2);
    if ( (*((_DWORD *)a2 + 8) & 1) != 0 )
    {
      KeWaitForSingleObject((char *)a2 + 72, Executive, 0, 0, 0LL);
    }
  }
  else if ( a2 )
  {
    if ( (a4 & 1) != 0 )
    {
      VIDMM_GLOBAL::WaitOnAllDMAReferencesExceptThis(this, (__int64 **)a2);
    }
    else
    {
      v8 = *(_QWORD *)(*((_QWORD *)a2 + 1) + 24LL);
      if ( v8 )
      {
        v9 = *(_QWORD *)(v8 + 800);
        v10 = ~(**((_DWORD **)a2 + 12) | ((unsigned int)(**((_DWORD **)a2 + 12) | (**((_DWORD **)a2 + 12) >> 1)) >> 11));
        v14[1] = 0;
        v14[0] = (v10 & 0x80000 | 0x20000) >> 17;
        v15 = 0LL;
        VidSchFlushDevice(v9, v14, 0xFFFFFFFD, 0LL);
      }
    }
    if ( (a4 & 2) != 0 )
    {
      VIDMM_GLOBAL::WaitForAllPagingEngines(this, **(struct VIDMM_GLOBAL_ALLOC ***)a2);
    }
  }
  else
  {
    WdLogSingleEntry1(1LL, 0LL);
    WdLogGlobalForLineNumber = 22864;
    DxgkLogInternalTriageEvent(
      v12,
      0x40000LL,
      v13,
      (__int64)L"WaitOnAllocationDmaReferences() trying to access an invalid allocation. VidMmMultiAlloc: 0x%I64X",
      (__int64)a2,
      0LL,
      0LL,
      0LL);
    return (unsigned int)-1073741811;
  }
  return v4;
}
