/*
 * XREFs of ?GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@DataModel@3@@Z @ 0x1801FCBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x18009053C (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180123BB4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$Make@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801F8C90 (--$Make@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Micro.c)
 *     ??$Make@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801F8D10 (--$Make@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@$$V@Details.c)
 *     ??$Make@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801F8D90 (--$Make@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@$$V@Det.c)
 *     ??$Make@VRadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801F8EB4 (--$Make@VRadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@$$V@De.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801FD480 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SetAppId@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAAJPEAUHSTRING__@@@Z @ 0x180203EC0 (-SetAppId@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAAJPEAUH.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::GetSetting(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase *this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  unsigned int v11; // edi
  HSTRING v12; // rcx
  HRESULT v13; // eax
  HSTRING v14; // rcx
  int v15; // eax
  HSTRING v16; // rcx
  HSTRING v17; // rbx
  __int64 (__fastcall *v18)(HSTRING, GUID *, struct SystemSettings::DataModel::ISettingItem **); // rdi
  int v19; // eax
  HSTRING v20; // rcx
  HSTRING v21; // rcx
  const unsigned __int16 *v22; // r8
  HSTRING *v23; // rcx
  HRESULT v24; // eax
  HSTRING *v25; // rcx
  HSTRING *v26; // rbx
  __int64 (__fastcall *v27)(HSTRING *, GUID *, struct SystemSettings::DataModel::ISettingItem **); // rdi
  int v28; // eax
  HSTRING *v29; // rcx
  HSTRING *v30; // rbx
  HRESULT v31; // eax
  __int64 (__fastcall *v32)(HSTRING *, GUID *, struct SystemSettings::DataModel::ISettingItem **); // rdi
  int v33; // eax
  __int64 v34; // rcx
  HRESULT v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rbx
  __int64 (__fastcall *v38)(__int64, GUID *, struct SystemSettings::DataModel::ISettingItem **); // rdi
  int v39; // eax
  __int64 v40; // rcx
  struct SystemSettings::DataModel::ISettingItem *v41; // rax
  __int64 v43; // [rsp+30h] [rbp-30h] BYREF
  struct SystemSettings::DataModel::ISettingItem *v44; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  HSTRING v46; // [rsp+48h] [rbp-18h] BYREF
  HSTRING v47; // [rsp+50h] [rbp-10h] BYREF
  HSTRING v48; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  HSTRING v50; // [rsp+A0h] [rbp+40h] BYREF
  HSTRING *v51; // [rsp+A8h] [rbp+48h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x671u,
    "Database::GetSetting: propertyName=%ws",
    StringRawBuffer);
  *a3 = 0LL;
  v44 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032BEE0, v7)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032BE80, v8) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList,>(&v43);
    if ( v43 )
    {
      v48 = 0LL;
      v50 = (HSTRING)*((_QWORD *)this + 4);
      v35 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v48, (const WCHAR **)&v50);
      v11 = v35;
      if ( v35 >= 0 )
      {
        v50 = v48;
        Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v43 + 280), &v50);
        v37 = v43;
        v38 = **(__int64 (__fastcall ***)(__int64, GUID *, struct SystemSettings::DataModel::ISettingItem **))v43;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
        v39 = v38(v37, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &v44);
        v11 = v39;
        if ( v39 >= 0 )
        {
          WindowsDeleteString(v48);
          v48 = 0LL;
          v21 = (HSTRING)v43;
          if ( v43 )
          {
            v43 = 0LL;
            goto LABEL_60;
          }
          goto LABEL_61;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x67F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v39);
        WindowsDeleteString(v48);
        v48 = 0LL;
        v40 = v43;
        if ( v43 )
        {
          v43 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x67D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v35);
        WindowsDeleteString(v48);
        v48 = 0LL;
        v36 = v43;
        if ( v43 )
        {
          v43 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
        }
      }
    }
    else
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x67A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      v34 = v43;
      if ( v43 )
      {
        v43 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      }
    }
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032BE10, v9) )
    {
      Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>((__int64 *)&v50);
      if ( !v50 )
      {
        v11 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x684,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)0x8007000ELL);
        v12 = v50;
        if ( v50 )
        {
          v50 = 0LL;
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v12 + 16LL))(v12);
        }
        goto LABEL_62;
      }
      string = 0LL;
      v51 = (HSTRING *)*((_QWORD *)this + 4);
      v13 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, (const WCHAR **)&v51);
      v11 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x687,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v13);
        WindowsDeleteString(string);
        string = 0LL;
        v14 = v50;
        if ( v50 )
        {
          v50 = 0LL;
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v14 + 16LL))(v14);
        }
        goto LABEL_62;
      }
      v15 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetAppId(
              (SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *)v50,
              string);
      v11 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x689,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v15);
        WindowsDeleteString(string);
        string = 0LL;
        v16 = v50;
        if ( v50 )
        {
          v50 = 0LL;
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v16 + 16LL))(v16);
        }
        goto LABEL_62;
      }
      v50[68] = *(_DWORD *)(HSTRING)((int)this + 40);
      v17 = v50;
      v18 = **(__int64 (__fastcall ***)(HSTRING, GUID *, struct SystemSettings::DataModel::ISettingItem **))v50;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
      v19 = v18(v17, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &v44);
      v11 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x68B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v19);
        WindowsDeleteString(string);
        string = 0LL;
        v20 = v50;
        if ( v50 )
        {
          v50 = 0LL;
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v20 + 16LL))(v20);
        }
        goto LABEL_62;
      }
      WindowsDeleteString(string);
      string = 0LL;
      v21 = v50;
      if ( v50 )
      {
        v50 = 0LL;
LABEL_60:
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v21 + 16LL))(v21);
        goto LABEL_61;
      }
      goto LABEL_61;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032BF50, v10) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DF440, v22) )
      {
        v11 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6A8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)0x80070057LL);
        goto LABEL_62;
      }
      Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting,>(&v50);
      v30 = (HSTRING *)v50;
      if ( !v50 )
      {
        v11 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x69D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_62;
      }
      v47 = 0LL;
      v50 = (HSTRING)*((_QWORD *)this + 4);
      v31 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v47, (const WCHAR **)&v50);
      v11 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6A0,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v31);
        WindowsDeleteString(v47);
        v47 = 0LL;
        (*((void (__fastcall **)(HSTRING *))*v30 + 2))(v30);
        goto LABEL_62;
      }
      v50 = v47;
      Microsoft::WRL::Wrappers::HString::Set(v30 + 27, &v50);
      v32 = *(__int64 (__fastcall **)(HSTRING *, GUID *, struct SystemSettings::DataModel::ISettingItem **))*v30;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
      v33 = v32(v30, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &v44);
      v11 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6A4,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v33);
        WindowsDeleteString(v47);
        v47 = 0LL;
        (*((void (__fastcall **)(HSTRING *))*v30 + 2))(v30);
        goto LABEL_62;
      }
      WindowsDeleteString(v47);
      v47 = 0LL;
      (*((void (__fastcall **)(HSTRING *))*v30 + 2))(v30);
      goto LABEL_61;
    }
    Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,>((__int64 *)&v51);
    if ( v51 )
    {
      v46 = 0LL;
      v50 = (HSTRING)*((_QWORD *)this + 4);
      v24 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v46, (const WCHAR **)&v50);
      v11 = v24;
      if ( v24 >= 0 )
      {
        v50 = v46;
        Microsoft::WRL::Wrappers::HString::Set(v51 + 33, &v50);
        v26 = v51;
        v27 = *(__int64 (__fastcall **)(HSTRING *, GUID *, struct SystemSettings::DataModel::ISettingItem **))*v51;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
        v28 = v27(v26, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &v44);
        v11 = v28;
        if ( v28 >= 0 )
        {
          WindowsDeleteString(v46);
          v46 = 0LL;
          v21 = (HSTRING)v51;
          if ( v51 )
          {
            v51 = 0LL;
            goto LABEL_60;
          }
LABEL_61:
          v41 = v44;
          v44 = 0LL;
          *a3 = v41;
          v11 = 0;
          goto LABEL_62;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x697,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v28);
        WindowsDeleteString(v46);
        v46 = 0LL;
        v29 = v51;
        if ( v51 )
        {
          v51 = 0LL;
          (*((void (__fastcall **)(HSTRING *))*v29 + 2))(v29);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x694,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v24);
        WindowsDeleteString(v46);
        v46 = 0LL;
        v25 = v51;
        if ( v51 )
        {
          v51 = 0LL;
          (*((void (__fastcall **)(HSTRING *))*v25 + 2))(v25);
        }
      }
    }
    else
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x691,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      v23 = v51;
      if ( v51 )
      {
        v51 = 0LL;
        (*((void (__fastcall **)(HSTRING *))*v23 + 2))(v23);
      }
    }
  }
LABEL_62:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  return v11;
}
