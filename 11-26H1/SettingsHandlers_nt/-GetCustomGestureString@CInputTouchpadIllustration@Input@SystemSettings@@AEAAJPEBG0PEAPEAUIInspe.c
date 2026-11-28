/*
 * XREFs of ?GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1801C289C
 * Callers:
 *     ?GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C2B30 (-GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001AFAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x1800264C8 (--$CopyTo@UIInspectable@@@-$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004FC04 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_SLIDE_SETS@@PEBGPEAPEAUIInspectable@@@Z @ 0x1801C2A54 (-GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_S.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadIllustration::GetCustomGestureString(
        SystemSettings::Input::CInputTouchpadIllustration *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IInspectable **a4)
{
  __int64 v4; // r14
  HRESULT GestureSetString; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int i; // ecx
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  unsigned int v16; // [rsp+20h] [rbp-60h] BYREF
  struct IInspectable *v17; // [rsp+28h] [rbp-58h] BYREF
  unsigned __int16 v18; // [rsp+30h] [rbp-50h] BYREF
  __int128 v19; // [rsp+32h] [rbp-4Eh]
  __int128 v20; // [rsp+42h] [rbp-3Eh]
  __int128 v21; // [rsp+52h] [rbp-2Eh]
  __int64 v22; // [rsp+62h] [rbp-1Eh]
  int v23; // [rsp+6Ah] [rbp-16h]
  __int16 v24; // [rsp+6Eh] [rbp-12h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v4 = *((_QWORD *)this + 11);
  v22 = 0LL;
  v23 = 0;
  v24 = 0;
  v18 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  GestureSetString = StringCchCatW(&v18, 32LL, a2);
  if ( GestureSetString < 0 )
  {
    v9 = 154LL;
    goto LABEL_20;
  }
  GestureSetString = StringCchCatW(&v18, 32LL, a3);
  if ( GestureSetString < 0 )
  {
    v9 = 155LL;
    goto LABEL_20;
  }
  v16 = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         (const WCHAR *)&v18,
         &v16) >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= 0x14 )
      {
        GestureSetString = -2147467259;
        v9 = 175LL;
        goto LABEL_20;
      }
      v12 = i;
      if ( *((_DWORD *)&unk_1802C69F8 + 4 * i) == v16 )
        break;
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v13 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v12 + 30), &v17);
    GestureSetString = v13;
    if ( v13 < 0 )
    {
      v14 = 179LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      return (unsigned int)GestureSetString;
    }
    v13 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
            &v17,
            (__int64)a4);
    GestureSetString = v13;
    if ( v13 < 0 )
    {
      v14 = 180LL;
      goto LABEL_16;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    return 0LL;
  }
  GestureSetString = SystemSettings::Input::CInputTouchpadIllustration::GetGestureSetString(
                       v10,
                       *(unsigned int *)(v4 + 40),
                       a3,
                       a4);
  if ( GestureSetString >= 0 )
    return 0LL;
  v9 = 162LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
    (const char *)(unsigned int)GestureSetString);
  return (unsigned int)GestureSetString;
}
