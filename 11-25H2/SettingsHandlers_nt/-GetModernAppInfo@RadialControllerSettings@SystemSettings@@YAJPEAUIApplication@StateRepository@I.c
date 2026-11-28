/*
 * XREFs of ?GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAURadialControllerAppListInfo@12@@Z @ 0x180270AF0
 * Callers:
 *     ?GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z @ 0x180270840 (-GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV-$m.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C08C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x180056060 (--1-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800789D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z @ 0x1802C6938 (-GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::GetModernAppInfo(
        SystemSettings::RadialControllerSettings *this,
        struct Windows::Internal::StateRepository::IApplication *a2,
        struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *a3,
        struct SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *a4)
{
  int LaunchableAppInfo; // eax
  unsigned int v6; // ebx
  char v7; // al
  __int128 *v8; // rcx
  __int128 *v9; // rax
  const char *v10; // r9
  __int64 result; // rax
  __int128 v12; // [rsp+40h] [rbp-78h] BYREF
  __m128i si128; // [rsp+50h] [rbp-68h]
  __int128 v14; // [rsp+60h] [rbp-58h] BYREF
  __m128i v15; // [rsp+70h] [rbp-48h]
  char v16; // [rsp+80h] [rbp-38h]
  int v17; // [rsp+81h] [rbp-37h]
  __int16 v18; // [rsp+85h] [rbp-33h]
  char v19; // [rsp+87h] [rbp-31h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v12 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v12) = 0;
  v14 = 0LL;
  v15 = si128;
  LOWORD(v14) = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  LaunchableAppInfo = SystemSettings::PenSettings::GetLaunchableAppInfo(
                        this,
                        a2,
                        (struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *)&v12,
                        a4);
  v6 = LaunchableAppInfo;
  if ( LaunchableAppInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)LaunchableAppInfo);
    goto LABEL_11;
  }
  v7 = v16;
  if ( v16 )
  {
    *((_DWORD *)a3 + 24) = 0;
    try
    {
      std::wstring::operator=((char *)a3, (char *)&v12);
      std::wstring::operator=((char *)a3 + 64, (char *)&v14);
      v8 = &v14;
      if ( v15.m128i_i64[1] > 7uLL )
        v8 = (__int128 *)v14;
      v9 = &v12;
      if ( si128.m128i_i64[1] > 7uLL )
        v9 = (__int128 *)v12;
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
        "na",
        0xE4u,
        "GetInstalledModernApps: AppId=%ws, FriendlyName=%ws",
        v9,
        v8);
      v7 = v16;
    }
    catch ( ... )
    {
      v6 = wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0xE6,
             (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
             v10);
LABEL_11:
      std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(&v12);
      result = v6;
    }
  }
  *((_BYTE *)a3 + 100) = v7;
  v6 = 0;
  goto LABEL_11;
}
