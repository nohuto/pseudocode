/*
 * XREFs of ?EnablePreloadForUser@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?OnInputAppRequestedShow@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@UViewOptions@@@Z
 *     ?Show@TouchKeyboardExperienceManager2@@UEAAJIURect@Foundation@Windows@@PEAUIViewOptions@KeyboardHosting@Shell@Internal@4@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsRunningOnServerSku@KeyboardHosting@@YA_NXZ
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     ?TryWriteQword@KeyboardHosting@@YAJPEAUHKEY__@@PEBG1_K@Z
 */

void __fastcall KeyboardHosting::InputAppPreloader::EnablePreloadForUser(KeyboardHosting::InputAppPreloader *this)
{
  KeyboardHosting *v2; // rcx
  HKEY v3; // rdx
  KeyboardHosting *v4; // rcx
  const unsigned __int16 *v5; // r8
  LSTATUS v6; // eax
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp+10h] BYREF

  if ( (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl)
     || !KeyboardHosting::IsRunningOnServerSku(v2))
    && _InterlockedExchange((volatile __int32 *)this + 8, 2) != 2 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl) )
    {
      SystemTimeAsFileTime = 0LL;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v6 = KeyboardHosting::TryWriteQword(v4, v3, v5, *(const unsigned __int16 **)&SystemTimeAsFileTime);
      if ( v6 >= 0 )
      {
        return;
      }
      v7 = 228LL;
    }
    else
    {
      v6 = SHRegSetBOOL(HKEY_CURRENT_USER, L"Software\\Microsoft\\Input", L"IsInputAppPreloadEnabled", 1);
      if ( v6 >= 0 )
      {
        return;
      }
      v7 = 232LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapppreloader.cpp",
      (const char *)(unsigned int)v6);
  }
}
