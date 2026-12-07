/*
 * XREFs of ?RequestOffThreadCleanTree@CComposition@@QEAAJXZ
 * Callers:
 *     ?CleanTreeAndLockForRead@CDesktopTree@@QEAAJXZ
 *     ?s_HitTestRequest@CInputManager@@SAHPEAUtagDITCALLBACKSTRUCT@@@Z
 * Callees:
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 */

__int64 __fastcall CComposition::RequestOffThreadCleanTree(CComposition *this, void *a2)
{
  if ( *((_BYTE *)this + 6506) )
  {
    return 2147500036LL;
  }
  wil::details::ResetEvent(*((wil::details **)this + 805), a2);
  *((_BYTE *)this + 6448) = 1;
  CComposition::ScheduleCompositionPass((__int64)this, 0, 0x100000u);
  return 0LL;
}
