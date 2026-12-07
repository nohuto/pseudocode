/*
 * XREFs of ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z
 * Callers:
 *     ?ImmersiveAppPresentedWindowChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 *     ?ViewEnterpriseChromePreferenceChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 *     ?ViewEnterpriseStatusChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BadgeWindowController::RefreshViewAttachment(
        BadgeWindowController *this,
        struct IUnknown *a2,
        char a3)
{
  _RTL_CRITICAL_SECTION *v6; // rdi
  __int64 v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 416);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
  if ( BadgeWindowController::IsTargetView(this, a2) && BadgeWindowController::ShouldDetachFromTargetView(this) )
  {
    v7 = *((_QWORD *)this + 51);
    if ( v7 && a3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
    }
    v8 = BadgeWindowController::DetachFromTargetView(this);
    v9 = retaddr;
    if ( v8 < 0 )
    {
      v10 = 549LL;
LABEL_11:
      wil::details::in1diag3::_Log_Hr(
        v9,
        v10,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  else
  {
    if ( !BadgeWindowController::ShouldAttachToView(this, a2) )
    {
      goto LABEL_14;
    }
    v8 = BadgeWindowController::AttachToView(this, (struct IApplicationView *)a2);
    v9 = retaddr;
    if ( v8 < 0 )
    {
      v10 = 553LL;
      goto LABEL_11;
    }
    v11 = *((_QWORD *)this + 51);
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
LABEL_14:
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  return 0LL;
}
