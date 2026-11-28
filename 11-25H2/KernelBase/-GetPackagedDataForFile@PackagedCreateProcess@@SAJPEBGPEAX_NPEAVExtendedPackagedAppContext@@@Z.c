/*
 * XREFs of ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180005430
 * Callers:
 *     ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z @ 0x180005384 (-GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z.c)
 * Callees:
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x180004484 (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 *     ??$GetFinalPathNameByHandleW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@W4VolumePrefix@0@W4PathOptions@0@@Z @ 0x1800057C0 (--$GetFinalPathNameByHandleW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEA.c)
 *     PathCchFindExtension @ 0x180006550 (PathCchFindExtension.c)
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x18001FE70 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180022024 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AP.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800747B8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180075F88 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8EC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1800FBF48 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     ??0_lambda_7ebd78b2285e536b77fc09a556478e61_@@QEAA@AEAPEBG@Z @ 0x18013C774 (--0_lambda_7ebd78b2285e536b77fc09a556478e61_@@QEAA@AEAPEBG@Z.c)
 *     ??$?0V_lambda_7ebd78b2285e536b77fc09a556478e61_@@X@?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@V_lambda_7ebd78b2285e536b77fc09a556478e61_@@@Z @ 0x1801570B4 (--$-0V_lambda_7ebd78b2285e536b77fc09a556478e61_@@X@-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@V_.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall PackagedCreateProcess::GetPackagedDataForFile(
        const unsigned __int16 *a1,
        void *a2,
        char a3,
        struct ExtendedPackagedAppContext *a4)
{
  _lambda_7ebd78b2285e536b77fc09a556478e61_ *v8; // rax
  __int64 v9; // rax
  int v10; // eax
  unsigned int LastError; // ebx
  HLOCAL v12; // rcx
  HLOCAL v13; // rdi
  char *FileW; // rsi
  const char *v15; // r9
  int v16; // eax
  unsigned __int16 *v17; // rbx
  PCWSTR v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // r14d
  HRESULT Extension; // r14d
  int PackageFamilyNameFromPath; // eax
  __int64 v23; // rdx
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  DWORD dwCreationDispositiona; // [rsp+20h] [rbp-E0h]
  bool v26; // [rsp+40h] [rbp-C0h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-B8h] BYREF
  PCWSTR ppszExt; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR pszPath; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v30[2]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t String1[72]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  if ( !a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13F,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)0x80070057LL,
      dwCreationDisposition);
    return 2147942487LL;
  }
  *(_BYTE *)a4 = 0;
  if ( !a1 )
    return 0LL;
  ppszExt = a1;
  hMem = 0LL;
  v8 = _lambda_7ebd78b2285e536b77fc09a556478e61_::_lambda_7ebd78b2285e536b77fc09a556478e61_(
         (_lambda_7ebd78b2285e536b77fc09a556478e61_ *)v30,
         &ppszExt);
  v9 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(
         String1,
         *(_QWORD *)v8);
  v10 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
          &hMem,
          v9);
  LastError = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x146,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)v10,
      dwCreationDisposition);
    v12 = hMem;
    if ( !hMem )
      return LastError;
LABEL_7:
    LocalFree(v12);
    return LastError;
  }
  v13 = hMem;
  pszPath = 0LL;
  FileW = (char *)CreateFileW((LPCWSTR)hMem, 0, 7u, 0LL, 3u, 0x80u, 0LL);
  v30[0] = FileW;
  if ( (unsigned __int64)(FileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x14C,
                  (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                  v15);
    if ( !v13 )
      return LastError;
    v12 = v13;
    goto LABEL_7;
  }
  v16 = wil::GetFinalPathNameByHandleW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
          FileW,
          &pszPath);
  LastError = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14D,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)v16,
      dwCreationDispositiona);
    goto LABEL_47;
  }
  v17 = (unsigned __int16 *)pszPath;
  ppszExt = 0LL;
  if ( pszPath )
  {
    v18 = pszPath;
    v19 = 0x7FFFFFFFLL;
    do
    {
      if ( !*v18 )
        break;
      ++v18;
      --v19;
    }
    while ( v19 );
    v20 = v19 == 0 ? 0x80070057 : 0;
    if ( v19 )
    {
      Extension = PathCchFindExtension(pszPath, ((0x7FFFFFFF - v19) & -(__int64)(v19 != 0)) + 1, &ppszExt);
      if ( Extension < 0 )
      {
        v23 = 339LL;
      }
      else
      {
        if ( !ppszExt || _wcsicmp(ppszExt, L".exe") )
          goto LABEL_23;
        memset_0(String1, 0, 0x82uLL);
        PackageFamilyNameFromPath = ARI::PackageLocationInformation::GetPackageFamilyNameFromPath(
                                      v17,
                                      0x41u,
                                      String1,
                                      0);
        if ( PackageFamilyNameFromPath < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB7,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
            (const char *)(unsigned int)PackageFamilyNameFromPath,
            dwCreationDispositiona);
LABEL_23:
          if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(FileW);
          if ( v17 )
            LocalFree(v17);
          if ( v13 )
            LocalFree(v13);
          return 0LL;
        }
        v26 = 0;
        Extension = PackagedCreateProcess::CheckIfValidCall(a2, String1, &v26);
        if ( Extension < 0 )
        {
          v23 = 352LL;
        }
        else
        {
          if ( !v26 && a3 )
            goto LABEL_23;
          Extension = PackagedCreateProcess::GetPackagedDataForFileInternal(v17, a2, String1, a4);
          if ( Extension >= 0 )
            goto LABEL_23;
          v23 = 355LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)Extension,
        dwCreationDispositiona);
      LastError = Extension;
LABEL_47:
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v30);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&pszPath);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&hMem);
      return LastError;
    }
  }
  else
  {
    v20 = -2147024809;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x152,
    (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
    (const char *)v20,
    dwCreationDispositiona);
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
  if ( v17 )
    LocalFree(v17);
  if ( v13 )
    LocalFree(v13);
  return v20;
}
