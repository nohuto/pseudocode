/*
 * XREFs of ?GetValue@CInputTouchPadSingleFingerPanning@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BEE50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x1800264C8 (--$CopyTo@UIInspectable@@@-$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse.c)
 *     ?_InitPossibleValues@CInputTouchPadSingleFingerPanning@Input@SystemSettings@@AEAAJXZ @ 0x1801C1204 (-_InitPossibleValues@CInputTouchPadSingleFingerPanning@Input@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleFingerPanning::GetValue(
        SystemSettings::Input::CInputTouchPadSingleFingerPanning *this,
        struct IInspectable **a2)
{
  unsigned int inited; // ebx
  __int64 v5; // rdx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v11; // [rsp+40h] [rbp+18h] BYREF

  inited = SystemSettings::Input::CInputTouchPadSingleFingerPanning::_InitPossibleValues(this);
  if ( (inited & 0x80000000) == 0 )
  {
    v6 = (unsigned int)dword_1803AA600;
    if ( (unsigned int)dword_1803AA600 >= 3 )
    {
      inited = -2147467259;
      v5 = 1723LL;
      goto LABEL_3;
    }
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v7 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v6 + 30), &v11);
    inited = v7;
    if ( v7 >= 0 )
    {
      v7 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
             &v11,
             (__int64)a2);
      inited = v7;
      if ( v7 >= 0 )
      {
        inited = 0;
        goto LABEL_12;
      }
      v8 = 1727LL;
    }
    else
    {
      v8 = 1726LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)(unsigned int)v7);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    return inited;
  }
  v5 = 1721LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
    (const char *)inited);
  return inited;
}
