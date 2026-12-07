/*
 * XREFs of ?FreeVmProcessFencePageInGlobalStorage@VIDMM_PROCESS@@QEAAXXZ
 * Callers:
 *     ??1VIDMM_PROCESS@@QEAA@XZ
 * Callees:
 *     ?FreeVmMapping@VIDMM_FENCE_STORAGE_PAGE@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_PROCESS::FreeVmProcessFencePageInGlobalStorage(VIDMM_PROCESS *this)
{
  __int64 v2; // r8
  _QWORD *i; // rbx

  if ( (*(_DWORD *)(*((_QWORD *)this + 4) + 408LL) & 0x180) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1645;
    DxgkLogInternalTriageEvent(
      1645LL,
      262146LL,
      v2,
      (__int64)L"GetDxgProcess()->IsVmOrVmwpProcess()",
      1645LL,
      0LL,
      0LL,
      0LL);
  }
  for ( i = (_QWORD *)((char *)this + 48);
        (_QWORD *)*i != i;
        VIDMM_FENCE_STORAGE_PAGE::FreeVmMapping((VIDMM_FENCE_STORAGE_PAGE *)(*i - 16LL)) )
  {
    ;
  }
}
