/*
 * XREFs of ?SetDDACursorHotspot@DXGSESSIONDATA@@QEAAXHH@Z
 * Callers:
 *     DxgkWin32kSetDDAPointer
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSESSIONDATA::SetDDACursorHotspot(struct _KTHREAD **this, int a2, int a3)
{
  if ( this[2320] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 479;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_CursorUpdateLock.IsOwner()", 479LL, 0LL, 0LL, 0LL, 0LL);
  }
  *((_DWORD *)this + 4646) = a2;
  *((_DWORD *)this + 4647) = a3;
}
