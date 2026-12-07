/*
 * XREFs of ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     __security_check_cookie
 */

void __fastcall ClearUserChoice(HKEY a1, const unsigned __int16 *a2)
{
  bool v3; // bl
  HKEY v4; // rcx
  HKEY *phkResult; // rax
  LSTATUS v6; // eax
  bool v7; // sf
  HKEY v8; // rcx
  HKEY v9; // rcx
  HKEY *v10; // rax
  LSTATUS v11; // eax
  bool v12; // sf
  HKEY hkey[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = a2 && *a2 == 46;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
  {
    if ( (int)_GetAssociationPath(a2, v3, SubKey) >= 0 )
    {
      _DeleteUserChoice(v4, SubKey, v3, 1u);
      hkey[0] = 0LL;
      phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hkey);
      v6 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 2u, phkResult);
      v7 = v6 < 0;
      if ( v6 > 0 )
      {
        v7 = 1;
      }
      if ( !v7 )
      {
        SHDeleteKeyW(hkey[0], L"UserChoiceLatest");
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hkey);
    }
  }
  else
  {
    if ( (int)_GetAssociationPath(a2, v3, SubKey) >= 0 )
    {
      _DeleteUserChoice(v8, SubKey, v3, v3);
    }
    if ( (int)_GetAssociationPath(a2, v3, SubKey) >= 0 )
    {
      _DeleteUserChoice(v9, SubKey, 0, 1u);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl)
    && (int)_GetAssociationPath(a2, v3, SubKey) >= 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
    hkey[0] = 0LL;
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hkey);
    v11 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 2u, v10);
    v12 = v11 < 0;
    if ( v11 > 0 )
    {
      v12 = 1;
    }
    if ( !v12 )
    {
      SHDeleteKeyW(hkey[0], L"UserChoiceConsumer");
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hkey);
  }
}
