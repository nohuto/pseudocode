/*
 * XREFs of ?UpdateInvocationMethodShellPreference@InvocationMethodTracker@KeyboardHosting@@QEAAXAEAUIShellPreferenceSink@2@_NW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@1@Z
 * Callers:
 *     ?PublishInvocationMethod@TouchKeyboardExperienceManager2@@EEAAXXZ
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?RememberInputAppRequestedShow@InvocationMethodTracker@KeyboardHosting@@QEAA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@_NW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::InvocationMethodTracker::UpdateInvocationMethodShellPreference(
        RTL_SRWLOCK *a1,
        __int64 a2,
        char a3,
        int a4,
        char a5)
{
  void **v9; // r8
  int v10; // eax
  __int128 v11; // [rsp+30h] [rbp-68h] BYREF
  void *v12[4]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  KeyboardHosting::InvocationMethodTracker::RememberInputAppRequestedShow(a1, (const wchar_t **)&v11, a3, a4, a5);
  if ( *((_QWORD *)&v11 + 1) )
  {
    std::wstring::wstring((char **)v12, &v11);
    v9 = v12;
    if ( v12[3] > (void *)7 )
    {
      v9 = (void **)v12[0];
    }
    v10 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, void **))(*(_QWORD *)a2 + 8LL))(
            a2,
            L"InvocationMethod",
            v9);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        98LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\invocationmethodtracker.cpp",
        (const char *)(unsigned int)v10);
    }
    std::wstring::_Tidy_deallocate(v12);
  }
}
