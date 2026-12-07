/*
 * XREFs of ?OnInvoked@BadgeWindowController@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ
 *     ?ToggleBadgeState@BadgeWindowController@@AEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BadgeWindowController::OnInvoked(BadgeWindowController *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int started; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = BadgeWindowController::ToggleBadgeState((BadgeWindowController *)((char *)this - 8));
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2)) == 1 )
    {
      started = BadgeWindowController::StartCollapseTimer((BadgeWindowController *)((char *)this - 8));
      if ( started < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          499LL,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          (const char *)(unsigned int)started);
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      496LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
