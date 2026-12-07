/*
 * XREFs of ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetRotateRight_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@XZ
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerTool@Input@Data@Windows@@@Z
 *     ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        const unsigned __int16 *a2,
        int a3,
        struct Windows::Data::Input::RadialControllerActionTriggers **a4)
{
  __int64 v5; // rbp
  __int64 v8; // r9
  __int64 v9; // r8
  struct Windows::Data::Input::RadialControllerActionTriggers *v10; // rdx
  Windows::Data::Input::RadialControllerTool *v11; // rax
  char *v12; // rsi
  struct Windows::Data::Input::RadialControllerTool *v13; // rdx
  int v14; // ebx
  __int64 v15; // rdx
  _BYTE v17[32]; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v18[144]; // [rsp+50h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v5 = a3;
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( a2[v8] );
  if ( CompareStringW(0x7Fu, 1u, a2, v8, L"Global", 6) == 2 )
  {
    *a4 = (SystemSettings::RadialControllerSettings::RadialControllerSingleton *)((char *)this + 280);
    InputDial::InputDialTraceProvider::Info(
      (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const wchar_t *)"na",
      257,
      "GetTriggersById: return global");
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      v9);
    if ( (_DWORD)v5 == -1 )
    {
      v11 = Windows::Data::Input::RadialControllerTool::RadialControllerTool((Windows::Data::Input::RadialControllerTool *)v18);
      v12 = (char *)this + 520;
      Windows::Data::Input::RadialControllerTool::operator=((__int64)this + 520, (__int64)v11);
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool((Windows::Data::Input::RadialControllerTool *)v18);
      v14 = SystemSettings::RadialControllerSettings::InitializeCustomToolWithDefaults(
              (SystemSettings::RadialControllerSettings::RadialControllerSingleton *)((char *)this + 520),
              v13);
      if ( v14 < 0 )
      {
        v15 = 264LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
          (const char *)(unsigned int)v14);
        return (unsigned int)v14;
      }
      *a4 = (struct Windows::Data::Input::RadialControllerActionTriggers *)(v12 + 72);
    }
    else
    {
      std::wstring::wstring((__int64)v17, (__int64)a2);
      *a4 = (struct Windows::Data::Input::RadialControllerActionTriggers *)(*(_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                                                                                         (__int64 *)this + 44,
                                                                                         (__int64)v17)
                                                                          + 144 * v5
                                                                          + 72);
      std::wstring::_Tidy_deallocate((__int64)v17);
      InputDial::InputDialTraceProvider::Info(
        (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        (const wchar_t *)"na",
        271,
        "GetTriggersById: return apps");
    }
  }
  v14 = SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultCustomActionsIfEmpty(*a4, v10);
  if ( v14 < 0 )
  {
    v15 = 274LL;
    goto LABEL_8;
  }
  return 0LL;
}
