/*
 * XREFs of ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x180194114
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x180191028 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A4FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ??$BinarySearchEx@VCCompareTemplatesByTime@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplatesByTime@@AEBV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@PEA_K@Z @ 0x18019043C (--$BinarySearchEx@VCCompareTemplatesByTime@@@-$CTSimpleFixedArray@V-$ComPtr@VCTemplateFile@@@WRL.c)
 *     ??$MakeAndInitialize@VCTemplateFile@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateFile@@AEAY0BAE@GAEAU_FILETIME@@@Z @ 0x1801909E4 (--$MakeAndInitialize@VCTemplateFile@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@_K@Z @ 0x180190B54 (--$_InsertAt@$$QEAV-$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@VCTemplat.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801938E0 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x180193974 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

void __fastcall CTemplateDownloader::_CleanupDownloadedTemplates(RTL_SRWLOCK *this)
{
  unsigned __int64 v2; // rbx
  __int64 *v3; // rdi
  unsigned __int64 v4; // r14
  HANDLE FirstFile; // rax
  int v6; // ebx
  __int64 v7; // rdx
  bool v8; // sf
  unsigned __int64 v9; // rsi
  const unsigned __int16 *v10; // r8
  __int64 *v11; // rsi
  const FILETIME *v12; // [rsp+30h] [rbp-D0h] BYREF
  const FILETIME *v13; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE hFindFile; // [rsp+48h] [rbp-B8h] BYREF
  PWSTR ppszPath; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h]
  __int64 v18; // [rsp+60h] [rbp-A0h]
  RTL_SRWLOCK *v19; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v20; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v21; // [rsp+78h] [rbp-88h]
  __int64 v22; // [rsp+80h] [rbp-80h]
  __int64 v23; // [rsp+88h] [rbp-78h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2E0h] [rbp+1E0h] BYREF

  v19 = (RTL_SRWLOCK *)((unsigned __int64)&this[20] & -(__int64)(TryAcquireSRWLockExclusive(this + 20) != 0));
  if ( v19 )
  {
    ppszPath = 0LL;
    v17 = 0LL;
    v2 = 0LL;
    v22 = 0LL;
    v3 = 0LL;
    v23 = 0LL;
    v18 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    v17 = -1LL;
    v18 = -1LL;
    v4 = 1000LL;
    if ( SHGetKnownFolderPath(&FOLDERID_SearchTemplates, 0x8000u, 0LL, &ppszPath) >= 0
      && PathCchCombine(pszPathOut, 0x104uLL, ppszPath, L"*.dll") >= 0 )
    {
      memset_0(&FindFileData, 0, sizeof(FindFileData));
      hFindFile = 0LL;
      FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
      if ( ResultFromWin32Handle(FirstFile, &hFindFile) >= 0 )
      {
        do
        {
          v13 = 0LL;
          PathRemoveExtensionW(FindFileData.cFileName);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
          v6 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateFile,CTemplateFile,unsigned short (&)[260],_FILETIME &>(
                 &v13,
                 (__int64)FindFileData.cFileName,
                 &FindFileData.ftLastWriteTime);
          if ( v6 >= 0 )
          {
            v12 = v13;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
            v14 = 0LL;
            CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateFile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::BinarySearchEx<CCompareTemplatesByTime>(
              &v20,
              v7,
              &v12,
              (unsigned __int64 *)&v14);
            v6 = CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateFile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::_InsertAt<Microsoft::WRL::ComPtr<CTemplateFile> &&>(
                   &v20,
                   &v12,
                   (unsigned __int64)v14);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
        }
        while ( v6 >= 0 && FindNextFileW(hFindFile, &FindFileData) );
        FindClose(hFindFile);
        v3 = v20;
        v8 = v6 < 0;
        v2 = v21;
        if ( !v8 )
        {
          v9 = 1000LL;
          if ( v21 > 0x3E8 )
          {
            do
            {
              if ( PathCchCombine(pszPathOut, 0x104uLL, ppszPath, *(PCWSTR *)(v3[v9] + 16)) >= 0
                && (int)StringCchCatW((unsigned __int16 *)pszPathOut, 260LL, L".dll") >= 0 )
              {
                DeleteFileW(pszPathOut);
              }
              ++v9;
            }
            while ( v9 < v2 );
          }
        }
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
    wil::AcquireSRWLockExclusive(&v14, this + 21);
    while ( v4 < v2 )
      TemplateDownloadHelpers::RemoveTemplateFromArray(
        (TemplateDownloadHelpers *)&this[22],
        *(const WCHAR **)(v3[v4++] + 16),
        v10);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
    if ( v3 )
    {
      if ( v2 )
      {
        v11 = v3;
        do
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v11++);
          --v2;
        }
        while ( v2 );
      }
      CoTaskMemFree(v3);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
}
