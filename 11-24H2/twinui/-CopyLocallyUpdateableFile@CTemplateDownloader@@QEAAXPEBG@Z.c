/*
 * XREFs of ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z @ 0x180191B08
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x180193404 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001DF30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001DF30.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A4FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18019289C (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x18019298C (-GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801938E0 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x180193974 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

void __fastcall CTemplateDownloader::CopyLocallyUpdateableFile(RTL_SRWLOCK *this, const WCHAR *a2)
{
  PVOID i; // rbx
  __int64 v5; // r8
  const WCHAR *v6; // rcx
  unsigned __int16 **v7; // r8
  unsigned __int16 **v8; // rdx
  const WCHAR *v9; // rdi
  _QWORD *Ptr; // r8
  HANDLE FirstFile; // rax
  const unsigned __int16 *v12; // r8
  HANDLE hFindFile; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h]
  __int64 v16; // [rsp+48h] [rbp-B8h]
  LPCWSTR pszPath; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h]
  __int64 v19; // [rsp+60h] [rbp-A0h]
  LPCWSTR lpExistingFileName; // [rsp+68h] [rbp-98h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  RTL_SRWLOCK *v23; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR pszStr2[3]; // [rsp+88h] [rbp-78h] BYREF
  PCWSTR pszMore[4]; // [rsp+A0h] [rbp-60h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszPathOut[264]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR FileName[264]; // [rsp+520h] [rbp+420h] BYREF
  WCHAR v29[264]; // [rsp+730h] [rbp+630h] BYREF

  for ( i = 0LL; i < this[7].Ptr; i = (char *)i + 1 )
  {
    v5 = -1LL;
    v6 = (const WCHAR *)*((_QWORD *)this[6].Ptr + (_QWORD)i);
    do
      ++v5;
    while ( v6[v5] );
    if ( !StrCmpNIW(v6, a2, v5) )
    {
      lpExistingFileName = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpExistingFileName);
      v21 = -1LL;
      v22 = -1LL;
      if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                  a2,
                  (const unsigned __int16 *)&lpExistingFileName,
                  v7) >= 0 )
      {
        pszPath = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        v18 = -1LL;
        v19 = -1LL;
        if ( (int)TemplateDownloadHelpers::GetLocalDirectoryPath((TemplateDownloadHelpers *)&pszPath, v8) >= 0 )
        {
          v9 = pszPath;
          if ( (PathIsDirectoryW(pszPath) || CreateDirectoryW(v9, 0LL))
            && PathCchCombine(pszPathOut, 0x104uLL, v9, *((PCWSTR *)this[6].Ptr + (_QWORD)i)) >= 0
            && (int)StringCchCatW((unsigned __int16 *)pszPathOut, 260LL, L".dll") >= 0
            && CopyFileW(lpExistingFileName, pszPathOut, 0) )
          {
            ppszPath = 0LL;
            v15 = 0LL;
            v16 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
            v15 = -1LL;
            v16 = -1LL;
            if ( SHGetKnownFolderPath(&FOLDERID_SearchTemplates, 0x8000u, 0LL, &ppszPath) >= 0 )
            {
              Ptr = this[6].Ptr;
              memset(pszMore, 0, 24);
              if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                          (__int64)pszMore,
                          L"%s*.dll",
                          Ptr[(_QWORD)i]) >= 0
                && PathCchCombine(FileName, 0x104uLL, ppszPath, pszMore[0]) >= 0 )
              {
                memset_0(&FindFileData, 0, sizeof(FindFileData));
                hFindFile = 0LL;
                FirstFile = FindFirstFileExW(FileName, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
                if ( (int)ResultFromWin32Handle(FirstFile, &hFindFile) >= 0 )
                {
                  memset(pszStr2, 0, sizeof(pszStr2));
                  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                              (__int64)pszStr2,
                              L"%s.dll",
                              a2) >= 0 )
                  {
                    do
                    {
                      if ( StrCmpICW(FindFileData.cFileName, pszStr2[0]) )
                      {
                        if ( PathCchCombine(v29, 0x104uLL, ppszPath, FindFileData.cFileName) >= 0 )
                        {
                          DeleteFileW(v29);
                          PathRemoveExtensionW(FindFileData.cFileName);
                          wil::AcquireSRWLockExclusive(&v23, this + 21);
                          TemplateDownloadHelpers::RemoveTemplateFromArray(
                            (TemplateDownloadHelpers *)&this[22],
                            (struct CSimpleCaseInsensitiveOrdinalStringArray *)FindFileData.cFileName,
                            v12);
                          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v23);
                        }
                      }
                    }
                    while ( FindNextFileW(hFindFile, &FindFileData) );
                  }
                  FindClose(hFindFile);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszStr2);
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszMore);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpExistingFileName);
      return;
    }
  }
}
