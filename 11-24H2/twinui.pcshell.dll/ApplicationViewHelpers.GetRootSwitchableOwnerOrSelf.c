/*
 * XREFs of ?GetRootSwitchableOwnerOrSelf@ApplicationViewHelpers@@YAXPEAUIApplicationView@@PEAPEAU2@@Z
 * Callers:
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?HandleSwitchToView@TabletModePositioner@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ApplicationViewHelpers::GetRootSwitchableOwnerOrSelf(
        ApplicationViewHelpers *this,
        struct IApplicationView *a2,
        struct IApplicationView **a3)
{
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*(int (__fastcall **)(ApplicationViewHelpers *, struct IApplicationView *, struct IApplicationView **))(*(_QWORD *)this + 360LL))(
         this,
         a2,
         a3) < 0 )
  {
    v5 = (**(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, struct IApplicationView *))this)(
           this,
           &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
           a2);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        325LL,
        (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        (const char *)(unsigned int)v5);
    }
  }
}
