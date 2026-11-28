/*
 * XREFs of ?GetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180219EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180070380 (--$CopyTo@UIInspectable@@@-$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse.c)
 *     ?_GetOptionValueFromStringId@CInputTouchPadClickForceList@Input@SystemSettings@@AEAA?BV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18021C55C (-_GetOptionValueFromStringId@CInputTouchPadClickForceList@Input@SystemSettings@@AEAA-BV-$NativeS.c)
 *     ?_InitPossibleValues@CInputTouchPadClickForceList@Input@SystemSettings@@AEAAJXZ @ 0x18021C704 (-_InitPossibleValues@CInputTouchPadClickForceList@Input@SystemSettings@@AEAAJXZ.c)
 *     ?GetStringFromClickForceValue@CInputTouchPadSingleton@Input@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@23@@Z @ 0x18021FD70 (-GetStringFromClickForceValue@CInputTouchPadSingleton@Input@SystemSettings@@QEAA-AV-$basic_strin.c)
 *     ?GetTouchPadClickForceSensitivity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAKXZ @ 0x18021FFC0 (-GetTouchPadClickForceSensitivity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAKXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadClickForceList::GetValue(
        SystemSettings::Input::CInputTouchPadClickForceList *this,
        struct IInspectable **a2)
{
  int inited; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v5; // rcx
  unsigned int v6; // ebx
  unsigned int TouchPadClickForceSensitivity; // eax
  __int64 v8; // rcx
  unsigned int v9; // r8d
  int v10; // eax
  __int64 v11; // rdx
  struct IInspectable *v13; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int16 *v14[3]; // [rsp+28h] [rbp-48h] BYREF
  void *v15[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  inited = SystemSettings::Input::CInputTouchPadClickForceList::_InitPossibleValues(this);
  v6 = inited;
  if ( inited >= 0 )
  {
    TouchPadClickForceSensitivity = SystemSettings::Input::CInputTouchPadSingleton::GetTouchPadClickForceSensitivity(v5);
    SystemSettings::Input::CInputTouchPadSingleton::GetStringFromClickForceValue(v8, v15, TouchPadClickForceSensitivity);
    SystemSettings::Input::CInputTouchPadClickForceList::_GetOptionValueFromStringId(this, v14, v15);
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    v10 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v14[0], &v13, v9);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v10 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
              &v13,
              (__int64)a2);
      v6 = v10;
      if ( v10 >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v11 = 1264LL;
    }
    else
    {
      v11 = 1263LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)(unsigned int)v10);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    std::wstring::_Tidy_deallocate(v15);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4E7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
    (const char *)(unsigned int)inited);
  return v6;
}
