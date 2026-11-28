/*
 * XREFs of ?RemoveDirectoryRecursiveNoThrow@wil@@YAJPEB_WW4RemoveDirectoryOptions@1@PEAX@Z @ 0x18013EDC0
 * Callers:
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013E990 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wil@@YAJPEB_WW4RemoveDirectoryOptions@1@PEAX@Z @ 0x18013EDC0 (-RemoveDirectoryRecursiveNoThrow@wil@@YAJPEB_WW4RemoveDirectoryOptions@1@PEAX@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1802C3F8C (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$uni.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180077A50 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800D45D8 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wil@@YAJPEB_WW4RemoveDirectoryOptions@1@PEAX@Z @ 0x18013EDC0 (-RemoveDirectoryRecursiveNoThrow@wil@@YAJPEB_WW4RemoveDirectoryOptions@1@PEAX@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013F428 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18013F44C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YAH0@Z@details@wil.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEA_W_KPEA_K@Z@wistd@@@Z @ 0x18013F470 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6A.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@0@PEB_W_K@Z @ 0x18013F630 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6APEAXP.c)
 *     ?TryCreateFileCanRecurseIntoDirectory@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@1@PEB_WPEAU_WIN32_FIND_DATAW@@KK@Z @ 0x18013F7D4 (-TryCreateFileCanRecurseIntoDirectory@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$handle_inval.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

__int64 __fastcall wil::RemoveDirectoryRecursiveNoThrow(void *a1, int a2, void *a3)
{
  int v6; // eax
  unsigned int v7; // r14d
  WCHAR *v8; // rbx
  ULONG v9; // edi
  HRESULT v10; // eax
  char *FirstFileW; // rdi
  const char *v12; // r9
  unsigned int LastError; // ebx
  __int64 v15; // rdx
  __int64 v16; // r9
  HRESULT v17; // eax
  unsigned __int32 v18; // esi
  const char *v19; // r9
  DWORD v20; // eax
  char *v21; // rsi
  const char *v22; // r9
  unsigned int v23; // eax
  __int64 v24; // r9
  __int64 v25; // rdx
  unsigned int v26; // eax
  int v27; // eax
  DWORD FileAttributesW; // eax
  DWORD v29; // eax
  __int64 v30; // rdx
  DWORD v31; // eax
  const char *v32; // r9
  __int64 v33; // rdx
  PWSTR ppszPathOut; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR v35; // [rsp+38h] [rbp-C8h] BYREF
  char v36[8]; // [rsp+40h] [rbp-C0h] BYREF
  char *v37; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE hFile; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR pszPathIn; // [rsp+58h] [rbp-A8h] BYREF
  int FileInformation; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v41[8]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v42[14]; // [rsp+70h] [rbp-90h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  pszPathIn = 0LL;
  if ( wcsncmp((const wchar_t *)a1, L"\\\\?\\", 4uLL) )
  {
    hFile = a1;
    v42[0] = ___7____func_V_lambda_1___1____GetFullPathNameW_V__unique_any_t_V__unique_storage_U__resource_policy_PEA_WP6APEAXPEAX_Z_1_LocalFree__YAPEAX0_ZU__integral_constant__K_0A__wistd__PEA_WPEA_W_0A___T_details_wil___details_wil___wil___0BAA__wil__YAJPEB_WAEAV__unique_any_t_V__unique_storage_U__resource_policy_PEA_WP6APEAXPEAX_Z_1_LocalFree__YAPEAX0_ZU__integral_constant__K_0A__wistd__PEA_WPEA_W_0A___T_details_wil___details_wil___2_PEAPEB_W_Z___A6AJPEA_W_KPEA_K_Z___function_wistd__6B_;
    v42[1] = &hFile;
    v42[13] = v42;
    v6 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>,256>(
           &pszPathIn,
           v41);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v8 = (WCHAR *)pszPathIn;
      v9 = 1;
      goto LABEL_4;
    }
    v16 = (unsigned int)v6;
    v15 = 268LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/filesystem.h",
      (const char *)v16);
    goto LABEL_10;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>>(
    &hFile,
    a1,
    -1LL);
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
    (void **)&pszPathIn,
    hFile);
  v8 = (WCHAR *)pszPathIn;
  if ( !pszPathIn )
  {
    v7 = -2147024882;
    v15 = 260LL;
    v16 = 2147942414LL;
    goto LABEL_9;
  }
  v9 = 16;
LABEL_4:
  ppszPathOut = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
    (void **)&ppszPathOut,
    0LL);
  v10 = PathAllocCombine(v8, L"*", v9, &ppszPathOut);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x111,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/filesystem.h",
      (const char *)(unsigned int)v10);
LABEL_44:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&ppszPathOut);
    goto LABEL_10;
  }
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  FirstFileW = (char *)FindFirstFileW(ppszPathOut, &FindFileData);
  v37 = FirstFileW;
  if ( (unsigned __int64)(FirstFileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x115,
                  (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/filesystem.h",
                  v12);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>(&v37);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&ppszPathOut);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&pszPathIn);
    return LastError;
  }
  while ( (FindFileData.dwFileAttributes & 0x10) != 0
       && FindFileData.cFileName[0] == 46
       && (!FindFileData.cFileName[1] || FindFileData.cFileName[1] == 46 && !FindFileData.cFileName[2]) )
  {
LABEL_18:
    if ( !FindNextFileW(FirstFileW, &FindFileData) )
    {
      v20 = GetLastError();
      if ( v20 == 18 )
      {
        if ( (a2 & 1) != 0 )
        {
LABEL_23:
          if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            FindClose(FirstFileW);
          if ( ppszPathOut )
            LocalFree(ppszPathOut);
          if ( v8 )
            LocalFree(v8);
          return 0LL;
        }
        if ( a3 == (void *)-1LL )
        {
          if ( RemoveDirectoryW(v8) )
            goto LABEL_23;
          v33 = 381LL;
LABEL_70:
          v26 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v33,
                  (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/filesystem.h",
                  v32);
          goto LABEL_42;
        }
        FileInformation = 3;
        if ( SetFileInformationByHandle(a3, FileDispositionInfoEx, &FileInformation, 4u) )
          goto LABEL_23;
        if ( GetLastError() != 5 )
        {
          v36[0] = 1;
          if ( SetFileInformationByHandle(a3, FileDispositionInfo, v36, 1u) )
            goto LABEL_23;
          v33 = 369LL;
          goto LABEL_70;
        }
        v24 = 5LL;
        v25 = 374LL;
      }
      else
      {
        if ( !v20 )
          goto LABEL_23;
        v24 = v20;
        v25 = 348LL;
      }
      v26 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)v25,
              (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/filesystem.h",
              (const char *)v24);
LABEL_42:
      v7 = v26;
      goto LABEL_43;
    }
  }
  v35 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
    (void **)&v35,
    0LL);
  v17 = PathAllocCombine(v8, FindFileData.cFileName, 0x18u, &v35);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x120,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/filesystem.h",
      (const char *)(unsigned int)v17);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v35);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>(&v37);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&ppszPathOut);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&pszPathIn);
    return v18;
  }
  if ( (FindFileData.dwFileAttributes & 0x10) == 0 )
  {
    if ( !DeleteFileW(v35) )
    {
      if ( (a2 & 2) == 0 || GetLastError() != 5 )
      {
        v30 = 321LL;
        goto LABEL_62;
      }
      FileAttributesW = GetFileAttributesW(v35);
      if ( (FileAttributesW & 1) == 0 )
      {
        v30 = 325LL;
LABEL_62:
        v7 = wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v30,
               (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/filesystem.h",
               v19);
LABEL_63:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v35);
LABEL_43:
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>(&v37);
        goto LABEL_44;
      }
      v29 = FileAttributesW & 0xFFFFFFFE;
      if ( !v29 )
        v29 = 128;
      SetFileAttributesW(v35, v29);
      if ( !DeleteFileW(v35) )
      {
        v30 = 336LL;
        goto LABEL_62;
      }
    }
    goto LABEL_16;
  }
  wil::TryCreateFileCanRecurseIntoDirectory(&hFile, v35, &FindFileData);
  v21 = (char *)hFile;
  if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    v27 = wil::RemoveDirectoryRecursiveNoThrow(v35, a2 & 0xFFFFFFFE, hFile);
    v7 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12C,
        (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/filesystem.h",
        (const char *)(unsigned int)v27);
LABEL_60:
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hFile);
      goto LABEL_63;
    }
LABEL_46:
    if ( (unsigned __int64)(v21 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v21);
LABEL_16:
    if ( v35 )
      LocalFree(v35);
    goto LABEL_18;
  }
  if ( (FindFileData.dwFileAttributes & 0x400) != 0 )
  {
    if ( !RemoveDirectoryW(v35) )
    {
      v23 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x131,
              (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/filesystem.h",
              v22);
LABEL_59:
      v7 = v23;
      goto LABEL_60;
    }
    goto LABEL_46;
  }
  v31 = GetLastError();
  if ( v31 )
  {
    v23 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x136,
            (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/filesystem.h",
            (const char *)v31);
    goto LABEL_59;
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hFile);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v35);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>(&v37);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&ppszPathOut);
  v7 = 0;
LABEL_10:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&pszPathIn);
  return v7;
}
