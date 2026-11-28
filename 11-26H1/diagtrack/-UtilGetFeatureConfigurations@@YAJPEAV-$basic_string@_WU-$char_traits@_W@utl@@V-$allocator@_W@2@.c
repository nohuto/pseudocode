/*
 * XREFs of ?UtilGetFeatureConfigurations@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1801382D0
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801C3998 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x1801374A0 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W@Z.c)
 *     ??$ActivateInstance@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@1@@Z @ 0x180138588 (--$ActivateInstance@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windo.c)
 *     ??1?$unique_ptr@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windows@@Urelease_delete@tlx@@@utl@@QEAA@XZ @ 0x1801DB6C8 (--1-$unique_ptr@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windows@@.c)
 *     WPP_SF_d @ 0x1801FC028 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall UtilGetFeatureConfigurations(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  HRESULT v4; // eax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, HSTRING *); // rdi
  WCHAR *StringRawBuffer; // rax
  __int64 v8; // rcx
  HSTRING v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  char v12; // [rsp+31h] [rbp-2Fh]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF

  v2 = RoInitialize(1LL);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v12 = 1;
    v11 = 0LL;
    string = 0LL;
    v4 = WindowsCreateStringReference(
           L"Windows.Internal.Flighting.FeatureConfiguration.FeatureConfigurationsManager",
           0x4Cu,
           &hstringHeader,
           &string);
    if ( v4 < 0 )
    {
      RaiseException(v4, 1u, 0, 0LL);
      __debugbreak();
    }
    else
    {
      v3 = Windows::Foundation::ActivateInstance<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager>(
             string,
             &v11);
      if ( v3 >= 0 )
      {
        v10 = 0LL;
        v5 = v11;
        v6 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 64LL);
        WindowsDeleteString(0LL);
        v10 = 0LL;
        v3 = v6(v5, &v10);
        if ( v3 < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              142LL,
              &WPP_2534085d9ae5313165d61c3726337033_Traceguids,
              (unsigned int)v3);
          WindowsDeleteString(v10);
          v10 = 0LL;
          v8 = v11;
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          goto LABEL_9;
        }
        StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(v10, 0LL);
        if ( utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(a1, StringRawBuffer) )
        {
          WindowsDeleteString(v10);
          v10 = 0LL;
          v8 = v11;
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          v3 = 0;
          goto LABEL_9;
        }
        v3 = -2147024882;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            143LL,
            &WPP_2534085d9ae5313165d61c3726337033_Traceguids,
            2147942414LL);
        WindowsDeleteString(v10);
        v10 = 0LL;
LABEL_23:
        utl::unique_ptr<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>::~unique_ptr<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>(&v11);
LABEL_9:
        RoUninitialize(v8);
        return (unsigned int)v3;
      }
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        141LL,
        &WPP_2534085d9ae5313165d61c3726337033_Traceguids,
        (unsigned int)v3);
    goto LABEL_23;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      140LL,
      &WPP_2534085d9ae5313165d61c3726337033_Traceguids,
      (unsigned int)v2);
  return (unsigned int)v3;
}
