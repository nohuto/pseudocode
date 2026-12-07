/*
 * XREFs of ?SetNtObjectPointer@DXGDISPLAYMANAGEROBJECT@@QEAAXPEAUDXGDISPLAYMANAGEROBJECT_CONTAINER@@@Z
 * Callers:
 *     DxgkDispMgrCreate
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDISPLAYMANAGEROBJECT::SetNtObjectPointer(
        DXGDISPLAYMANAGEROBJECT *this,
        struct DXGDISPLAYMANAGEROBJECT_CONTAINER *a2)
{
  if ( *((_QWORD *)this + 9) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 743;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_Object == nullptr", 743LL, 0LL, 0LL, 0LL, 0LL);
  }
  *((_QWORD *)this + 9) = a2;
}
