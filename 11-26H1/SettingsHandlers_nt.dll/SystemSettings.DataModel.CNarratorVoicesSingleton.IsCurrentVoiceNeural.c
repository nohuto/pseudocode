/*
 * XREFs of ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?DoGetValue@CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@EEAAXPEA_N@Z
 *     ?get_IsEnabled@CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetComboBoxItems@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAA?AV?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@XZ
 *     ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@CNarratorPitchSetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?GetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@CNarratorSpeedSetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?GetValue@CNarratorVolumeSetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@CNarratorPitchSetting@DataModel@SystemSettings@@MEAAJK@Z
 *     ?SetValue@CNarratorSpeedSetting@DataModel@SystemSettings@@MEAAJK@Z
 *     ?SetValue@CNarratorVolumeSetting@DataModel@SystemSettings@@MEAAJK@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?GetCurrentActiveVoice@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NarratorNonEnglishSettingsCrashFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

bool __fastcall SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(
        SystemSettings::DataModel::CNarratorVoicesSingleton *this,
        __int64 a2,
        __int64 a3)
{
  unsigned __int16 *v3; // rcx
  bool v4; // bl
  __int64 v5; // rax
  OLECHAR *v7; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v9[32]; // [rsp+30h] [rbp-38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NarratorNonEnglishSettingsCrashFix>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_NarratorNonEnglishSettingsCrashFix>::GetImpl'::`2'::impl,
    1u,
    a3);
  SystemSettings::DataModel::CNarratorVoicesSingleton::GetCurrentActiveVoice(v3, &v7);
  v4 = 0;
  if ( v7 )
  {
    v5 = std::wstring::wstring((__int64)v9, (__int64)v7);
    v4 = *std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
            (__int64)&dword_1803A4D90,
            &v8,
            v5) != qword_1803A4D98;
    std::wstring::_Tidy_deallocate((__int64)v9);
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v7);
  return v4;
}
