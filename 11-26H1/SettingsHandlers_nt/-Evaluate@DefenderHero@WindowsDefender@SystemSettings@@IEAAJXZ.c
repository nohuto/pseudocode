/*
 * XREFs of ?Evaluate@DefenderHero@WindowsDefender@SystemSettings@@IEAAJXZ @ 0x1801F1F54
 * Callers:
 *     ??$MakeAndInitialize@VDefenderHero@WindowsDefender@SystemSettings@@UISettingItem@DataModel@3@AEAPEBUSettingDBItem@53@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x1801F1D50 (--$MakeAndInitialize@VDefenderHero@WindowsDefender@SystemSettings@@UISettingItem@DataModel@3@AEA.c)
 *     ?GetNamedValue@DefenderHero@WindowsDefender@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F2190 (-GetNamedValue@DefenderHero@WindowsDefender@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18004EA00 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x18009053C (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?GetPillarHealth@DefenderHero@WindowsDefender@SystemSettings@@AEAAJPEAUIDashboard@@PEAUIManagementShield@@KKPEAW4PillarHealth@@@Z @ 0x1801F22B4 (-GetPillarHealth@DefenderHero@WindowsDefender@SystemSettings@@AEAAJPEAUIDashboard@@PEAUIManageme.c)
 *     ?InitializeDashboard@DefenderHero@WindowsDefender@SystemSettings@@AEAAJAEAV?$ComPtr@UIDashboard@@@WRL@Microsoft@@AEAV?$ComPtr@UIManagementShield@@@56@@Z @ 0x1801F23F0 (-InitializeDashboard@DefenderHero@WindowsDefender@SystemSettings@@AEAAJAEAV-$ComPtr@UIDashboard@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::WindowsDefender::DefenderHero::Evaluate(HSTRING *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  SystemSettings::WindowsDefender::DefenderHero *v4; // rcx
  int v5; // esi
  struct IDashboard *v6; // rdi
  unsigned int *v7; // r14
  unsigned __int16 **v8; // r8
  int ResourceStringById; // eax
  __int64 v10; // rdx
  int v11; // edi
  __int64 (__fastcall *v12)(HSTRING *, __int64); // rax
  int v13; // edi
  __int64 v14; // rdx
  wil::details::runtime_init_wrapper *v15; // rcx
  wchar_t *v17; // rdi
  wil::details::runtime_init_wrapper *v18; // rcx
  unsigned __int16 v19[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h]
  __int64 v21; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  wchar_t *v23; // [rsp+90h] [rbp+40h] BYREF
  int v24; // [rsp+98h] [rbp+48h]
  struct IManagementShield *v25; // [rsp+A0h] [rbp+50h] BYREF
  struct IDashboard *v26; // [rsp+A8h] [rbp+58h] BYREF

  v2 = RoInitialize(1LL);
  v24 = v2;
  v26 = 0LL;
  v25 = 0LL;
  SystemSettings::WindowsDefender::DefenderHero::InitializeDashboard(v3, &v26, &v25);
  v5 = 2;
  v6 = v26;
  if ( v26 )
  {
    LODWORD(v23) = 0;
    (*(void (__fastcall **)(struct IDashboard *, __int64, wchar_t **))(*(_QWORD *)v26 + 40LL))(v26, 2172LL, &v23);
  }
  v7 = (unsigned int *)&unk_1803291B8;
  do
  {
    LODWORD(v23) = 1;
    SystemSettings::WindowsDefender::DefenderHero::GetPillarHealth(v4, v6, v25, *v7, v7[1], (enum PillarHealth *)&v23);
    if ( (_DWORD)v23 == 8 )
    {
      v17 = L"SystemSettings_Handler_WindowsSecurity_Status_Red";
      goto LABEL_12;
    }
    if ( (_DWORD)v23 == 4 && v5 == 2 )
      v5 = 4;
    v7 += 2;
  }
  while ( v7 != (unsigned int *)&unk_1803291E8 );
  if ( v5 == 2 )
    v17 = L"SystemSettings_Handler_WindowsSecurity_Status_Green";
  else
    v17 = L"SystemSettings_Handler_WindowsSecurity_Status_Yellow";
LABEL_12:
  v23 = v17;
  Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(this + 26, (const WCHAR **)&v23);
  *(_QWORD *)v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  v20 = -1LL;
  v21 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v17, v19, v8);
  v11 = ResourceStringById;
  if ( ResourceStringById < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defenderhero.cpp",
      (const char *)(unsigned int)ResourceStringById);
  v12 = (__int64 (__fastcall *)(HSTRING *, __int64))*((_QWORD *)*this + 27);
  if ( v11 < 0 )
  {
    LOBYTE(v10) = 1;
    v13 = v12(this, v10);
    if ( v13 < 0 )
    {
      v14 = 168LL;
      goto LABEL_17;
    }
  }
  else
  {
    LOBYTE(v10) = *(_QWORD *)v19 != 0LL;
    v13 = v12(this, v10);
    if ( v13 < 0 )
    {
      v14 = 164LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defenderhero.cpp",
        (const char *)(unsigned int)v13);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      if ( v2 >= 0 )
        RoUninitialize(v15);
      return (unsigned int)v13;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  if ( v2 >= 0 )
    RoUninitialize(v18);
  return 0LL;
}
