/*
 * XREFs of ?StartVisibilityChangedTimeoutTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 * Callees:
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?UndockedSearchAppExperienceManager_SearchAppVisibilityChangedTimeoutTimerStarted@SearchAppExperienceManagerTelemetry@@SAXXZ
 */

void __fastcall UndockedSearchAppExperienceManager::StartVisibilityChangedTimeoutTimer(_TP_TIMER **pv)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v3; // r9
  _TP_TIMER *v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SearchAppVisibilityChangedTimeoutTimerStarted((__int64)pv);
  pftDueTime = (_FILETIME)-5000000LL;
  ThreadpoolTimer = CreateThreadpoolTimer(lambda_fa4fa0583ff6b4cef130c22b12f95f68_::_lambda_invoker_cdecl_, pv, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    pv + 95,
    ThreadpoolTimer);
  v4 = pv[95];
  if ( !v4 )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x1128,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      v3);
  }
  SetThreadpoolTimer(v4, &pftDueTime, 0, 0);
}
