/*
 * XREFs of ?GetRetainedDDACursorShape@DXGSESSIONDATA@@QEBAPEBU_DXGKARG_SETPOINTERSHAPE@@XZ
 * Callers:
 *     ?SeedDDACursorForNewContext@OUTPUTDUPL_MGR@@AEAAXPEAVOUTPUTDUPL_CONTEXT@@I@Z
 *     DxgkWin32kSetDDAPointer
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

const struct _DXGKARG_SETPOINTERSHAPE *__fastcall DXGSESSIONDATA::GetRetainedDDACursorShape(struct _KTHREAD **this)
{
  if ( this[2320] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 506;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_CursorUpdateLock.IsOwner()", 506LL, 0LL, 0LL, 0LL, 0LL);
  }
  return (const struct _DXGKARG_SETPOINTERSHAPE *)((unsigned __int64)(this + 2327) & -(__int64)(*((_DWORD *)this + 4656) != 0));
}
