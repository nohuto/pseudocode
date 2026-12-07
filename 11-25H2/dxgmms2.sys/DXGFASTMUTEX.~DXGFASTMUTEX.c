/*
 * XREFs of ??1DXGFASTMUTEX@@QEAA@XZ
 * Callers:
 *     ??1VIDMM_GLOBAL_ALLOC@@QEAA@XZ
 *     ??1VIDMM_PROCESS_HEAP@@UEAA@XZ
 *     ??1VIDMM_RECYCLE_HEAP_MGR@@UEAA@XZ
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGFASTMUTEX::~DXGFASTMUTEX(DXGFASTMUTEX *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( *((_QWORD *)this + 3) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 493;
    DxgkLogInternalTriageEvent(
      v2,
      262146LL,
      v3,
      (__int64)L"NULL == ReadPointerNoFence(&m_OwningThread)",
      493LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_DWORD *)this + 8) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 494;
    DxgkLogInternalTriageEvent(v4, 262146LL, v5, (__int64)L"0 == m_OwnerAcquireCount", 494LL, 0LL, 0LL, 0LL);
  }
}
