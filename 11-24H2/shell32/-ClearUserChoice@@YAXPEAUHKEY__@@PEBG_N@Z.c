/*
 * XREFs of ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x180545F60
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180548A68 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUC @ 0x1805D9074 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUC.c)
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL @ 0x1805D98D8 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUCL.c)
 *     _anonymous_namespace_::ResetInvalidUCCActiveChoice @ 0x1805DAD88 (_anonymous_namespace_--ResetInvalidUCCActiveChoice.c)
 *     QueryUserAssocAndVerifyHash @ 0x1805DD244 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180081BE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180126FB4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x18016407C (-IsFileExt@@YAHPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ @ 0x1801C7830 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?DeleteConsumerUserChoice@@YAXPEAUHKEY__@@PEBG@Z @ 0x1805460E8 (-DeleteConsumerUserChoice@@YAXPEAUHKEY__@@PEBG@Z.c)
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x180549284 (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NXZ @ 0x180549810 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NXZ.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x1805E693C (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ClearUserChoice(HKEY a1, const unsigned __int16 *a2)
{
  BOOL v3; // esi
  bool v4; // bl
  unsigned int v5; // r9d
  HKEY v6; // rcx
  HKEY *phkResult; // rax
  LSTATUS v8; // eax
  bool v9; // sf
  HKEY v10; // rcx
  unsigned int v11; // r9d
  HKEY v12; // rcx
  unsigned int v13; // r9d
  HKEY hkey[2]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR SubKey[264]; // [rsp+48h] [rbp-C0h] BYREF

  v3 = IsFileExt(a2);
  v4 = v3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
  {
    if ( _GetAssociationPath(a2, v4, SubKey, v5) >= 0 )
    {
      _DeleteUserChoice(v6, SubKey, v4, 1);
      hkey[0] = 0LL;
      phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hkey);
      v8 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 2u, phkResult);
      v9 = v8 < 0;
      if ( v8 > 0 )
        v9 = 1;
      if ( !v9 )
        SHDeleteKeyW(hkey[0], L"UserChoiceLatest");
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hkey);
    }
  }
  else
  {
    if ( _GetAssociationPath(a2, v4, SubKey, v5) >= 0 )
      _DeleteUserChoice(v10, SubKey, v4, v3);
    if ( _GetAssociationPath(a2, v4, SubKey, v11) >= 0 )
      _DeleteUserChoice(v12, SubKey, 0, 1);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl) )
  {
    if ( _GetAssociationPath(a2, v4, SubKey, v13) >= 0 )
      DeleteConsumerUserChoice(0LL, SubKey);
  }
}
