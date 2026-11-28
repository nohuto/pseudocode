/*
 * XREFs of ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x180014F48
 * Callers:
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x180013990 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800287A0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180049220 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180059BB0 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18009135C (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A3AB0 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::Personalization::GetNumOfImagesFromDirectories(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rbx
  __int64 v7; // rsi
  const WCHAR *v8; // rcx
  HANDLE FirstFileW; // rdi
  _QWORD *v10; // rdx
  LPWSTR ExtensionW; // r11
  __int64 i; // r10
  __int64 v13; // r10
  LPWSTR lpsz; // [rsp+20h] [rbp-E0h] BYREF
  DWORD cchLength[2]; // [rsp+28h] [rbp-D8h]
  __int64 v16; // [rsp+30h] [rbp-D0h]
  _QWORD Src[4]; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v19[32]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v20[5]; // [rsp+98h] [rbp-68h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+C0h] [rbp-40h] BYREF

  v6 = *a1;
  v7 = a1[1];
  while ( v6 != v7 )
  {
    std::wstring::wstring(v19, v6);
    std::wstring::wstring(lpFileName, v19);
    std::wstring::append(lpFileName, L"\\*");
    memset_0(&FindFileData, 0, sizeof(FindFileData));
    v8 = (const WCHAR *)lpFileName;
    if ( lpFileName[3] > (LPCWSTR)7 )
      v8 = lpFileName[0];
    FirstFileW = FindFirstFileW(v8, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      while ( (FindFileData.dwFileAttributes & 0x10) != 0 )
      {
LABEL_13:
        if ( !FindNextFileW(FirstFileW, &FindFileData) )
          goto LABEL_16;
      }
      std::wstring::wstring(Src, v19);
      std::wstring::append(Src, (void *)L"\\");
      std::wstring::append(Src, FindFileData.cFileName);
      lpsz = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v16 = 0LL;
      v10 = Src;
      if ( Src[3] > 7uLL )
        v10 = (_QWORD *)Src[0];
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(&lpsz, v10, -1LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      ExtensionW = PathFindExtensionW(lpsz);
      for ( i = *a2; ; i = v13 + 32 )
      {
        if ( i == a2[1] )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpsz);
          std::wstring::_Tidy_deallocate(Src);
          goto LABEL_13;
        }
        if ( (unsigned __int8)std::wstring::_Equal(i, ExtensionW) )
          break;
      }
      std::wstring::wstring(v20, lpsz);
      std::vector<std::wstring>::push_back(a4, v20);
      std::wstring::_Tidy_deallocate(v20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpsz);
      std::wstring::_Tidy_deallocate(Src);
LABEL_16:
      FindClose(FirstFileW);
    }
    std::wstring::_Tidy_deallocate(lpFileName);
    std::wstring::_Tidy_deallocate(v19);
    v6 += 32LL;
  }
}
