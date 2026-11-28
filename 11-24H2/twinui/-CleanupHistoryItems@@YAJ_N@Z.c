/*
 * XREFs of ?CleanupHistoryItems@@YAJ_N@Z @ 0x1803850B8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4___::Run @ 0x1803866F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@_K@Z @ 0x180190B54 (--$_InsertAt@$$QEAV-$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@VCTemplat.c)
 *     ?UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z @ 0x1801A35DC (-UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z.c)
 *     ??$BinarySearchEx@VCCompareHistoryItems@@@?$CTSimpleFixedArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareHistoryItems@@AEBV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@PEA_K@Z @ 0x180384A7C (--$BinarySearchEx@VCCompareHistoryItems@@@-$CTSimpleFixedArray@V-$ComPtr@VCHistoryItem@@@WRL@Mic.c)
 *     ??$MakeAndInitialize@VCHistoryItem@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAPEAVCHistoryItem@@AEAY0BAE@GAEAU_FILETIME@@@Z @ 0x180384D64 (--$MakeAndInitialize@VCHistoryItem@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAPE.c)
 */

__int64 __fastcall CleanupHistoryItems()
{
  int v0; // ebx
  unsigned __int64 v1; // rdi
  _QWORD *v2; // r14
  HANDLE FirstFile; // rsi
  __int64 v4; // rdx
  unsigned __int64 v5; // rsi
  bool v6; // cf
  const unsigned __int16 *v7; // r15
  const struct _GUID *v8; // rcx
  void *v9; // rdi
  unsigned __int64 v10; // rsi
  __int64 *v11; // r14
  CHistoryItem *v13; // [rsp+38h] [rbp-D0h] BYREF
  CHistoryItem *v14; // [rsp+40h] [rbp-C8h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B8h]
  __int64 v17; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v18; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v20; // [rsp+70h] [rbp-98h]
  __int64 v21; // [rsp+78h] [rbp-90h]
  __int64 v22; // [rsp+80h] [rbp-88h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+98h] [rbp-70h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2E8h] [rbp+1E0h] BYREF

  ppszPath = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v16 = -1LL;
  v17 = -1LL;
  v0 = SHGetKnownFolderPath(&FOLDERID_SearchHistory, 0x8000u, 0LL, &ppszPath);
  if ( v0 < 0 )
    goto LABEL_24;
  v0 = PathCchCombine(pszPathOut, 0x104uLL, ppszPath, L"*.lnk");
  if ( v0 < 0 )
    goto LABEL_24;
  v1 = 0LL;
  v21 = 0LL;
  v2 = 0LL;
  v22 = 0LL;
  pv = 0LL;
  v20 = 0LL;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
  if ( FirstFile != (HANDLE)-1LL )
  {
    do
    {
      v14 = 0LL;
      PathRemoveExtensionW(FindFileData.cFileName);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
      v0 = Microsoft::WRL::Details::MakeAndInitialize<CHistoryItem,CHistoryItem,unsigned short (&)[260],_FILETIME &>(
             &v14,
             (const unsigned __int16 *)FindFileData.cFileName,
             &FindFileData.ftCreationTime);
      if ( v0 >= 0 )
      {
        v13 = v14;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
        v18 = 0LL;
        CTSimpleFixedArray<Microsoft::WRL::ComPtr<CHistoryItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::BinarySearchEx<CCompareHistoryItems>(
          &pv,
          v4,
          (__int64)&v13,
          &v18);
        v0 = CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateFile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::_InsertAt<Microsoft::WRL::ComPtr<CTemplateFile> &&>(
               &pv,
               &v13,
               v18);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    }
    while ( v0 >= 0 && FindNextFileW(FirstFile, &FindFileData) );
    FindClose(FirstFile);
    if ( v0 < 0 )
      goto LABEL_19;
    v1 = v20;
    v2 = pv;
  }
  v5 = 950LL;
  v6 = v1 < 0x3B6;
  if ( v1 > 0x3B6 )
  {
    do
    {
      v7 = *(const unsigned __int16 **)(v2[v5] + 24LL);
      if ( PathCchCombine(pszPathOut, 0x104uLL, ppszPath, (PCWSTR)v7) >= 0 )
      {
        UADeleteEntry(v8, v7);
        if ( PathCchAddExtension(pszPathOut, 0x104uLL, L".lnk") >= 0 )
          DeleteFileW(pszPathOut);
      }
      ++v5;
    }
    while ( v5 < v1 );
    v6 = v1 < 0x3B6;
  }
  if ( !v6 )
    LODWORD(v1) = 950;
  _InterlockedExchange(&dword_1804D2C08, v1);
LABEL_19:
  v9 = pv;
  if ( pv )
  {
    v10 = v20;
    if ( v20 )
    {
      v11 = (__int64 *)pv;
      do
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v11++);
        --v10;
      }
      while ( v10 );
    }
    CoTaskMemFree(v9);
  }
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return (unsigned int)v0;
}
