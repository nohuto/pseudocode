/*
 * XREFs of ?UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAX_N@Z
 * Callers:
 *     ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z
 *     ?SetValue@PersonalizePreview@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?Cancel@?$consume_Windows_Foundation_IAsyncInfo@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetPreviewImagePath@PersonalizePreview@Personalization@SystemSettings@@AEAAJPEAPEAG@Z
 *     ?LoadPreviewImageStreamAsync@PersonalizePreview@Personalization@SystemSettings@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@56@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_075ed958eeb795feffa8ec1e0b311516_::operator()
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::PersonalizePreview::UpdatePreviewImageStream(
        SystemSettings::Personalization::PersonalizePreview *this,
        char a2)
{
  int PreviewImagePath; // eax
  char IsEnabled; // al
  const WCHAR *v6; // rsi
  unsigned __int16 *v7; // rdi
  unsigned __int16 *v8; // rdx
  char *v9; // rcx
  __int64 v10; // r15
  bool v11; // al
  __m128 v12; // xmm6
  __m128 v13; // xmm7
  _QWORD *v14; // rax
  __int64 *PreviewImageStreamAsync; // rax
  const char *v16; // r9
  unsigned __int16 *v17; // [rsp+20h] [rbp-78h] BYREF
  __int64 v18; // [rsp+28h] [rbp-70h]
  __int64 v19; // [rsp+30h] [rbp-68h]
  _QWORD v20[5]; // [rsp+38h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  RTL_SRWLOCK *v22; // [rsp+B0h] [rbp+18h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  PreviewImagePath = SystemSettings::Personalization::PersonalizePreview::GetPreviewImagePath(
                       (_RTL_RUN_ONCE *)this,
                       &v17);
  try
  {
    if ( PreviewImagePath < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        797LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)PreviewImagePath,
        (int)v17);
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::GetImpl'::`2'::impl);
    v6 = &LocaleName;
    v7 = v17;
    v8 = (unsigned __int16 *)&LocaleName;
    v9 = (char *)this + 312;
    if ( IsEnabled )
    {
      v10 = *((unsigned __int8 *)this + 368);
      *((_BYTE *)this + 368) = 0;
      if ( v7 )
      {
        v8 = v7;
      }
      v11 = std::operator!=<unsigned short>((__int64)v9, (__int64)v8);
      if ( v11 || (_BYTE)v10 )
      {
        v11 = 1;
      }
    }
    else
    {
      if ( v17 )
      {
        v8 = v17;
      }
      v11 = std::operator!=<unsigned short>((__int64)v9, (__int64)v8);
    }
    if ( a2 || v11 )
    {
      if ( v11 )
      {
        if ( v7 )
        {
          v6 = v7;
        }
        std::wstring::assign((__int64)this + 312, (__int64)v6);
      }
      if ( *((_QWORD *)this + 43) )
      {
        winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncAction>::Cancel((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 43);
        v22 = 0LL;
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 43, (__int64 *)&v22);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v22);
      }
      if ( *((_QWORD *)this + 41) )
      {
        v12 = (__m128)*((unsigned int *)this + 76);
        v13 = (__m128)*((unsigned int *)this + 77);
        v14 = std::wstring::wstring(v20, (__int64)this + 312);
        PreviewImageStreamAsync = SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync(
                                    (__int64)this,
                                    (__int64 *)&v22,
                                    (__int64)v14,
                                    _mm_unpacklo_ps(v12, v13).m128_i64[0]);
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 43, PreviewImageStreamAsync);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v22);
      }
      else
      {
        v22 = (RTL_SRWLOCK *)this;
        if ( lambda_075ed958eeb795feffa8ec1e0b311516_::operator()(&v22) )
        {
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180317928);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x359,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      v16);
  }
}
