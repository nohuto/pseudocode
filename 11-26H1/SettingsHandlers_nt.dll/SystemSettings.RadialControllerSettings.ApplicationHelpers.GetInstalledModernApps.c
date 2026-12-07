/*
 * XREFs of ?GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z
 * Callers:
 *     ?GetDesktopApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@QEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z
 * Callees:
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAURadialControllerAppListInfo@12@@Z
 *     ?GetModernAppsList@RadialControllerSettings@SystemSettings@@YAJPEAPEAU?$IVectorView@PEAVApplication@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::RadialControllerSettings::ApplicationHelpers::GetInstalledModernApps(
        __int64 a1,
        __int64 *a2)
{
  const unsigned __int16 *v3; // rdx
  int ModernAppsList; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // r14d
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, SystemSettings::RadialControllerSettings **); // rdi
  int v11; // eax
  struct SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v12; // r9
  int ModernAppInfo; // eax
  _QWORD *v14; // rax
  const char *v15; // r9
  int v17; // [rsp+20h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+28h] [rbp-C0h] BYREF
  SystemSettings::RadialControllerSettings *v19; // [rsp+30h] [rbp-B8h] BYREF
  struct Windows::Internal::StateRepository::IApplication *v20; // [rsp+38h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-90h]
  _QWORD v23[4]; // [rsp+60h] [rbp-88h] BYREF
  _QWORD v24[4]; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v25[4]; // [rsp+A0h] [rbp-48h] BYREF
  int v26; // [rsp+C0h] [rbp-28h]
  char v27; // [rsp+C4h] [rbp-24h]
  __int16 v28; // [rsp+C5h] [rbp-23h]
  char v29; // [rsp+C7h] [rbp-21h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v18 = 0LL;
  v17 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  ModernAppsList = SystemSettings::RadialControllerSettings::GetModernAppsList((__int64)&v18, v3);
  v5 = ModernAppsList;
  if ( ModernAppsList < 0 )
  {
    v6 = 287LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)ModernAppsList);
    goto LABEL_20;
  }
  ModernAppsList = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 56LL))(v18, &v17);
  v5 = ModernAppsList;
  if ( ModernAppsList < 0 )
  {
    v6 = 288LL;
    goto LABEL_5;
  }
  v20 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.ApplicationResourceResolver",
    0x3Du,
    0x3Cu);
  v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics>>(
         v22,
         (__int64 *)&v20);
  v5 = v7;
  if ( v7 >= 0 )
  {
    v8 = 0;
    while ( v8 < v17 )
    {
      v19 = 0LL;
      v9 = v18;
      v10 = *(__int64 (__fastcall **)(__int64, _QWORD, SystemSettings::RadialControllerSettings **))(*(_QWORD *)v18 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      try
      {
        v11 = v10(v9, v8, &v19);
        if ( v11 >= 0 )
        {
          std::wstring::wstring(v23);
          std::wstring::wstring(v24);
          std::wstring::wstring(v25);
          v26 = 0;
          v27 = 0;
          v28 = 0;
          v29 = 0;
          ModernAppInfo = SystemSettings::RadialControllerSettings::GetModernAppInfo(
                            v19,
                            v20,
                            (struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *)v23,
                            v12);
          if ( ModernAppInfo >= 0 )
          {
            if ( v27 )
            {
              v14 = (_QWORD *)std::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::_Try_emplace<std::wstring const &,>(
                                a2,
                                (__int64)&hstringHeader,
                                (__int64)v23);
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(
                *v14 + 64LL,
                (__int64)v23);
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
          wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v23);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            301LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
            (const char *)(unsigned int)v11);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        ++v8;
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x138,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
          v15);
        break;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      294LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return v5;
}
