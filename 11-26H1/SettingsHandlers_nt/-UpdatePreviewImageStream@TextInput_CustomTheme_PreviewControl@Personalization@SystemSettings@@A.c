/*
 * XREFs of ?UpdatePreviewImageStream@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAXXZ @ 0x180190E94
 * Callers:
 *     ?HandleNotification@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18018E420 (-HandleNotification@TextInput_CustomTheme_PreviewControl@Personalization@SystemSett_ea_18018E420.c)
 *     ?SetValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180190B60 (-SetValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING_.c)
 * Callees:
 *     ??0_lambda_000a8bc96ba055f799892084a5a64564_@@QEAA@PEAU?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@Z @ 0x18001259C (--0_lambda_000a8bc96ba055f799892084a5a64564_@@QEAA@PEAU-$_Task_impl@V-$cloud_store_data@UMultiTa.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800139E0 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180024558 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002C690 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180068540 (-reset@-$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_retur.c)
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG@Z @ 0x1800D6DE4 (--$-9GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char__ea_1800D6DE4.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800DD34C (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?Cancel@?$consume_Windows_Foundation_IAsyncInfo@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180159A74 (-Cancel@-$consume_Windows_Foundation_IAsyncInfo@UIAsyncAction@Foundation@Windows@winrt@@@impl@wi.c)
 *     ?GetPreviewImagePath@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18018CCA4 (-GetPreviewImagePath@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJP.c)
 *     ?LoadPreviewImageStreamAsync@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@56@@Z @ 0x18018F248 (-LoadPreviewImageStreamAsync@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::UpdatePreviewImageStream(
        SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *this)
{
  int PreviewImagePath; // eax
  unsigned __int16 *v3; // rbx
  unsigned __int16 *v4; // rdx
  __m128 v5; // xmm6
  __m128 v6; // xmm7
  _QWORD *v7; // rax
  __int64 *PreviewImageStreamAsync; // rax
  RTL_SRWLOCK **v9; // rbx
  __int64 *v10; // rcx
  char v11; // bl
  const char *v12; // r9
  unsigned __int16 *v13; // [rsp+20h] [rbp-68h] BYREF
  __int64 v14; // [rsp+28h] [rbp-60h]
  __int64 v15; // [rsp+30h] [rbp-58h]
  _QWORD v16[5]; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  RTL_SRWLOCK *v18; // [rsp+98h] [rbp+10h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+18h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  PreviewImagePath = SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::GetPreviewImagePath(
                       this,
                       &v13);
  try
  {
    if ( PreviewImagePath < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2481LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)PreviewImagePath,
        (int)v13);
    v3 = (unsigned __int16 *)&LocaleName;
    v4 = (unsigned __int16 *)&LocaleName;
    if ( v13 )
      v4 = v13;
    if ( std::operator!=<unsigned short>((__int64)this + 320, (__int64)v4) )
    {
      if ( v13 )
        v3 = v13;
      std::wstring::assign((__int64)this + 320, (__int64)v3);
      if ( *((_QWORD *)this + 44) )
      {
        winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncAction>::Cancel((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 44);
        v18 = 0LL;
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 44, (__int64 *)&v18);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v18);
      }
      if ( *((_QWORD *)this + 42) )
      {
        v5 = (__m128)*((unsigned int *)this + 78);
        v6 = (__m128)*((unsigned int *)this + 79);
        v7 = std::wstring::wstring(v16, (__int64)this + 320);
        PreviewImageStreamAsync = SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync(
                                    (__int64)this,
                                    (__int64 *)&v18,
                                    (__int64)v7,
                                    _mm_unpacklo_ps(v5, v6).m128_i64[0]);
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 44, PreviewImageStreamAsync);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v18);
      }
      else
      {
        v9 = (RTL_SRWLOCK **)_lambda_000a8bc96ba055f799892084a5a64564_::_lambda_000a8bc96ba055f799892084a5a64564_(
                               &v19,
                               (__int64)this);
        wil::AcquireSRWLockExclusive(&v18, *v9 + 45);
        v10 = (__int64 *)&(*v9)[46];
        if ( *v10 )
        {
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset(v10);
          v11 = 1;
        }
        else
        {
          v11 = 0;
        }
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v18);
        if ( v11 )
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180317928);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x9DE,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
      v12);
  }
}
