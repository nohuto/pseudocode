/*
 * XREFs of ?GetDDACursorPositionForSource@DXGSESSIONDATA@@QEBAEAEBU_LUID@@IPEAUtagPOINT@@@Z
 * Callers:
 *     ?SeedDDACursorForNewContext@OUTPUTDUPL_MGR@@AEAAXPEAVOUTPUTDUPL_CONTEXT@@I@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXGSESSIONDATA::GetDDACursorPositionForSource(
        DXGSESSIONDATA *this,
        const struct _LUID *a2,
        int a3,
        struct tagPOINT *a4)
{
  unsigned __int8 result; // al

  if ( *((struct _KTHREAD **)this + 2320) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 561;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_CursorUpdateLock.IsOwner()", 561LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*((_BYTE *)this + 18612)
    || *((_DWORD *)this + 4648) != a2->LowPart
    || *((_DWORD *)this + 4649) != a2->HighPart
    || *((_DWORD *)this + 4650) != a3 )
  {
    return 0;
  }
  result = 1;
  *a4 = *(struct tagPOINT *)((char *)this + 18604);
  return result;
}
