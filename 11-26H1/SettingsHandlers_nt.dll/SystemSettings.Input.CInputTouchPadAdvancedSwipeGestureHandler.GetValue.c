/*
 * XREFs of ?GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::GetValue(
        SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *this,
        struct IInspectable **a2)
{
  int inited; // edi
  __int64 v5; // rdx
  __int64 v7; // rsi
  unsigned int i; // edx
  __int64 v9; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v14; // [rsp+40h] [rbp+8h] BYREF
  struct IInspectable *v15; // [rsp+50h] [rbp+18h] BYREF

  if ( !*((_BYTE *)this + 240) )
  {
    inited = SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::InitPossibleValues(this);
    if ( inited < 0 )
    {
      v5 = 91LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)(unsigned int)inited);
      return (unsigned int)inited;
    }
  }
  v7 = *((_QWORD *)this + 11);
  v14 = 0;
  inited = SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::GetSettingValue(this, &v14);
  if ( inited < 0 )
  {
    v5 = 96LL;
    goto LABEL_4;
  }
  for ( i = 0; ; ++i )
  {
    v9 = i;
    if ( (unsigned __int64)i >= *(_QWORD *)(v7 + 72) )
    {
      v11 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        108LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)0x80070057LL);
      return v11;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v7 + 64) + 16LL * i + 8) == v14 )
    {
      break;
    }
  }
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v10 = SystemSettings::DataModel::PropValueHelper::CreateString(
          *(const unsigned __int16 **)(*((_QWORD *)this + 31) + 24 * v9),
          &v15);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
            &v15,
            (__int64)a2);
    v11 = v10;
    if ( v10 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      return 0LL;
    }
    v12 = 112LL;
  }
  else
  {
    v12 = 111LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
    (const char *)(unsigned int)v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return v11;
}
