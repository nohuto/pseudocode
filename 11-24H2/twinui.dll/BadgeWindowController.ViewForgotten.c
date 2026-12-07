/*
 * XREFs of ?ViewForgotten@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall BadgeWindowController::ViewForgotten(BadgeWindowController *this, struct IUnknown *a2)
{
  int v4; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 40LL))(*((_QWORD *)this + 6));
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      175LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( BadgeWindowController::IsTargetView(this, a2) )
  {
    v5 = BadgeWindowController::DetachFromTargetView(this);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        179LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v5);
    }
  }
}
