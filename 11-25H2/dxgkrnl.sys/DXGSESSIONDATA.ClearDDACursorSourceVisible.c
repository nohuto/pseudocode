/*
 * XREFs of ?ClearDDACursorSourceVisible@DXGSESSIONDATA@@QEAAXXZ
 * Callers:
 *     DxgkWin32kSetDDAPointer
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSESSIONDATA::ClearDDACursorSourceVisible(struct _KTHREAD **this)
{
  if ( this[2320] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 528;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_CursorUpdateLock.IsOwner()", 528LL, 0LL, 0LL, 0LL, 0LL);
  }
  *((_BYTE *)this + 18612) = 0;
}
