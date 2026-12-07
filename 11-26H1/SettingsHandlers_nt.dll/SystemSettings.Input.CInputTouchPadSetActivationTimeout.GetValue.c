/*
 * XREFs of ?GetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z
 *     ?_InitPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@AEAAJXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetTouchPadAapLevel@CInputTouchPadSingleton@Input@SystemSettings@@QEAA?AW4TOUCHPAD_SENSITIVITY_LEVEL@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetActivationTimeout::GetValue(
        SystemSettings::Input::CInputTouchPadSetActivationTimeout *this,
        struct IInspectable **a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v4; // rcx
  unsigned int inited; // ebx
  __int64 v6; // rdx
  unsigned int TouchPadAapLevel; // eax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v13; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  inited = SystemSettings::Input::CInputTouchPadSetActivationTimeout::_InitPossibleValues(this);
  if ( (inited & 0x80000000) == 0 )
  {
    TouchPadAapLevel = SystemSettings::Input::CInputTouchPadSingleton::GetTouchPadAapLevel(v4);
    v8 = TouchPadAapLevel;
    if ( TouchPadAapLevel >= 4 )
    {
      inited = -2147467259;
      v6 = 243LL;
      goto LABEL_3;
    }
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    v9 = SystemSettings::DataModel::PropValueHelper::CreateString(
           *((const unsigned __int16 **)this + 3 * v8 + 30),
           &v13);
    inited = v9;
    if ( v9 >= 0 )
    {
      v9 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
             &v13,
             (__int64)a2);
      inited = v9;
      if ( v9 >= 0 )
      {
        inited = 0;
        goto LABEL_12;
      }
      v10 = 247LL;
    }
    else
    {
      v10 = 246LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)(unsigned int)v9);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    return inited;
  }
  v6 = 241LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
    (const char *)inited);
  return inited;
}
