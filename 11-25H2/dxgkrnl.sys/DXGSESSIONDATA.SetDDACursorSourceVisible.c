/*
 * XREFs of ?SetDDACursorSourceVisible@DXGSESSIONDATA@@QEAAXAEBU_LUID@@IAEBUtagPOINT@@@Z
 * Callers:
 *     DxgkWin32kSetDDAPointer
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSESSIONDATA::SetDDACursorSourceVisible(
        DXGSESSIONDATA *this,
        const struct _LUID *a2,
        int a3,
        const struct tagPOINT *a4)
{
  struct tagPOINT v8; // rax

  if ( *((struct _KTHREAD **)this + 2320) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 518;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_CursorUpdateLock.IsOwner()", 518LL, 0LL, 0LL, 0LL, 0LL);
  }
  *((struct _LUID *)this + 2324) = *a2;
  v8 = *a4;
  *((_DWORD *)this + 4650) = a3;
  *(struct tagPOINT *)((char *)this + 18604) = v8;
  *((_BYTE *)this + 18612) = 1;
}
