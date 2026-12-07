/*
 * XREFs of ?BeginCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ
 * Callers:
 *     ?OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 * Callees:
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?IsSearchDisabledByPolicy@XamlLauncherState@@AEBA_NXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     _lambda_2175ec303f6b6f23a6969f46778aeadf_::operator_void_(__cdecl_)(_TP_CALLBACK_INSTANCE___void____TP_TIMER__)
 */

void __fastcall XamlLauncherState::BeginCortanaReadinessCutoff(__int64 *pv)
{
  _TP_TIMER **v1; // rdi
  __int64 (__fastcall *v3)(); // rax
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v5; // r9
  unsigned int v6; // esi
  _TP_TIMER *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_TP_TIMER **)(pv + 133);
  if ( !pv[133] && !XamlLauncherState::IsSearchDisabledByPolicy((XamlLauncherState *)pv) )
  {
    v3 = lambda_2175ec303f6b6f23a6969f46778aeadf_::operator_void____cdecl____TP_CALLBACK_INSTANCE___void____TP_TIMER___();
    ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)v3, pv, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      v1,
      ThreadpoolTimer);
    if ( *v1
      || (wil::details::in1diag3::_Log_NullAlloc(
            retaddr,
            1724LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            v5),
          *v1) )
    {
      v6 = *((_DWORD *)pv + 18);
      if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool(pv + 125) )
      {
        v6 = *((_DWORD *)pv + 19);
      }
      v7 = *v1;
      pftDueTime = (_FILETIME)(-10000LL * v6);
      SetThreadpoolTimer(v7, &pftDueTime, 0, 0x3E8u);
    }
  }
}
