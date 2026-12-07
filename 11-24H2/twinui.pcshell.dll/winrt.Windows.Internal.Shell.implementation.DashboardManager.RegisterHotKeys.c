/*
 * XREFs of ?RegisterHotKeys@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJXZ
 * Callers:
 *     ?subscribe_to_services@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WidgetsOSState@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::RegisterHotKeys(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  _DWORD v8[8]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8[0] = 0;
  v8[4] = 0;
  v8[1] = 102;
  v8[2] = 16392;
  v8[3] = 87;
  v8[5] = 76;
  v8[6] = 16394;
  v8[7] = 8;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WidgetsOSState>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WidgetsOSState>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *, winrt::Windows::Internal::Shell::implementation::DashboardManager *, char *))(**((_QWORD **)this + 25) + 56LL))(
         *((_QWORD *)this + 25),
         2LL,
         v8,
         this,
         (char *)this + 212);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1340LL,
    (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
