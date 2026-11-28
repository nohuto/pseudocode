/*
 * XREFs of ?GetValue@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180231770
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureInitialized@MultiMonTaskbarMode@Taskbar@SystemSettings@@AEAAJXZ @ 0x180230A30 (-EnsureInitialized@MultiMonTaskbarMode@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x180281200 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Taskbar::MultiMonTaskbarMode::GetValue(
        SystemSettings::Taskbar::MultiMonTaskbarMode *this,
        struct IInspectable **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  __int64 v7; // rax
  int v8; // eax
  struct IInspectable *v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v12; // [rsp+48h] [rbp+10h] BYREF
  struct IInspectable *v13; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v4 = SystemSettings::Taskbar::MultiMonTaskbarMode::EnsureInitialized(this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    v12 = 0;
    SHRegGetDWORDWithDefault(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"MMTaskbarMode",
      0,
      &v12);
    v7 = v12;
    if ( v12 > 3 )
    {
      v7 = 0LL;
      v12 = 0;
    }
    v8 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v7 + 30), &v13, v6);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v9 = v13;
      v13 = 0LL;
      v5 = 0;
      *a2 = v9;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x151,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
