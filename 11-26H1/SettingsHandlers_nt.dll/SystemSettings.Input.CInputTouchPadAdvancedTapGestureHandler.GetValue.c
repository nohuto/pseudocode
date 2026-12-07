/*
 * XREFs of ?GetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler::GetValue(
        SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler *this,
        struct IInspectable **a2)
{
  __int64 v2; // rdi
  unsigned int i; // r8d
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF
  struct IInspectable *v13; // [rsp+60h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 11);
  v12 = *(_DWORD *)(v2 + 56);
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         *(const unsigned __int16 **)(v2 + 48),
         &v12) >= 0
    && v12 == 0xFFFF )
  {
    SHRegGetDWORDWithDefault(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
      *(const unsigned __int16 **)(v2 + 32),
      *(_DWORD *)(v2 + 56),
      &v12);
  }
  for ( i = 0; ; ++i )
  {
    v6 = i;
    if ( (unsigned __int64)i >= *(_QWORD *)(v2 + 72) )
    {
      v8 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        228LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)0x80004005LL);
      return v8;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v2 + 64) + 16LL * i + 8) == v12 )
    {
      break;
    }
  }
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v7 = SystemSettings::DataModel::PropValueHelper::CreateString(
         *(const unsigned __int16 **)(*((_QWORD *)this + 31) + 24 * v6),
         &v13);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
           &v13,
           (__int64)a2);
    v8 = v7;
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      return 0LL;
    }
    v9 = 232LL;
  }
  else
  {
    v9 = 231LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
    (const char *)(unsigned int)v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v8;
}
