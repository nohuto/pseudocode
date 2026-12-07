/*
 * XREFs of ?Free@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@@Z
 * Callers:
 *     ?UncommitLocalBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 * Callees:
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Decommit@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 *     ?IsOverLimits@VIDMM_RECYCLE_HEAP_MGR@@SA_NXZ
 *     ?ProcessDebounceListsGlobally@VIDMM_RECYCLE_HEAP_MGR@@SAX_N@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_RECYCLE_HEAP_MGR::Free(VIDMM_RECYCLE_HEAP_MGR *this, _LOOKASIDE_LIST_EX *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  char *v6; // [rsp+50h] [rbp-18h] BYREF
  char v7; // [rsp+58h] [rbp-10h]

  v7 = 0;
  v6 = (char *)this + 1328;
  if ( this == (VIDMM_RECYCLE_HEAP_MGR *)-1328LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 637;
    DxgkLogInternalTriageEvent(v4, 262146LL, v5, (__int64)L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v6);
  *(_QWORD *)(*((_QWORD *)this + 1) + 136LL) += *(_QWORD *)&a2->L.FreeMisses - *(_QWORD *)&a2->L.Tag;
  VIDMM_RECYCLE_MULTIRANGE::Decommit(a2);
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)&v6);
  if ( VIDMM_RECYCLE_HEAP_MGR::IsOverLimits() )
  {
    VIDMM_RECYCLE_HEAP_MGR::ProcessDebounceListsGlobally(1);
  }
}
