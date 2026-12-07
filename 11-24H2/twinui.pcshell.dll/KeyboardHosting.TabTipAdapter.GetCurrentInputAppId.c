/*
 * XREFs of ?GetCurrentInputAppId@TabTipAdapter@KeyboardHosting@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     ?ActivateInputAppOnFirstFocus@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?EnsureInputAppIsReady@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall KeyboardHosting::TabTipAdapter::GetCurrentInputAppId(__int64 a1, _QWORD *a2)
{
  char IsEnabled; // al
  __int64 *v5; // rsi
  __int64 v6; // rbx
  int v7; // eax
  int v9; // eax
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = 0LL;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  v5 = *(__int64 **)(a1 + 72);
  v6 = *v5;
  if ( IsEnabled )
  {
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
    v7 = (*(__int64 (__fastcall **)(__int64 *, volatile signed __int32 **))(v6 + 72))(v5, &v12);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        255LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  else
  {
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
    v9 = (*(__int64 (__fastcall **)(__int64 *, volatile signed __int32 **))(v6 + 72))(v5, &v12);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        259LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v9,
        v10);
    }
  }
  std::wstring::wstring(a2, (__int64 *)&v12);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
  return a2;
}
