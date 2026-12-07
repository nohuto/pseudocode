/*
 * XREFs of ?ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindowController::ViewLostForeground(BadgeWindowController *this, struct IUnknown *a2)
{
  int v3; // eax
  __int64 v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( BadgeWindowController::IsTargetView(this, a2) && BadgeWindowController::ShouldDetachFromTargetView(this) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
    v3 = BadgeWindowController::DetachFromTargetView(this);
    if ( v3 >= 0 )
    {
      v4 = *((_QWORD *)this + 51);
      if ( v4 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        157LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v3);
    }
    if ( this != (BadgeWindowController *)-416LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
    }
  }
}
