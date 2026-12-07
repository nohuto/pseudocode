/*
 * XREFs of ?IsPreloadEnabledByUser@InputAppPreloader@KeyboardHosting@@AEAA_NXZ
 * Callers:
 *     ?PreloadInputAppIfEnabled@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NXZ
 *     ?TryReadQword@KeyboardHosting@@YA?AV?$optional@_K@std@@PEAUHKEY__@@PEBG1@Z
 *     GetPreferenceFromRegistry
 */

bool __fastcall KeyboardHosting::InputAppPreloader::IsPreloadEnabledByUser(KeyboardHosting::InputAppPreloader *this)
{
  __int32 v1; // ebx
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned int v5; // r9d
  __int64 v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+28h] [rbp-10h]
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( !*((_DWORD *)this + 8) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
      KeyboardHosting::TryReadQword((__int64)&v8, v6);
      if ( v9 )
      {
        SystemTimeAsFileTime = 0LL;
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        if ( v8 > *(_QWORD *)&SystemTimeAsFileTime || (v1 = 2, *(_QWORD *)&SystemTimeAsFileTime - v8 > 24192000000000LL) )
        {
          v1 = 1;
        }
      }
      _InterlockedExchange((volatile __int32 *)this + 8, v1);
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)this + 8, GetPreferenceFromRegistry(HKEY_CURRENT_USER, v3, v4, v5));
    }
  }
  return *((_DWORD *)this + 8) == 2;
}
