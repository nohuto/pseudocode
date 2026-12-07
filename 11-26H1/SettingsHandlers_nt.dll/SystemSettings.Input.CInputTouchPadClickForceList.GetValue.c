/*
 * XREFs of ?GetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetOptionValueFromStringId@CInputTouchPadClickForceList@Input@SystemSettings@@AEAA?BV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?_InitPossibleValues@CInputTouchPadClickForceList@Input@SystemSettings@@AEAAJXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetStringFromClickForceValue@CInputTouchPadSingleton@Input@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@23@@Z
 *     ?GetTouchPadClickForceSensitivity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAKXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadClickForceList::GetValue(
        SystemSettings::Input::CInputTouchPadClickForceList *this,
        struct IInspectable **a2)
{
  int inited; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v5; // rcx
  unsigned int v6; // ebx
  int TouchPadClickForceSensitivity; // eax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  struct IInspectable *v12; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 *v13[3]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v14[32]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  inited = SystemSettings::Input::CInputTouchPadClickForceList::_InitPossibleValues(this);
  v6 = inited;
  if ( inited >= 0 )
  {
    TouchPadClickForceSensitivity = SystemSettings::Input::CInputTouchPadSingleton::GetTouchPadClickForceSensitivity(v5);
    SystemSettings::Input::CInputTouchPadSingleton::GetStringFromClickForceValue(
      v8,
      (__int64)v14,
      TouchPadClickForceSensitivity);
    SystemSettings::Input::CInputTouchPadClickForceList::_GetOptionValueFromStringId((__int64)this, v13, (__int64)v14);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v9 = SystemSettings::DataModel::PropValueHelper::CreateString(v13[0], &v12);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v9 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
             &v12,
             (__int64)a2);
      v6 = v9;
      if ( v9 >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v10 = 1266LL;
    }
    else
    {
      v10 = 1265LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)(unsigned int)v9);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
    std::wstring::_Tidy_deallocate((__int64)v14);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1257LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
    (const char *)(unsigned int)inited);
  return v6;
}
