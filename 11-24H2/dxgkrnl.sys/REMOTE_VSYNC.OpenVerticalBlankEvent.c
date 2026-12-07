/*
 * XREFs of ?OpenVerticalBlankEvent@REMOTE_VSYNC@@QEAAJKDPEAPEAX@Z
 * Callers:
 *     DxgkOpenVerticalBlankEventInternal
 * Callees:
 *     ?EnsureEmulationRunning@REMOTE_VSYNC@@AEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

NTSTATUS __fastcall REMOTE_VSYNC::OpenVerticalBlankEvent(
        REMOTE_VSYNC *this,
        ACCESS_MASK a2,
        KPROCESSOR_MODE a3,
        void **a4)
{
  NTSTATUS result; // eax

  *a4 = 0LL;
  if ( (a2 & 2) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 155;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!(DesiredAccess & EVENT_MODIFY_STATE)",
      155LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  result = REMOTE_VSYNC::EnsureEmulationRunning((struct _KTHREAD **)this);
  if ( result >= 0 )
  {
    if ( !*((_QWORD *)this + 2) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 164;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pVSyncEvent", 164LL, 0LL, 0LL, 0LL, 0LL);
    }
    return ObOpenObjectByPointer(*((PVOID *)this + 2), 0, 0LL, a2, (POBJECT_TYPE)ExEventObjectType, a3, a4);
  }
  return result;
}
