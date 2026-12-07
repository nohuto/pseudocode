/*
 * XREFs of ?ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindowController::ViewGainedForeground(BadgeWindowController *this, struct IApplicationView *a2)
{
  int v4; // eax
  __int64 v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( BadgeWindowController::ShouldAttachToView(this, (struct IUnknown *)a2) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
    v4 = BadgeWindowController::AttachToView(this, a2);
    if ( v4 >= 0 )
    {
      v5 = *((_QWORD *)this + 51);
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        143LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v4);
    }
    if ( this != (BadgeWindowController *)-416LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
    }
  }
}
