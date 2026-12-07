/*
 * XREFs of ?ToggleBadgeState@BadgeWindowController@@AEAAJ_N@Z
 * Callers:
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ
 * Callees:
 *     ?EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeState@@_N@Z
 *     ?get@?$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAAPEAVEnterpriseChromeTelemetry@EnterpriseChrome@@P6AXXZ@Z
 *     ?IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BadgeWindowController::ToggleBadgeState(BadgeWindowController *this)
{
  BOOL v2; // edi
  int updated; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 64LL))(*((_QWORD *)this + 3)) != 1;
  updated = BadgeWindowController::UpdateBadgeState((__int64)this, v2);
  v5 = updated;
  if ( updated >= 0 )
  {
    if ( EnterpriseChrome::EnterpriseChromeTelemetry::IsEnabled(v4) )
    {
      wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::get(
        v7,
        (void (__cdecl *)())_lambda_8d12eda671b34bf5085e2723ef573c16_::_lambda_invoker_cdecl_);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange_(v8, v2, 0);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      805LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)updated);
    return v5;
  }
}
