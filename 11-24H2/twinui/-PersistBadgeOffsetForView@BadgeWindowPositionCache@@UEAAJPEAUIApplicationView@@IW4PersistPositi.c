/*
 * XREFs of ?PersistBadgeOffsetForView@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z @ 0x1801E3500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CCA58 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180100FD4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106468 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?GetNearestSupportedScaleFactor@BadgeWindowUtils@@YA?AW4DEVICE_SCALE_FACTOR@@W42@@Z @ 0x1801E2218 (-GetNearestSupportedScaleFactor@BadgeWindowUtils@@YA-AW4DEVICE_SCALE_FACTOR@@W42@@Z.c)
 *     ??$UpdateOrCreatePersistedBadgeWindowPosition@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@BadgeWindowPositionCache@@AEAAJAEAV?$unordered_map@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@7@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@@std@@AEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@II@Z @ 0x1801E2608 (--$UpdateOrCreatePersistedBadgeWindowPosition@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Badg.c)
 *     ??$UpdateOrCreatePersistedBadgeWindowPosition@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@BadgeWindowPositionCache@@AEAAJAEAV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@II@Z @ 0x1801E2688 (--$UpdateOrCreatePersistedBadgeWindowPosition@V-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall BadgeWindowPositionCache::PersistBadgeOffsetForView(__int64 a1, __int64 a2, int a3, char a4)
{
  int v8; // eax
  enum DEVICE_SCALE_FACTOR v9; // edx
  unsigned int v10; // ebx
  __int64 v12; // r15
  int v13; // ebx
  __int64 v14; // rcx
  int v15; // eax
  __int64 (__fastcall *v16)(__int64, LPWSTR *); // rbx
  unsigned __int64 v17; // r14
  int v18; // eax
  __int64 v19; // rcx
  const char *v20; // r9
  int v21; // eax
  BadgeWindowUtils *v22; // [rsp+30h] [rbp-88h] BYREF
  __int64 v23; // [rsp+38h] [rbp-80h] BYREF
  LPWSTR lpsz; // [rsp+40h] [rbp-78h] BYREF
  DWORD cchLength[2]; // [rsp+48h] [rbp-70h]
  __int64 v26; // [rsp+50h] [rbp-68h]
  __int64 v27; // [rsp+58h] [rbp-60h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+60h] [rbp-58h]
  _OWORD v29[2]; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  LODWORD(v22) = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, BadgeWindowUtils **))(*(_QWORD *)a2 + 232LL))(a2, &v22);
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
      (const char *)(unsigned int)v8);
    return v10;
  }
  LODWORD(v22) = BadgeWindowUtils::GetNearestSupportedScaleFactor((BadgeWindowUtils *)(unsigned int)v22, v9);
  v12 = a1 + 16;
  v27 = v12;
  lpCriticalSection = (LPCRITICAL_SECTION)(v12 + 128);
  EnterCriticalSection((LPCRITICAL_SECTION)(v12 + 128));
  if ( (a4 & 1) != 0 )
  {
    v13 = (int)v22;
    v23 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v23);
    v15 = BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition<Microsoft::WRL::ComPtr<IApplicationView>>(
            v14,
            v12 + 64,
            &v23,
            a3,
            v13);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4D,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
        (const char *)(unsigned int)v15);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  }
  if ( (a4 & 2) != 0 )
  {
    lpsz = 0LL;
    *(_QWORD *)cchLength = 0LL;
    v26 = 0LL;
    v16 = *(__int64 (__fastcall **)(__int64, LPWSTR *))(*(_QWORD *)a2 + 136LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    v17 = -1LL;
    *(_QWORD *)cchLength = -1LL;
    v26 = -1LL;
    v18 = v16(a2, &lpsz);
    v10 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
        (const char *)(unsigned int)v18);
      goto LABEL_11;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
    CharLowerBuffW(lpsz, cchLength[0]);
    v29[0] = 0LL;
    v29[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v29[0]) = 0;
    try
    {
      do
        ++v17;
      while ( lpsz[v17] );
      std::wstring::assign((char *)v29, lpsz, v17);
    }
    catch ( ... )
    {
      LODWORD(v23) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x5B,
                       (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
                       v20);
      std::wstring::_Tidy_deallocate((__int64)v29);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      if ( lpCriticalSection )
        LeaveCriticalSection(lpCriticalSection);
      return (unsigned int)v23;
    }
    v21 = BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition<std::wstring>(
            v19,
            v12,
            (__int64)v29,
            a3,
            (int)v22);
    v10 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
        (const char *)(unsigned int)v21);
      std::wstring::_Tidy_deallocate((__int64)v29);
LABEL_11:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      if ( v12 != -128 )
        LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 128));
      return v10;
    }
    std::wstring::_Tidy_deallocate((__int64)v29);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  }
  if ( v12 != -128 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 128));
  return 0LL;
}
