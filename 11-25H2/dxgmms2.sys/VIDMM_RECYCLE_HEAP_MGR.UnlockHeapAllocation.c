/*
 * XREFs of ?UnlockHeapAllocation@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@_K1E@Z
 * Callers:
 *     ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1EE@Z
 * Callees:
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?IsOverLimits@VIDMM_RECYCLE_HEAP_MGR@@SA_NXZ
 *     ?MergeSubrangesWherePossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAEE@Z
 *     ?ProcessDebounceListsGlobally@VIDMM_RECYCLE_HEAP_MGR@@SAX_N@Z
 *     ?Unlock@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_RECYCLE_HEAP_MGR::UnlockHeapAllocation(
        VIDMM_RECYCLE_HEAP_MGR *this,
        struct VIDMM_HEAP_ALLOC *a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  unsigned __int64 v8; // r14
  VIDMM_RECYCLE_RANGE *v9; // rdi
  __int64 v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  char *v15; // [rsp+50h] [rbp-18h] BYREF
  char v16; // [rsp+58h] [rbp-10h]

  v16 = 0;
  v15 = (char *)this + 1328;
  if ( this == (VIDMM_RECYCLE_HEAP_MGR *)-1328LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 637;
    DxgkLogInternalTriageEvent(v13, 262146LL, v14, (__int64)L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v15);
  WdLogSingleEntry3(4LL, (__int64)a2, a3, a4);
  v8 = *((_QWORD *)a2 + 6) + a3;
  v9 = (VIDMM_RECYCLE_RANGE *)*((_QWORD *)a2 + 8);
  WdLogGlobalForLineNumber = 3088;
  while ( 1 )
  {
    if ( *((_QWORD *)v9 + 4) >= v8 || *((_QWORD *)v9 + 5) > v8 )
    {
      VIDMM_RECYCLE_RANGE::Unlock(v9);
    }
    if ( *((_QWORD *)v9 + 5) >= v8 + a4 )
    {
      break;
    }
    v10 = *((_QWORD *)v9 + 15);
    if ( v10 == *((_QWORD *)v9 + 9) + 72LL )
    {
      v9 = 0LL;
    }
    else
    {
      v9 = (VIDMM_RECYCLE_RANGE *)(v10 - 120);
    }
  }
  --*((_DWORD *)a2 + 23);
  if ( a5 )
  {
    v12 = (void *)*((_QWORD *)a2 + 13);
    *((_BYTE *)a2 + 129) = 0;
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
      *((_QWORD *)a2 + 13) = 0LL;
    }
  }
  else
  {
    v11 = (void *)*((_QWORD *)a2 + 12);
    *((_BYTE *)a2 + 128) = 0;
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
      *((_QWORD *)a2 + 12) = 0LL;
    }
  }
  if ( !*((_DWORD *)a2 + 23) )
  {
    *((_DWORD *)a2 + 50) = 3;
  }
  VIDMM_RECYCLE_MULTIRANGE::MergeSubrangesWherePossible(a2);
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)&v15);
  if ( VIDMM_RECYCLE_HEAP_MGR::IsOverLimits() )
  {
    VIDMM_RECYCLE_HEAP_MGR::ProcessDebounceListsGlobally(1);
  }
}
