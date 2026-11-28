/*
 * XREFs of ?IsTabTipPrelaunchEnabled@@YA_NXZ @ 0x180035564
 * Callers:
 *     ?_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z @ 0x18003474C (-_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreventLaunchingTabTipInMultiSession@@@details@wil@@QEAA_NXZ @ 0x180034790 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PreventLaunchingTabTipInMultiSess.c)
 *     ??$GetForWindowsEdition@$0?HPPPPPPO@@ShellProgramConfiguration@@SA?AU0@PEBG@Z @ 0x180034E08 (--$GetForWindowsEdition@$0-HPPPPPPO@@ShellProgramConfiguration@@SA-AU0@PEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18003517C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?IsActiveSessionCountLimited@@YA_NXZ @ 0x180035420 (-IsActiveSessionCountLimited@@YA_NXZ.c)
 */

bool IsTabTipPrelaunchEnabled(void)
{
  HKEY v0; // rcx
  LSTATUS ValueW; // eax
  bool v2; // sf
  char v3; // bl
  BOOL v4; // edi
  bool active; // al
  BOOL pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp+18h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreventLaunchingTabTipInMultiSession>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PreventLaunchingTabTipInMultiSession>::GetImpl'::`2'::impl) )
    return 1;
  pvData = 0;
  v0 = *ShellProgramConfiguration::GetForWindowsEdition<-2147483646>(&phkResult);
  if ( !v0 )
    goto LABEL_8;
  pcbData = 4;
  ValueW = RegGetValueW(v0, 0LL, L"PrelaunchOverride", 0x10u, 0LL, &pvData, &pcbData);
  v2 = ValueW < 0;
  if ( !ValueW )
    goto LABEL_7;
  if ( ValueW > 0 )
    v2 = 1;
  if ( v2 )
LABEL_8:
    v3 = 0;
  else
LABEL_7:
    v3 = 1;
  v4 = pvData;
  active = IsActiveSessionCountLimited();
  if ( !v3 )
    v4 = active;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
  return v4;
}
