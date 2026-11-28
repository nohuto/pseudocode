/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180082E80
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180082E4C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid @ 0x1800855A0 (SystemSettings--DataModel--_anonymous_namespace_--GetCurrentUserSid.c)
 *     ?_OnLockScreenChangedWnf@CLockScreenBackground@Personalization@SystemSettings@@AEAAXXZ @ 0x18013B908 (-_OnLockScreenChangedWnf@CLockScreenBackground@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?_OnLockScreenChangedWnf@CLockScreenPreview@Personalization@SystemSettings@@AEAAXXZ @ 0x1801431C8 (-_OnLockScreenChangedWnf@CLockScreenPreview@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ @ 0x1801831B0 (-IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x1801B0460 (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 *     SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x1801B1100 (SystemSettings--WorkplaceHandlers--GetUserSidFromToken.c)
 *     ?CacheForUser@UserCache@UserHelpers@@CA?AUCachedData@12@PEAUIUser@System@Windows@@@Z @ 0x1802562DC (-CacheForUser@UserCache@UserHelpers@@CA-AUCachedData@12@PEAUIUser@System@Windows@@@Z.c)
 *     ?GetHKUForUser@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z @ 0x1802568AC (-GetHKUForUser@UserHelpers@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess @ 0x180258570 (WindowsInternal--TextInputSettings--SettingsManager--EnsureAccess.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::EnsureAppContainerAccesses @ 0x1802586DC (WindowsInternal--TextInputSettings--SettingsManager--EnsureAppContainerAccesses.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall wil::details::unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>(
        void **a1)
{
  void *v1; // rcx
  HLOCAL result; // rax

  v1 = *a1;
  if ( v1 )
    return LocalFree(v1);
  return result;
}
