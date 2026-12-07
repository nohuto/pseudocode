/*
 * XREFs of ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUC
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL
 *     _anonymous_namespace_::ResetInvalidUCCActiveChoice
 *     QueryUserAssocAndVerifyHash
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z
 *     ?DeleteConsumerUserChoice@@YAXPEAUHKEY__@@PEBG@Z
 *     ?IsFileExt@@YAHPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall ClearUserChoice(HKEY a1, const unsigned __int16 *a2)
{
  BOOL v3; // esi
  char v4; // bl
  char IsEnabled; // al
  char v6; // dl
  HKEY v7; // rcx
  HKEY *phkResult; // rax
  LSTATUS v9; // eax
  bool v10; // sf
  HKEY v11; // rcx
  HKEY v12; // rcx
  HKEY hkey[2]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR SubKey[264]; // [rsp+48h] [rbp-C0h] BYREF

  v3 = IsFileExt(a2);
  v4 = v3;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl);
  v6 = v3;
  if ( IsEnabled )
  {
    if ( (int)_GetAssociationPath(a2, v6, SubKey) >= 0 )
    {
      _DeleteUserChoice(v7, SubKey, v4, 1u);
      hkey[0] = 0LL;
      phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hkey);
      v9 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 2u, phkResult);
      v10 = v9 < 0;
      if ( v9 > 0 )
      {
        v10 = 1;
      }
      if ( !v10 )
      {
        SHDeleteKeyW(hkey[0], L"UserChoiceLatest");
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hkey);
    }
  }
  else
  {
    if ( (int)_GetAssociationPath(a2, v6, SubKey) >= 0 )
    {
      _DeleteUserChoice(v11, SubKey, v4, v3);
    }
    if ( (int)_GetAssociationPath(a2, v4, SubKey) >= 0 )
    {
      _DeleteUserChoice(v12, SubKey, 0, 1u);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl) )
  {
    if ( (int)_GetAssociationPath(a2, v4, SubKey) >= 0 )
    {
      DeleteConsumerUserChoice(0LL, SubKey);
    }
  }
}
