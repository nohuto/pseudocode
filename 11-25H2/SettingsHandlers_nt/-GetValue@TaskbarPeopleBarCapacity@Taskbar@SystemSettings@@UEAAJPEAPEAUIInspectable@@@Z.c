/*
 * XREFs of ?GetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180231C40
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureInitialized@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJXZ @ 0x180230C00 (-EnsureInitialized@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x180233784 (-EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleBarCapacity::GetValue(
        SystemSettings::Taskbar::TaskbarPeopleBarCapacity *this,
        struct IInspectable **a2)
{
  int v4; // eax
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v5; // rcx
  unsigned int v6; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned int v11; // r8d
  int v12; // eax
  struct IInspectable *v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v15; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = SystemSettings::Taskbar::TaskbarPeopleBarCapacity::EnsureInitialized(this);
  v6 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v4);
    return v6;
  }
  LODWORD(v15) = 0;
  v8 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(v5);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 253LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_10;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, struct IInspectable **))(*(_QWORD *)qword_1804211C0 + 64LL))(
         qword_1804211C0,
         &v15);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 254LL;
    goto LABEL_6;
  }
  v9 = (unsigned int)v15;
LABEL_10:
  if ( v9 <= 0xA )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v12 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v9 + 30), &v15, v11);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      return v6;
    }
    v13 = v15;
    v15 = 0LL;
    *a2 = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  return 0LL;
}
