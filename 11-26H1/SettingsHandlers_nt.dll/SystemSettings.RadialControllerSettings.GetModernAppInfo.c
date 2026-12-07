/*
 * XREFs of ?GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAURadialControllerAppListInfo@12@@Z
 * Callers:
 *     ?GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::GetModernAppInfo(
        SystemSettings::RadialControllerSettings *this,
        struct Windows::Internal::StateRepository::IApplication *a2,
        struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *a3,
        struct SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *a4)
{
  struct SystemSettings::PenSettings::AppInfo *v7; // r9
  int LaunchableAppInfo; // eax
  unsigned int v9; // ebx
  char v10; // al
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  const char *v14; // r9
  __int64 result; // rax
  _QWORD v16[4]; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v17[4]; // [rsp+60h] [rbp-58h] BYREF
  char v18; // [rsp+80h] [rbp-38h]
  int v19; // [rsp+81h] [rbp-37h]
  __int16 v20; // [rsp+85h] [rbp-33h]
  char v21; // [rsp+87h] [rbp-31h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  std::wstring::wstring(v16);
  std::wstring::wstring(v17);
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  LaunchableAppInfo = SystemSettings::PenSettings::GetLaunchableAppInfo(
                        this,
                        a2,
                        (struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *)v16,
                        v7);
  v9 = LaunchableAppInfo;
  if ( LaunchableAppInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      219LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)LaunchableAppInfo);
    goto LABEL_6;
  }
  v10 = v18;
  if ( v18 )
  {
    *((_DWORD *)a3 + 24) = 0;
    try
    {
      std::wstring::operator=((__int64)a3, (__int64)v16);
      std::wstring::operator=((__int64)a3 + 64, (__int64)v17);
      v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v17);
      v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v16, v11);
      InputDial::InputDialTraceProvider::Info(
        (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
        (const wchar_t *)"na",
        228,
        "GetInstalledModernApps: AppId=%ws, FriendlyName=%ws",
        v12,
        v13);
      v10 = v18;
    }
    catch ( ... )
    {
      v9 = wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0xE6,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
             v14);
LABEL_6:
      std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)v16);
      result = v9;
    }
  }
  *((_BYTE *)a3 + 100) = v10;
  v9 = 0;
  goto LABEL_6;
}
