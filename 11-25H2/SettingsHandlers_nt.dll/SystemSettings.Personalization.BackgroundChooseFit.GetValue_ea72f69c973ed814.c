/*
 * XREFs of ?GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUri@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@UUri@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUri@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?GetValue@?$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_ab4e36f7790c22ef947d2c14953883f1__&__lambda_dd34dac01318e80b74abc2f1ce041385__&_unsigned_short_const___
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseFit::GetValue(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int Boolean; // eax
  unsigned int v8; // ebx
  const unsigned __int16 *v10; // r8
  unsigned __int16 **v11; // r8
  int v12; // eax
  _QWORD *v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned __int16 **v18; // r8
  int ResourceStringById; // eax
  __int64 v20; // rdx
  int v21[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v22; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int16 *v23; // [rsp+30h] [rbp-28h] BYREF
  __int64 v24; // [rsp+38h] [rbp-20h]
  __int64 v25; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _QWORD *v27; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int16 *v28; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038D2C8, (const unsigned __int16 *)a3) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 256), a3);
    v8 = Boolean;
    if ( Boolean < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1038LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)Boolean);
      return v8;
    }
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038D4B0, v6) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038D3C0, v10) )
    {
      return SystemSettings::DataModel::CListSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
               (__int64 *)this,
               a2,
               (const unsigned __int16 *)a3);
    }
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Background_StickersDialogBackgroundFi"
                                                         "tSecondaryButtonText",
                           (char **)&v23,
                           v18);
    v8 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v23, a3);
      v8 = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
LABEL_25:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        return 0LL;
      }
      v20 = 1076LL;
    }
    else
    {
      v20 = 1075LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)ResourceStringById);
    goto LABEL_8;
  }
  *(_QWORD *)v21 = this;
  winrt::impl::root_implements<winrt::iterable_base<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Uri,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Uri>>::abi_guard::abi_guard(
    &v22,
    (__int64)this);
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  v24 = -1LL;
  v25 = -1LL;
  v12 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Personalize_Background_StickersDialogFill",
          (char **)&v23,
          v11);
  v8 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1063LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v12);
LABEL_8:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    return v8;
  }
  v28 = v23;
  Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_ab4e36f7790c22ef947d2c14953883f1_____lambda_dd34dac01318e80b74abc2f1ce041385____unsigned_short_const___(
    (__int64 *)&v27,
    &v22,
    v21,
    &v28);
  if ( !v27 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1068LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)0x8007000ELL);
    v13 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v13 + 16LL))(v13, *v13);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    return 2147942414LL;
  }
  v14 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
          &v27,
          (__int64)a3);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v17 = (__int64)v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1069LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)v14);
  v16 = (__int64)v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  return v15;
}
