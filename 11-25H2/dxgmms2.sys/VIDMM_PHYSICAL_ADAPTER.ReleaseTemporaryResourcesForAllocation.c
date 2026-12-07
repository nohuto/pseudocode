/*
 * XREFs of ?ReleaseTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callers:
 *     ?EvictTemporaryResourceForCleanup@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?FlushTemporaryResources@VIDMM_PHYSICAL_ADAPTER@@QEAAX_N0@Z
 *     ?FlushTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?PageInAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAUVIDMM_ALLOC@@I_K@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 * Callees:
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?ResetBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmGetMDLForRange@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@_K1@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_PHYSICAL_ADAPTER::ReleaseTemporaryResourcesForAllocation(
        VIDMM_GLOBAL **this,
        struct VIDMM_PHYSICAL_ALLOC *a2)
{
  struct VIDMM_GLOBAL_ALLOC *v3; // rbp
  _QWORD *v5; // rax
  _DWORD *v6; // r14
  void (__fastcall *v7)(_DWORD *, struct VIDMM_GLOBAL_ALLOC *, _QWORD, _QWORD, struct _MDL *); // rbx
  struct _MDL *MDLForRange; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  char *v12; // [rsp+50h] [rbp-28h] BYREF
  char v13; // [rsp+58h] [rbp-20h]

  v3 = *(struct VIDMM_GLOBAL_ALLOC **)a2;
  if ( g_IsInternalReleaseOrDbg )
  {
    v5 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
    v5[3] = *((_QWORD *)a2 + 16);
    v5[4] = *((int *)a2 + 35);
    v5[5] = *((unsigned int *)a2 + 34);
    WdLogGlobalForLineNumber = 2256;
  }
  if ( *((_QWORD *)a2 + 14) || *((_QWORD *)a2 + 15) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 27LL, (__int64)v3, (__int64)this, 0LL);
    WdLogGlobalForLineNumber = 195;
    JUMPOUT(0x1400EA0ECLL);
  }
  VIDMM_GLOBAL::WaitForAllPagingEngines(this[6], v3);
  v6 = (_DWORD *)*((_QWORD *)a2 + 18);
  if ( (v6[26] & 0x1000) != 0 )
  {
    VIDMM_GLOBAL::FlushScratchGpuVaRanges(this[6], *((unsigned __int16 *)this + 28));
  }
  v13 = 0;
  v12 = (char *)v3 + 136;
  if ( v3 == (struct VIDMM_GLOBAL_ALLOC *)-136LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 637;
    DxgkLogInternalTriageEvent(v10, 262146LL, v11, (__int64)L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v12);
  (*(void (__fastcall **)(_DWORD *, struct VIDMM_GLOBAL_ALLOC *))(*(_QWORD *)v6 + 64LL))(v6, v3);
  if ( *((_BYTE *)a2 + 169) )
  {
    v7 = *(void (__fastcall **)(_DWORD *, struct VIDMM_GLOBAL_ALLOC *, _QWORD, _QWORD, struct _MDL *))(*(_QWORD *)v6 + 120LL);
    MDLForRange = VidMmGetMDLForRange(v3, *((_QWORD *)a2 + 19), *((_QWORD *)a2 + 20));
    v7(v6, v3, *((_QWORD *)a2 + 19), *((_QWORD *)a2 + 20), MDLForRange);
    LOBYTE(v9) = 1;
    (*(void (__fastcall **)(_DWORD *, struct VIDMM_GLOBAL_ALLOC *, __int64))(*(_QWORD *)v6 + 104LL))(v6, v3, v9);
  }
  (*(void (__fastcall **)(_DWORD *, char *))(*(_QWORD *)v6 + 88LL))(v6, (char *)a2 + 112);
  *((_QWORD *)a2 + 16) = 0LL;
  *((_QWORD *)a2 + 18) = 0LL;
  VIDMM_GLOBAL::ResetBackingStore(this[6], v3);
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)&v12);
  *((_DWORD *)a2 + 14) &= ~0x40u;
  --*((_DWORD *)this + 430);
}
