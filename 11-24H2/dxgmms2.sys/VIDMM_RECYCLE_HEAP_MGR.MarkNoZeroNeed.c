/*
 * XREFs of ?MarkNoZeroNeed@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@@Z
 * Callers:
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 * Callees:
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?AccessZeroTransition@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_RECYCLE_HEAP_MGR::MarkNoZeroNeed(VIDMM_RECYCLE_HEAP_MGR *this, struct VIDMM_HEAP_ALLOC *a2)
{
  VIDMM_RECYCLE_RANGE *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  char *v7; // [rsp+50h] [rbp-18h] BYREF
  char v8; // [rsp+58h] [rbp-10h]

  v8 = 0;
  v7 = (char *)this + 1328;
  if ( this == (VIDMM_RECYCLE_HEAP_MGR *)-1328LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 637;
    DxgkLogInternalTriageEvent(v5, 262146LL, v6, (__int64)L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v7);
  v3 = (VIDMM_RECYCLE_RANGE *)*((_QWORD *)a2 + 8);
  while ( 1 )
  {
    VIDMM_RECYCLE_RANGE::AccessZeroTransition(v3);
    if ( v3 == *((VIDMM_RECYCLE_RANGE **)a2 + 9) )
    {
      break;
    }
    v4 = *((_QWORD *)v3 + 15);
    if ( v4 == *((_QWORD *)v3 + 9) + 72LL )
    {
      v3 = 0LL;
    }
    else
    {
      v3 = (VIDMM_RECYCLE_RANGE *)(v4 - 120);
    }
  }
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)&v7);
}
