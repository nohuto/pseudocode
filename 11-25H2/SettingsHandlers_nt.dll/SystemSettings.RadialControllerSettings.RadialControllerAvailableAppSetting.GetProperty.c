/*
 * XREFs of ?GetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIInspectable@@@?$ComPtr@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _anonymous_namespace_::GetAppBackgroundColor
 *     _anonymous_namespace_::IsDesktopApp
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::GetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  int String; // ebx
  __int64 v10; // rdx
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // rcx
  const unsigned __int16 *v20; // r8
  unsigned int v21; // esi
  int AppBackgroundColor; // eax
  __int64 v23; // rdx
  __int64 (__fastcall ****v24)(_QWORD, GUID *, __int64 *); // rsi
  int v25; // eax
  struct IInspectable *v26; // rax
  struct IShellItem2 *ppv; // [rsp+30h] [rbp-10h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v28; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IInspectable *v30; // [rsp+70h] [rbp+30h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v31; // [rsp+78h] [rbp+38h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const wchar_t *)"na",
    1446,
    "GetProperty: propertyName=%ws",
    StringRawBuffer);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037FC70, v7) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 29), a3);
    if ( String < 0 )
    {
      v10 = 1452LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7F48, v8) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A8990, v12) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 248), a3);
      if ( String < 0 )
      {
        v10 = 1460LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037FC90, v13) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 27), a3);
      if ( String < 0 )
      {
        v10 = 1464LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180383B80, v14) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 28), a3);
      if ( String < 0 )
      {
        v10 = 1468LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v15) )
    {
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7F60, v16) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 249), a3);
      if ( String < 0 )
      {
        v10 = 1477LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039E758, v17) )
    {
      if ( *((_BYTE *)this + 249) && (v19 = (const unsigned __int16 *)*((_QWORD *)this + 30)) != 0LL )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v19, a3);
        if ( String < 0 )
        {
          v10 = 1484LL;
          goto LABEL_4;
        }
      }
      else
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 27), a3);
        if ( String < 0 )
        {
          v10 = 1488LL;
          goto LABEL_4;
        }
      }
      return 0LL;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7F80, v18) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v20) )
      {
        String = -2147024809;
        v10 = 1522LL;
        goto LABEL_4;
      }
      v24 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))((char *)this + 256);
      if ( !*((_QWORD *)this + 32) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 32);
        String = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::CreateInstance(
                   *((char **)this + 27),
                   -1,
                   (struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **)this
                 + 32);
        if ( String < 0 )
        {
          v10 = 1513LL;
          goto LABEL_4;
        }
      }
      v30 = 0LL;
      v25 = Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase>::As<IInspectable>(
              v24,
              (__int64 *)&v30);
      String = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1517LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v25);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        return (unsigned int)String;
      }
      v26 = v30;
      v30 = 0LL;
      *a3 = v26;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      return 0LL;
    }
    v21 = 0;
    LODWORD(v30) = 0;
    if ( !anonymous_namespace_::IsDesktopApp(*((LPCWSTR *)this + 27)) )
    {
      ppv = 0LL;
      v31 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      AppBackgroundColor = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             *((PCWSTR *)this + 27),
                             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             (void **)&ppv);
      String = AppBackgroundColor;
      if ( AppBackgroundColor < 0 )
      {
        v23 = 1500LL;
LABEL_39:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v23,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)AppBackgroundColor);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        return (unsigned int)String;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      AppBackgroundColor = SystemSettings::StorageSenseHandlers::CAppInfo::Create(ppv, &v31);
      String = AppBackgroundColor;
      if ( AppBackgroundColor < 0 )
      {
        v23 = 1501LL;
        goto LABEL_39;
      }
      v28 = v31;
      if ( v31 )
      {
        (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v31 + 8LL))(v31);
      }
      AppBackgroundColor = anonymous_namespace_::GetAppBackgroundColor((__int64 *)&v28, (unsigned int *)&v30);
      String = AppBackgroundColor;
      if ( AppBackgroundColor < 0 )
      {
        v23 = 1502LL;
        goto LABEL_39;
      }
      v21 = (unsigned int)v30;
      InputDial::InputDialTraceProvider::Info(
        (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const wchar_t *)"na",
        1504,
        "GetProperty: LogoBackground=0x%08x",
        (_DWORD)v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v21, a3);
    if ( String < 0 )
    {
      v10 = 1507LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 30), a3);
  if ( String < 0 )
  {
    v10 = 1456LL;
    goto LABEL_4;
  }
  return 0LL;
}
