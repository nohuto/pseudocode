/*
 * XREFs of ?HandleSharedVoiceNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_FindVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z
 *     ?_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?GetCurrentActiveVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?GetRegForm@SSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@QEBAPEBGXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?NotifySharedVoiceChanged@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?RefreshSharedVoicesAsync@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::HandleSharedVoiceNotification(
        SystemSettings::DataModel::CMagnifierVoicesSetting *this)
{
  unsigned __int16 *v2; // rcx
  const char *v3; // r9
  __int64 v4; // r8
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *v5; // rcx
  WCHAR *RegForm; // rax
  const WCHAR **Voice; // rdi
  int CurrentActiveVoice; // eax
  int v9; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int16 *v10; // [rsp+28h] [rbp-60h] BYREF
  __m128i v11; // [rsp+30h] [rbp-58h] BYREF
  __int64 v12; // [rsp+40h] [rbp-48h] BYREF
  _OWORD v13[2]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 70, 1, 1) )
    {
      SystemSettings::DataModel::CMagnifierVoicesSingleton::GetCurrentActiveVoice(v2, &v10);
      v13[0] = 0LL;
      v13[1] = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v13[0]) = 0;
      Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v11, (RTL_SRWLOCK *)this + 48);
      v5 = (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *)*((_QWORD *)this + 36);
      if ( v5 )
      {
        RegForm = (WCHAR *)SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice::GetRegForm(v5);
      }
      else
      {
        RegForm = (WCHAR *)&LocaleName;
      }
      std::wstring::assign(v13, RegForm, v4);
      Voice = SystemSettings::DataModel::CMagnifierVoicesSetting::_FindVoice(this, v10, 1);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v11);
      if ( Voice )
      {
        CurrentActiveVoice = SystemSettings::DataModel::CMagnifierVoicesSetting::_GetCurrentActiveVoice(
                               (RTL_SRWLOCK *)this,
                               0LL);
        if ( CurrentActiveVoice < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            437LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
            (const char *)(unsigned int)CurrentActiveVoice,
            v9);
        }
        v11 = *(__m128i *)std::wstring::operator std::basic_string_view<unsigned short>(v13, &v12);
        SystemSettings::DataModel::CMagnifierVoicesSetting::NotifySharedVoiceChanged((RTL_SRWLOCK *)this, &v11);
        std::wstring::_Tidy_deallocate((void **)v13);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v10);
      }
      else
      {
        SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync((__int64)this, &v9);
        std::wstring::_Tidy_deallocate((void **)v13);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v10);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1B8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      v3);
  }
}
