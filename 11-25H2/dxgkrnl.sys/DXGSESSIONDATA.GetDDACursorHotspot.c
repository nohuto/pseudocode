/*
 * XREFs of ?GetDDACursorHotspot@DXGSESSIONDATA@@QEBAAEBUtagPOINT@@XZ
 * Callers:
 *     ?SeedDDACursorForNewContext@OUTPUTDUPL_MGR@@AEAAXPEAVOUTPUTDUPL_CONTEXT@@I@Z
 *     DxgkWin32kSetDDAPointer
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

const struct tagPOINT *__fastcall DXGSESSIONDATA::GetDDACursorHotspot(struct _KTHREAD **this)
{
  if ( this[2320] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 487;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_CursorUpdateLock.IsOwner()", 487LL, 0LL, 0LL, 0LL, 0LL);
  }
  return (const struct tagPOINT *)(this + 2323);
}
