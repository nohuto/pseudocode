/*
 * XREFs of ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??$_Emplace_back_with_unused_capacity@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z
 *     ??$_Emplace_one_at_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  unsigned __int64 i; // rbx
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // r8
  unsigned int j; // ebx
  HRESULT v6; // eax
  unsigned __int32 v7; // edi
  __int64 v8; // r9
  int v9; // ebx
  int v10; // edi
  unsigned int v11; // ebx
  BYTE *v12; // rax
  unsigned __int64 v13; // rbx
  unsigned int k; // r15d
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rsi
  __int64 v18; // r14
  __int64 v19; // r13
  __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rdx
  const wchar_t *v23; // rax
  const wchar_t *v24; // r8
  HKEY v25; // rcx
  __int64 v27; // rdx
  BYTE *v28; // rax
  int v29; // eax
  HKEY v30; // rcx
  void **v31; // [rsp+28h] [rbp-E0h]
  HKEY phkResult; // [rsp+38h] [rbp-D0h] BYREF
  HKEY phkResult_8[2]; // [rsp+40h] [rbp-C8h] BYREF
  HKEY v34; // [rsp+50h] [rbp-B8h]
  __int128 v35; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-A0h]
  PWSTR ppszPath; // [rsp+70h] [rbp-98h] BYREF
  __int64 v38; // [rsp+78h] [rbp-90h]
  __int64 v39; // [rsp+80h] [rbp-88h]
  __int128 v40; // [rsp+88h] [rbp-80h] BYREF
  __int64 v41; // [rsp+98h] [rbp-70h]
  __int128 v42; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v43; // [rsp+B0h] [rbp-58h]
  _BYTE v44[32]; // [rsp+B8h] [rbp-50h] BYREF
  LPCWSTR pszPath; // [rsp+D8h] [rbp-30h] BYREF
  DWORD cchLength[2]; // [rsp+E0h] [rbp-28h]
  __int64 v47; // [rsp+E8h] [rbp-20h]
  _BYTE v48[32]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int16 v49[264]; // [rsp+118h] [rbp+10h] BYREF
  WCHAR ValueName[264]; // [rsp+328h] [rbp+220h] BYREF
  unsigned __int16 v51[264]; // [rsp+538h] [rbp+430h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+780h] [rbp+678h]

  *(_OWORD *)phkResult_8 = 0LL;
  v34 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  for ( i = 0LL; i < 23; ++i )
  {
    std::wstring::wstring((__int64)&pszPath, (__int64)off_1802C5870[i]);
    std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>((__int64 *)&v42, (__int64)&pszPath);
    std::wstring::_Tidy_deallocate((__int64)&pszPath);
  }
  ppszPath = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v38 = -1LL;
  v39 = -1LL;
  v2 = SHGetKnownFolderPath(&FOLDERID_Windows, 0x4000u, 0LL, &ppszPath);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      482LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
      (const char *)(unsigned int)v2);
LABEL_59:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    std::vector<std::wstring>::_Tidy((__int64)&v42);
    std::vector<std::wstring>::_Tidy((__int64)&v40);
    std::vector<std::wstring>::_Tidy((__int64)phkResult_8);
    return v3;
  }
  std::wstring::wstring((__int64)v44, (__int64)ppszPath);
  std::wstring::append((__int64)v44, (__int64)L"\\Web\\Wallpaper\\Windows");
  if ( phkResult_8[1] == v34 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(
      (__int64 *)phkResult_8,
      (__int64)phkResult_8[1],
      (__int64)v44);
  }
  else
  {
    std::vector<std::wstring>::_Emplace_back_with_unused_capacity<std::wstring const &>(
      (__int64)phkResult_8,
      (__int64)v44);
  }
  std::wstring::assign((__int64)v44, (__int64)ppszPath);
  std::wstring::append((__int64)v44, (__int64)L"\\Web\\Wallpaper\\ThemeA");
  if ( phkResult_8[1] == v34 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(
      (__int64 *)phkResult_8,
      (__int64)phkResult_8[1],
      (__int64)v44);
  }
  else
  {
    std::vector<std::wstring>::_Emplace_back_with_unused_capacity<std::wstring const &>(
      (__int64)phkResult_8,
      (__int64)v44);
  }
  std::wstring::assign((__int64)v44, (__int64)ppszPath);
  std::wstring::append((__int64)v44, (__int64)L"\\Web\\Wallpaper\\ThemeB");
  if ( phkResult_8[1] == v34 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(
      (__int64 *)phkResult_8,
      (__int64)phkResult_8[1],
      (__int64)v44);
  }
  else
  {
    std::vector<std::wstring>::_Emplace_back_with_unused_capacity<std::wstring const &>(
      (__int64)phkResult_8,
      (__int64)v44);
  }
  std::wstring::assign((__int64)v44, (__int64)ppszPath);
  std::wstring::append((__int64)v44, (__int64)L"\\Web\\Wallpaper\\ThemeC");
  if ( phkResult_8[1] == v34 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(
      (__int64 *)phkResult_8,
      (__int64)phkResult_8[1],
      (__int64)v44);
  }
  else
  {
    std::vector<std::wstring>::_Emplace_back_with_unused_capacity<std::wstring const &>(
      (__int64)phkResult_8,
      (__int64)v44);
  }
  std::wstring::assign((__int64)v44, (__int64)ppszPath);
  std::wstring::append((__int64)v44, (__int64)L"\\Web\\Wallpaper\\ThemeD");
  if ( phkResult_8[1] == v34 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(
      (__int64 *)phkResult_8,
      (__int64)phkResult_8[1],
      (__int64)v44);
  }
  else
  {
    std::vector<std::wstring>::_Emplace_back_with_unused_capacity<std::wstring const &>(
      (__int64)phkResult_8,
      (__int64)v44);
  }
  SystemSettings::Personalization::GetNumOfImagesFromDirectories(
    (__int64 *)phkResult_8,
    (__int64 *)&v42,
    v4,
    (__int64 *)&v40);
  v35 = 0LL;
  v36 = 0LL;
  for ( j = 0; j < 5; ++j )
  {
    LODWORD(v31) = j;
    v6 = StringCchPrintfW(v49, 0x104uLL, (size_t *)L"%s%u", L"BackgroundHistoryPath", v31);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        509LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
        (const char *)(unsigned int)v6);
      std::vector<std::wstring>::_Tidy((__int64)&v35);
      std::wstring::_Tidy_deallocate((__int64)v44);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      std::vector<std::wstring>::_Tidy((__int64)&v42);
      std::vector<std::wstring>::_Tidy((__int64)&v40);
      std::vector<std::wstring>::_Tidy((__int64)phkResult_8);
      return v7;
    }
    pszPath = 0LL;
    *(_QWORD *)cchLength = 0LL;
    v47 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    *(_QWORD *)cchLength = -1LL;
    v47 = -1LL;
    if ( (int)SHRegAllocData(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                v49,
                v8,
                (void **)&pszPath) >= 0
      && PathFileExistsW(pszPath) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&pszPath);
      CharLowerBuffW((LPWSTR)pszPath, cchLength[0]);
      std::wstring::wstring((__int64)v48, (__int64)pszPath);
      std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>((__int64 *)&v35, (__int64)v48);
      std::wstring::_Tidy_deallocate((__int64)v48);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
  phkResult = 0LL;
  if ( !RegOpenKeyW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
          &phkResult) )
  {
    v9 = 0;
    while ( 1 )
    {
      LODWORD(v31) = v9;
      v10 = StringCchPrintfW(ValueName, 0x104uLL, (size_t *)L"%s%u", L"BackgroundHistoryPath", v31);
      if ( v10 < 0 )
      {
        break;
      }
      RegDeleteValueW(phkResult, ValueName);
      if ( (unsigned int)++v9 >= 5 )
      {
        goto LABEL_30;
      }
    }
    v27 = 530LL;
    goto LABEL_55;
  }
LABEL_30:
  v11 = 0;
  if ( (__int64)(*((_QWORD *)&v35 + 1) - v35) >> 5 )
  {
    while ( 1 )
    {
      LODWORD(v31) = v11;
      v10 = StringCchPrintfW(v51, 0x104uLL, (size_t *)L"%s%u", L"BackgroundHistoryPath", v31);
      if ( v10 < 0 )
      {
        break;
      }
      v12 = (BYTE *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v35 + 32LL * v11);
      v10 = SHRegSetString(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
              v51,
              v12);
      if ( v10 < 0 )
      {
        v27 = 539LL;
        goto LABEL_55;
      }
      if ( ++v11 >= (unsigned __int64)((__int64)(*((_QWORD *)&v35 + 1) - v35) >> 5) )
      {
        goto LABEL_34;
      }
    }
    v27 = 538LL;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
      (const char *)(unsigned int)v10);
LABEL_56:
    v30 = phkResult;
    phkResult = 0LL;
    if ( v30 )
    {
      RegCloseKey(v30);
    }
    std::vector<std::wstring>::_Tidy((__int64)&v35);
    std::wstring::_Tidy_deallocate((__int64)v44);
    v3 = v10;
    goto LABEL_59;
  }
LABEL_34:
  v13 = 0LL;
  for ( k = 0; k < 5; ++k )
  {
    LODWORD(v31) = k;
    v10 = StringCchPrintfW(v49, 0x104uLL, (size_t *)L"%s%u", L"BackgroundHistoryPath", v31);
    if ( v10 < 0 )
    {
      v27 = 547LL;
      goto LABEL_55;
    }
    pszPath = 0LL;
    *(_QWORD *)cchLength = 0LL;
    v47 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    *(_QWORD *)cchLength = -1LL;
    v47 = -1LL;
    if ( (int)SHRegAllocData(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                v49,
                v15,
                (void **)&pszPath) < 0 )
    {
      v16 = v40;
      if ( v13 < (__int64)(*((_QWORD *)&v40 + 1) - v40) >> 5 )
      {
        v17 = 32 * v13;
        v18 = *((_QWORD *)&v35 + 1);
        while ( 1 )
        {
          v19 = v16 + v17;
          v20 = v35;
          if ( (_QWORD)v35 == v18 )
          {
            break;
          }
          do
          {
            v21 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v19);
            v23 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v20, v22, v21);
            if ( std::_Traits_equal<std::char_traits<unsigned short>>(
                   v23,
                   *(_QWORD *)(v20 + 16),
                   v24,
                   *(_QWORD *)(v19 + 16)) )
            {
              break;
            }
            v20 += 32LL;
          }
          while ( v20 != v18 );
          v16 = v40;
          v18 = *((_QWORD *)&v35 + 1);
          if ( v20 == *((_QWORD *)&v35 + 1) )
          {
            break;
          }
          ++v13;
          v17 += 32LL;
          if ( v13 >= (__int64)(*((_QWORD *)&v40 + 1) - v40) >> 5 )
          {
            goto LABEL_44;
          }
        }
        v28 = (BYTE *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v16 + 32 * v13);
        v29 = SHRegSetString(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                v49,
                v28);
        v10 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            556LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
            (const char *)(unsigned int)v29);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
          goto LABEL_56;
        }
        ++v13;
      }
    }
LABEL_44:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
  v25 = phkResult;
  phkResult = 0LL;
  if ( v25 )
  {
    RegCloseKey(v25);
  }
  std::vector<std::wstring>::_Tidy((__int64)&v35);
  std::wstring::_Tidy_deallocate((__int64)v44);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  std::vector<std::wstring>::_Tidy((__int64)&v42);
  std::vector<std::wstring>::_Tidy((__int64)&v40);
  std::vector<std::wstring>::_Tidy((__int64)phkResult_8);
  return 0LL;
}
