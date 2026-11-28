/*
 * XREFs of ?ViewDestroyed@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@@Z @ 0x1801E2B80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_Erase@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@AEAA_KAEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x1801E1A58 (--$_Erase@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@-$_Hash@V-$_Umap_traits@V-$ComPtr@UIAppl.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BadgeWindowPositionCache::ViewDestroyed(BadgeWindowPositionCache *this, struct IApplicationView *a2)
{
  char *v3; // rbx
  _RTL_CRITICAL_SECTION *v4; // rsi
  struct IApplicationView *v6; // [rsp+40h] [rbp+8h] BYREF

  v3 = (char *)this + 16;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v6 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v6);
  std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::_Erase<Microsoft::WRL::ComPtr<IApplicationView>>(
    (_QWORD *)v3 + 8,
    (__int64)&v6);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  if ( v4 )
    LeaveCriticalSection(v4);
  return 0LL;
}
