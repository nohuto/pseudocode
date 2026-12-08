/*
 * XREFs of ?GetBorderColor@TextUIController@KeyboardHosting@@QEBAKAEBUTextUIViewInfo@2@@Z
 * Callers:
 *     ?UpdateBorderStyle@TextUIController@KeyboardHosting@@QEAAJPEAUHWND__@@AEBUTextUIViewInfo@2@@Z
 *     ?UpdateVisibileViewsBorder@TextUIController@KeyboardHosting@@QEAAJXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?IsAppsUseLightTheme@TextUIThemeManager@KeyboardHosting@@SA_NXZ
 *     __security_check_cookie
 *     KeyboardHosting::_anonymous_namespace_::GetColorFromColorString
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TextUIController::GetBorderColor(
        KeyboardHosting::TextUIController *this,
        const struct KeyboardHosting::TextUIViewInfo *a2)
{
  unsigned int ColorFromColorString; // ebx
  char v4; // bl
  __int64 v5; // rbx
  char v6; // al
  __int64 v7; // rcx
  char v8; // al
  __int64 v9; // rbx
  unsigned __int8 IsAppsUseLightTheme; // al
  __int128 pvParam; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h]

  ColorFromColorString = -2;
  if ( *((_DWORD *)a2 + 34) == 1 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
    v4 = 0;
    pvParam = 0LL;
    LODWORD(pvParam) = 16;
    if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    {
      v4 = BYTE4(pvParam) & 1;
    }
    if ( v4 )
    {
      return GetSysColor(8);
    }
    else
    {
      v5 = *((_QWORD *)this + 20);
      if ( v5
        && *(_BYTE *)(*(_QWORD *)(v5 + 8) + 1166LL)
        && ((v6 = KeyboardHosting::TextUIThemeManager::IsAppsUseLightTheme(), v7 = *(_QWORD *)(v5 + 8), !v6)
          ? (v8 = *(_BYTE *)(v7 + 1164))
          : (v8 = *(_BYTE *)(v7 + 1165)),
            v8) )
      {
        v9 = *((_QWORD *)this + 20);
        IsAppsUseLightTheme = KeyboardHosting::TextUIThemeManager::IsAppsUseLightTheme();
        std::wstring::wstring(
          (__int64)&pvParam,
          (_RTL_CRITICAL_SECTION *)(32LL * IsAppsUseLightTheme + *(_QWORD *)(v9 + 8) + 744LL));
        if ( v13 )
        {
          ColorFromColorString = KeyboardHosting::_anonymous_namespace_::GetColorFromColorString((__int64)&pvParam);
        }
        else
        {
          ColorFromColorString = -1;
        }
        std::wstring::_Tidy_deallocate((void **)&pvParam);
      }
      else
      {
        return (unsigned int)-1;
      }
    }
  }
  return ColorFromColorString;
}
