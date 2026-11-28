/*
 * XREFs of ?GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z @ 0x180270840
 * Callers:
 *     ?GetDesktopApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@QEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z @ 0x180270658 (-GetDesktopApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@QEAAJPEAV-$map@V-$ba.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180036BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x1800551A4 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180264B50 (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$_ea_180264B50.c)
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x1802681BC (--4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180270000 (--$GetActivationFactory@V-$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@.c)
 *     ?GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAURadialControllerAppListInfo@12@@Z @ 0x180270AF0 (-GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@I.c)
 *     ?GetModernAppsList@RadialControllerSettings@SystemSettings@@YAJPEAPEAU?$IVectorView@PEAVApplication@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180270C3C (-GetModernAppsList@RadialControllerSettings@SystemSettings@@YAJPEAPEAU-$IVectorView@PEAVApplicat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::RadialControllerSettings::ApplicationHelpers::GetInstalledModernApps(
        __int64 a1,
        __int64 *a2)
{
  int ModernAppsList; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // eax
  const char *v7; // r9
  unsigned int v8; // r14d
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, SystemSettings::RadialControllerSettings **); // rdi
  int v11; // eax
  struct SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v12; // r9
  int ModernAppInfo; // eax
  _QWORD *v14; // rax
  int v16; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+28h] [rbp-D0h] BYREF
  SystemSettings::RadialControllerSettings *v18; // [rsp+30h] [rbp-C8h] BYREF
  struct Windows::Internal::StateRepository::IApplication *v19; // [rsp+38h] [rbp-C0h] BYREF
  __int128 v20; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-A8h]
  __int64 v22; // [rsp+58h] [rbp-A0h]
  __int128 v23; // [rsp+60h] [rbp-98h]
  __int64 v24; // [rsp+70h] [rbp-88h]
  __int64 v25; // [rsp+78h] [rbp-80h]
  __int128 v26; // [rsp+80h] [rbp-78h]
  __int64 v27; // [rsp+90h] [rbp-68h]
  __int64 v28; // [rsp+98h] [rbp-60h]
  int v29; // [rsp+A0h] [rbp-58h]
  char v30; // [rsp+A4h] [rbp-54h]
  __int16 v31; // [rsp+A5h] [rbp-53h]
  char v32; // [rsp+A7h] [rbp-51h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v34; // [rsp+C8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v17 = 0LL;
  v16 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  ModernAppsList = SystemSettings::RadialControllerSettings::GetModernAppsList(&v17);
  v4 = ModernAppsList;
  if ( ModernAppsList < 0 )
  {
    v5 = 287LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)ModernAppsList);
    goto LABEL_19;
  }
  ModernAppsList = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 56LL))(v17, &v16);
  v4 = ModernAppsList;
  if ( ModernAppsList < 0 )
  {
    v5 = 288LL;
    goto LABEL_5;
  }
  v19 = 0LL;
  v34 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.ApplicationResourceResolver",
    0x3Du,
    0x3Cu);
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics>>(
         v34,
         (__int64 *)&v19);
  v4 = v6;
  if ( v6 >= 0 )
  {
    v8 = 0;
    try
    {
      while ( v8 < v16 )
      {
        v18 = 0LL;
        v9 = v17;
        v10 = *(__int64 (__fastcall **)(__int64, _QWORD, SystemSettings::RadialControllerSettings **))(*(_QWORD *)v17 + 48LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        v11 = v10(v9, v8, &v18);
        if ( v11 >= 0 )
        {
          v20 = 0LL;
          v21 = 0LL;
          v22 = 7LL;
          LOWORD(v20) = 0;
          v23 = 0LL;
          v24 = 0LL;
          v25 = 7LL;
          LOWORD(v23) = 0;
          v26 = 0LL;
          v27 = 0LL;
          v28 = 7LL;
          LOWORD(v26) = 0;
          v29 = 0;
          v30 = 0;
          v31 = 0;
          v32 = 0;
          ModernAppInfo = SystemSettings::RadialControllerSettings::GetModernAppInfo(
                            v18,
                            v19,
                            (struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *)&v20,
                            v12);
          if ( ModernAppInfo >= 0 )
          {
            if ( v30 )
            {
              v14 = (_QWORD *)std::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::_Try_emplace<std::wstring const &,>(
                                a2,
                                (__int64)&hstringHeader,
                                (__int64)&v20);
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(
                *v14 + 64LL,
                (__int64)&v20);
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              304LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
              (const char *)(unsigned int)ModernAppInfo);
          }
          wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)&v20);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            301LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
            (const char *)(unsigned int)v11);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        ++v8;
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x138,
        (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
        v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x126,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v4;
}
