/*
 * XREFs of ?GetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BEB00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x1800264C8 (--$CopyTo@UIInspectable@@@-$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse.c)
 *     ?_InitPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@AEAAJXZ @ 0x1801C0F50 (-_InitPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@AEAAJXZ.c)
 *     ?GetTouchPadRightClickZoneSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAIXZ @ 0x1801C56D0 (-GetTouchPadRightClickZoneSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAIXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneSize::GetValue(
        const WCHAR **this,
        struct IInspectable **a2)
{
  int inited; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v5; // rcx
  unsigned int v6; // edi
  unsigned int TouchPadRightClickZoneSize; // eax
  __int64 v9; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v17; // [rsp+40h] [rbp+18h] BYREF

  inited = SystemSettings::Input::CInputTouchPadRightClickZoneSize::_InitPossibleValues((SystemSettings::Input::CInputTouchPadRightClickZoneSize *)this);
  v6 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)(unsigned int)inited);
    return v6;
  }
  TouchPadRightClickZoneSize = SystemSettings::Input::CInputTouchPadSingleton::GetTouchPadRightClickZoneSize(v5);
  v9 = TouchPadRightClickZoneSize;
  v17 = 0LL;
  if ( TouchPadRightClickZoneSize != 4 )
  {
    if ( TouchPadRightClickZoneSize < 4 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      v14 = SystemSettings::DataModel::PropValueHelper::CreateString(this[3 * v9 + 30], &v17);
      v11 = v14;
      if ( v14 < 0 )
      {
        v12 = (unsigned int)v14;
        v13 = 617LL;
        goto LABEL_9;
      }
      goto LABEL_12;
    }
LABEL_8:
    v11 = -2147467259;
    v13 = 616LL;
    v12 = 2147500037LL;
    goto LABEL_9;
  }
  if ( !*((_BYTE *)this + 360) )
    goto LABEL_8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v10 = SystemSettings::DataModel::PropValueHelper::CreateString(this[42], &v17);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = (unsigned int)v10;
    v13 = 612LL;
    goto LABEL_9;
  }
LABEL_12:
  v15 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
          &v17,
          (__int64)a2);
  v11 = v15;
  if ( v15 >= 0 )
  {
    v11 = 0;
    goto LABEL_15;
  }
  v12 = (unsigned int)v15;
  v13 = 619LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
    (const char *)v12);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return v11;
}
