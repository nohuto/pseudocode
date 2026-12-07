/*
 * XREFs of ?IsCurrentVoiceNeural@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?GetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?HandleNotification@CMagnifierSpeedSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 *     ?SetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAJK@Z
 * Callees:
 *     ??$?RV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Find@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCurrentActiveVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NarratorNonEnglishSettingsCrashFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     std::any_of_std::_List_const_iterator_std::_List_val_std::_List_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_6aba93a345cc9fbc3c3daa6aa7ab90cd___
 */

// Hidden C++ exception states: #wind=2
char __fastcall SystemSettings::DataModel::CMagnifierVoicesSingleton::IsCurrentVoiceNeural(
        SystemSettings::DataModel::CMagnifierVoicesSingleton *this)
{
  unsigned __int16 *v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  char v4; // bl
  unsigned __int16 *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  char *v9; // r11
  OLECHAR *v11; // [rsp+20h] [rbp-48h] BYREF
  RTL_SRWLOCK *v12; // [rsp+28h] [rbp-40h] BYREF
  void *v13[4]; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl) )
  {
    SystemSettings::DataModel::CMagnifierVoicesSingleton::GetCurrentActiveVoice(v1, &v11);
    if ( v11 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v12, (RTL_SRWLOCK *)&qword_18042E310);
      v4 = std::any_of_std::_List_const_iterator_std::_List_val_std::_List_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_6aba93a345cc9fbc3c3daa6aa7ab90cd___(
             *(_QWORD **)qword_18042E2D8,
             qword_18042E2D8,
             &v11);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v12);
    }
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_NarratorNonEnglishSettingsCrashFix>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_NarratorNonEnglishSettingsCrashFix>::GetImpl'::`2'::impl,
      1u,
      v2,
      v3);
    SystemSettings::DataModel::CMagnifierVoicesSingleton::GetCurrentActiveVoice(v5, &v11);
    if ( v11 )
    {
      v6 = std::wstring::wstring(v13, v11);
      v8 = std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring>(
             v7,
             v6);
      v4 = std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Find<std::wstring>(
             &dword_18042E2D0,
             v9,
             v8) != (_QWORD)qword_18042E2D8;
      std::wstring::_Tidy_deallocate(v13);
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v11);
  return v4;
}
