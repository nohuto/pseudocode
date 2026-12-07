/*
 * XREFs of ?IsDashboardExtensionVersionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?GetInvokeTypeFromContextAndAnimationProperties@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@UShellViewAnimationProperties@3UI@WindowsUdk@6@AEAV?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 *     ?_Tidy@?$vector@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@V?$allocator@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion
 *     _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion
 *     _anonymous_namespace_::FindDashboardAppExtension
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0
 *     std::_Optional_construct_base__anonymous_namespace_::DashboardExtensionVersion_::_Assign__anonymous_namespace_::DashboardExtensionVersion_
 *     std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_
 */

// Hidden C++ exception states: #wind=2
char __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardExtensionVersionPresent(
        void **a1)
{
  winrt::Windows::Foundation::IUnknown *DashboardAppExtension; // rax
  __int64 AvailableDashboardExtensionVersion; // rax
  _DWORD *v4; // rax
  __int64 v5; // rcx
  _DWORD *v6; // rdx
  char v7; // bl
  _BYTE v9[16]; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v10[7]; // [rsp+30h] [rbp-39h] BYREF
  char v11; // [rsp+68h] [rbp-1h]
  _DWORD *v12; // [rsp+70h] [rbp+7h] BYREF
  _DWORD *v13; // [rsp+78h] [rbp+Fh]
  void *v14; // [rsp+88h] [rbp+1Fh] BYREF
  char v15; // [rsp+A8h] [rbp+3Fh]

  v11 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
  {
    DashboardAppExtension = anonymous_namespace_::FindDashboardAppExtension((winrt::Windows::Foundation::IUnknown *)v9);
    AvailableDashboardExtensionVersion = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion(
                                           (__int64)&v12,
                                           (volatile signed __int32 *)DashboardAppExtension);
  }
  else
  {
    AvailableDashboardExtensionVersion = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0((__int64)&v12);
  }
  if ( *(_BYTE *)(AvailableDashboardExtensionVersion + 56) )
  {
    std::_Optional_construct_base__anonymous_namespace_::DashboardExtensionVersion_::_Assign__anonymous_namespace_::DashboardExtensionVersion_(
      (__int64)v10,
      AvailableDashboardExtensionVersion);
  }
  else if ( v11 )
  {
    anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion((__int64)v10);
    v11 = 0;
  }
  if ( v15 )
  {
    anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion((__int64)&v12);
  }
  if ( v11 )
  {
    anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion((__int64)&v12, a1);
    if ( !v11 )
    {
      std::_Throw_bad_optional_access();
    }
    v4 = v12;
    v5 = v10[0] - (_QWORD)v12;
    while ( 1 )
    {
      v6 = (_DWORD *)((char *)v4 + v5);
      if ( (_DWORD *)((char *)v4 + v5) == (_DWORD *)v10[1] )
      {
        break;
      }
      if ( v4 == v13 )
      {
        goto LABEL_21;
      }
      if ( *v6 < *v4 )
      {
        v7 = 0;
        goto LABEL_22;
      }
      if ( *v6 > *v4 )
      {
        goto LABEL_21;
      }
      ++v4;
    }
    v7 = 0;
    if ( v4 != v13 )
    {
      goto LABEL_22;
    }
LABEL_21:
    v7 = 1;
LABEL_22:
    std::wstring::_Tidy_deallocate(&v14);
    std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy((__int64)&v12);
    if ( v11 )
    {
      anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion((__int64)v10);
    }
    return v7;
  }
  else
  {
    std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_((__int64)v10);
    return 0;
  }
}
