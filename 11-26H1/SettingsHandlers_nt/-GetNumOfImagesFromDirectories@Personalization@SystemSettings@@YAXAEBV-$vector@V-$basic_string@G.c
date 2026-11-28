/*
 * XREFs of ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x18019B1C0
 * Callers:
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x18019B5D4 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Emplace_one_at_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z @ 0x180028B18 (--$_Emplace_one_at_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002C690 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x180046570 (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180048108 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180050FE4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067988 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::Personalization::GetNumOfImagesFromDirectories(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rbx
  __int64 v6; // r14
  const WCHAR *v7; // rax
  HANDLE FirstFileW; // rsi
  char *v9; // rax
  const WCHAR *v10; // r13
  LPWSTR ExtensionW; // rax
  __int64 v12; // r12
  __int64 v13; // rdi
  __int64 v14; // r13
  LPWSTR lpsz; // [rsp+20h] [rbp-E0h] BYREF
  DWORD cchLength[2]; // [rsp+28h] [rbp-D8h]
  __int64 v17; // [rsp+30h] [rbp-D0h]
  __int64 v18; // [rsp+40h] [rbp-C0h]
  _QWORD v19[4]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v20[4]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v21[4]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v22[40]; // [rsp+A8h] [rbp-58h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+D0h] [rbp-30h] BYREF

  v18 = a4;
  v5 = *a1;
  v6 = a1[1];
  while ( v5 != v6 )
  {
    std::wstring::wstring(v21, v5);
    std::wstring::wstring(v20, (__int64)v21);
    std::wstring::append((__int64)v20, (__int64)L"\\*");
    memset_0(&FindFileData, 0, sizeof(FindFileData));
    v7 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v20);
    FirstFileW = FindFirstFileW(v7, &FindFileData);
    if ( FirstFileW == (HANDLE)-1LL )
      goto LABEL_15;
    while ( (FindFileData.dwFileAttributes & 0x10) != 0 )
    {
LABEL_11:
      if ( !FindNextFileW(FirstFileW, &FindFileData) )
        goto LABEL_14;
    }
    std::wstring::wstring(v19, (__int64)v21);
    std::wstring::append((__int64)v19, (__int64)L"\\");
    std::wstring::append((__int64)v19, (__int64)FindFileData.cFileName);
    lpsz = 0LL;
    *(_QWORD *)cchLength = 0LL;
    v17 = 0LL;
    v9 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)&lpsz,
      v9,
      0xFFFFFFFFFFFFFFFFuLL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
    v10 = lpsz;
    CharLowerBuffW(lpsz, cchLength[0]);
    ExtensionW = PathFindExtensionW(v10);
    v12 = a2[1];
    v13 = *a2;
    if ( *a2 != v12 )
    {
      v14 = (__int64)ExtensionW;
      do
      {
        if ( std::wstring::_Equal(v13, v14) )
          break;
        v13 += 32LL;
      }
      while ( v13 != v12 );
      v10 = lpsz;
    }
    if ( v13 == a2[1] )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      std::wstring::_Tidy_deallocate((__int64)v19);
      goto LABEL_11;
    }
    std::wstring::wstring((__int64)v22, (__int64)v10);
    std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>(v18, (__int64)v22);
    std::wstring::_Tidy_deallocate((__int64)v22);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    std::wstring::_Tidy_deallocate((__int64)v19);
LABEL_14:
    FindClose(FirstFileW);
LABEL_15:
    std::wstring::_Tidy_deallocate((__int64)v20);
    std::wstring::_Tidy_deallocate((__int64)v21);
    v5 += 32LL;
  }
}
