/*
 * XREFs of ?GetDDACursorSourceVisible@DXGSESSIONDATA@@QEBAEPEAU_LUID@@PEAI@Z
 * Callers:
 *     DxgkWin32kSetDDAPointer
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXGSESSIONDATA::GetDDACursorSourceVisible(
        DXGSESSIONDATA *this,
        struct _LUID *a2,
        unsigned int *a3)
{
  unsigned __int8 result; // al

  if ( *((struct _KTHREAD **)this + 2320) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 539;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_CursorUpdateLock.IsOwner()", 539LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*((_BYTE *)this + 18612) )
  {
    return 0;
  }
  result = 1;
  *a2 = *(struct _LUID *)((char *)this + 18592);
  *a3 = *((_DWORD *)this + 4650);
  return result;
}
