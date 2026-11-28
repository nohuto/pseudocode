/*
 * XREFs of ?GetPhysicalPersistedOffsetForView@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@AEBUWindowPosition@BadgeWindowUtils@@PEAI@Z @ 0x1801E3230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CCA58 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x1800DA0D4 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ??$_Find_last@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@@1@AEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@_K@Z @ 0x1800FC72C (--$_Find_last@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@-$_Hash@V-$_Uset_traits@V-$ComPtr@U.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180100FD4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106468 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$_Find_last@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x1801E27DC (--$_Find_last@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_tr.c)
 *     ??R?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@QEBA_KAEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x1801E30B0 (--R-$hash@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@QEBA_KAEBV-$ComPtr@UIApplicationVie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall BadgeWindowPositionCache::GetPhysicalPersistedOffsetForView(
        BadgeWindowPositionCache *this,
        struct IApplicationView *a2,
        const struct BadgeWindowUtils::WindowPosition *a3,
        unsigned int *a4)
{
  _QWORD *v6; // r13
  _RTL_CRITICAL_SECTION *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(struct IApplicationView *, LPWSTR *); // rbx
  unsigned __int64 v12; // r14
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v16; // rcx
  const char *v17; // r9
  const unsigned __int8 *v18; // rdx
  __int64 appended; // rax
  __int64 v20; // rcx
  int v21[2]; // [rsp+20h] [rbp-A8h] BYREF
  LPWSTR lpsz; // [rsp+28h] [rbp-A0h] BYREF
  DWORD cchLength[2]; // [rsp+30h] [rbp-98h]
  __int64 v24; // [rsp+38h] [rbp-90h]
  const struct BadgeWindowUtils::WindowPosition *v25; // [rsp+40h] [rbp-88h]
  char *v26; // [rsp+48h] [rbp-80h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp-78h]
  unsigned __int8 *v28[2]; // [rsp+58h] [rbp-70h] BYREF
  unsigned __int8 *v29[2]; // [rsp+68h] [rbp-60h] BYREF
  __int64 v30; // [rsp+78h] [rbp-50h]
  unsigned __int64 v31; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v25 = a3;
  *a4 = 0;
  v6 = (_QWORD *)((char *)this + 16);
  v26 = (char *)this + 16;
  v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  *(_QWORD *)v21 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v21);
  v9 = std::hash<Microsoft::WRL::ComPtr<IApplicationView>>::operator()(v8, (__int64 *)v21);
  v10 = std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Find_last<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
          v6 + 8,
          v28,
          (__int64)v21,
          v9)[1];
  if ( !v10 )
    v10 = v6[9];
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v21);
  if ( v10 != v6[9] )
  {
    *a4 = MulDiv(*(_DWORD *)(v10 + 28), *((_DWORD *)v25 + 4), *(_DWORD *)(v10 + 24));
LABEL_17:
    if ( v7 )
      LeaveCriticalSection(v7);
    return 0LL;
  }
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v24 = 0LL;
  v11 = *(__int64 (__fastcall **)(struct IApplicationView *, LPWSTR *))(*(_QWORD *)a2 + 136LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  v12 = -1LL;
  *(_QWORD *)cchLength = -1LL;
  v24 = -1LL;
  v13 = v11(a2, &lpsz);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x75,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
      (const char *)(unsigned int)v13);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    if ( v7 )
      LeaveCriticalSection(v7);
    return v14;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  CharLowerBuffW(lpsz, cchLength[0]);
  *(_OWORD *)v29 = 0LL;
  v30 = 0LL;
  v31 = 7LL;
  LOWORD(v29[0]) = 0;
  try
  {
    do
      ++v12;
    while ( lpsz[v12] );
    std::wstring::assign((char *)v29, lpsz, v12);
  }
  catch ( ... )
  {
    v21[0] = wil::details::in1diag3::Return_CaughtException(
               retaddr,
               (void *)0x7C,
               (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
               v17);
    std::wstring::_Tidy_deallocate((__int64)v29);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    return (unsigned int)v21[0];
  }
  v18 = (const unsigned __int8 *)v29;
  if ( v31 > 7 )
    v18 = v29[0];
  appended = std::_Fnv1a_append_bytes(v16, v18, 2 * v30);
  v20 = std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Find_last<std::wstring>(
          v6,
          v28,
          (__int64 *)v29,
          appended)[1];
  if ( v20 && v20 != v6[1] )
  {
    *a4 = MulDiv(*(_DWORD *)(v20 + 52), *((_DWORD *)v25 + 4), *(_DWORD *)(v20 + 48));
    std::wstring::_Tidy_deallocate((__int64)v29);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    goto LABEL_17;
  }
  std::wstring::_Tidy_deallocate((__int64)v29);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  if ( v7 )
    LeaveCriticalSection(v7);
  return 2147943568LL;
}
