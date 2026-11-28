/*
 * XREFs of ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x180192214
 * Callers:
 *     ?LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z @ 0x180185D60 (-LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001DF40 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001DF40.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A4FE8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x18018F9B8 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@012@AEAPEBG@Z @ 0x18018FEEC (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@_ea_18018FEEC.c)
 *     ?BinarySearch@?$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPEBGPEA_K@Z @ 0x180190F0C (-BinarySearch@-$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@.c)
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x180191E1C (-GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x180191F0C (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801925A0 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     ?LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x180192818 (-LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     memmove_0 @ 0x1803B5AE4 (memmove_0.c)
 */

__int64 __fastcall CTemplateDownloader::LoadTemplateContent(
        CTemplateDownloader *this,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  char v4; // r12
  int FilePathForDownloadedLocalTemplate; // edi
  _QWORD *v7; // r14
  __int64 v8; // rdx
  int v9; // ebx
  unsigned __int64 v10; // rbx
  _QWORD *v11; // rcx
  unsigned __int16 *v12; // rax
  __int64 v13; // r8
  const WCHAR *v14; // rbx
  int v15; // r14d
  unsigned __int16 **v16; // r8
  const unsigned __int16 *v17; // rdx
  unsigned __int16 **v18; // r8
  const unsigned __int16 *v19; // rdx
  unsigned __int16 **v20; // r8
  unsigned __int16 **v21; // r8
  const unsigned __int16 *v22; // rdx
  unsigned __int16 **v23; // r8
  const unsigned __int16 *v24; // rdx
  unsigned __int16 **v26; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v27; // [rsp+28h] [rbp-D8h]
  __int64 v28; // [rsp+30h] [rbp-D0h]
  PCWSTR pszMore; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR v33[3]; // [rsp+58h] [rbp-A8h] BYREF
  RTL_SRWLOCK *v34[2]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPathOut[264]; // [rsp+80h] [rbp-80h] BYREF

  pszMore = a2;
  *a3 = 0LL;
  v31 = 0LL;
  v4 = 0;
  FilePathForDownloadedLocalTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                                         &v31,
                                         (__int64 *)&pszMore);
  if ( FilePathForDownloadedLocalTemplate >= 0 )
  {
    wil::AcquireSRWLockExclusive(v34, (RTL_SRWLOCK *)this + 21);
    v30 = v31;
    v32 = 0LL;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v30);
    v7 = (_QWORD *)((char *)this + 336);
    v9 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
           (_QWORD *)this + 42,
           v8,
           (__int64)&v30,
           &v32);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
    if ( v9 != -2147319765 )
    {
      v4 = 1;
      v10 = v32;
      v11 = *(_QWORD **)(*v7 + 8 * v32);
      v12 = (unsigned __int16 *)v11[5];
      v11[5] = 0LL;
      v11[7] = 0LL;
      v11[6] = 0LL;
      *a3 = v12;
      if ( v10 < *((_QWORD *)this + 43) )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*v7 + 8 * v10));
        v13 = *((_QWORD *)this + 43);
        if ( v10 != v13 - 1 )
          memmove_0((void *)(*v7 + 8 * v10), (const void *)(*v7 + 8 * v10 + 8), 8 * (v13 - v10) - 8);
        --*((_QWORD *)this + 43);
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v34);
    if ( !v4 )
    {
      v14 = pszMore;
      memset(v33, 0, sizeof(v33));
      FilePathForDownloadedLocalTemplate = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                             (__int64)v33,
                                             L"!%s",
                                             pszMore);
      if ( FilePathForDownloadedLocalTemplate >= 0 )
      {
        pszMore = 0LL;
        v26 = 0LL;
        v15 = CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearch(
                (_QWORD *)this + 6,
                v14,
                (unsigned __int64 *)&pszMore);
        v27 = 0LL;
        v28 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        v27 = -1LL;
        v28 = -1LL;
        FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                               v33[0],
                                               (unsigned __int16 *)&v26,
                                               v16);
        if ( FilePathForDownloadedLocalTemplate >= 0 )
        {
          if ( v15 == -2147319765
            || (LOBYTE(v17) = *((_BYTE *)this + 152),
                (int)TemplateDownloadHelpers::LoadXamlFromDll(
                       (TemplateDownloadHelpers *)v26,
                       v17,
                       *((_BYTE *)this + 153),
                       (bool)a3,
                       v26) < 0) )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
            v27 = -1LL;
            v28 = -1LL;
            FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                                   v14,
                                                   (unsigned __int16 *)&v26,
                                                   v18);
            if ( FilePathForDownloadedLocalTemplate >= 0 )
            {
              if ( v15 == -2147319765
                || (LOBYTE(v19) = *((_BYTE *)this + 152),
                    (int)TemplateDownloadHelpers::LoadXamlFromDll(
                           (TemplateDownloadHelpers *)v26,
                           v19,
                           *((_BYTE *)this + 153),
                           (bool)a3,
                           v26) < 0) )
              {
                FilePathForDownloadedLocalTemplate = PathCchCombine(pszPathOut, 0x104uLL, *((PCWSTR *)this + 10), v14);
                if ( FilePathForDownloadedLocalTemplate >= 0 )
                {
                  FilePathForDownloadedLocalTemplate = StringCchCatW((unsigned __int16 *)pszPathOut, 260LL, L".xaml");
                  if ( FilePathForDownloadedLocalTemplate >= 0
                    && ((unsigned int)CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearch(
                                        (_QWORD *)this + 26,
                                        v14,
                                        (unsigned __int64 *)&pszMore) == -2147319765
                     || (int)TemplateDownloadHelpers::LoadXamlFromXamlFile(
                               pszPathOut,
                               (const unsigned __int16 *)a3,
                               v20) < 0) )
                  {
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
                    v27 = -1LL;
                    v28 = -1LL;
                    FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                                           v33[0],
                                                           (unsigned __int16 *)&v26,
                                                           v21);
                    if ( FilePathForDownloadedLocalTemplate >= 0 )
                    {
                      LOBYTE(v22) = *((_BYTE *)this + 152);
                      if ( (int)TemplateDownloadHelpers::LoadXamlFromDll(
                                  (TemplateDownloadHelpers *)v26,
                                  v22,
                                  *((_BYTE *)this + 153),
                                  (bool)a3,
                                  v26) < 0 )
                      {
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
                        v27 = -1LL;
                        v28 = -1LL;
                        FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                                               v14,
                                                               (unsigned __int16 *)&v26,
                                                               v23);
                        if ( FilePathForDownloadedLocalTemplate >= 0 )
                        {
                          LOBYTE(v24) = *((_BYTE *)this + 152);
                          FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::LoadXamlFromDll(
                                                                 (TemplateDownloadHelpers *)v26,
                                                                 v24,
                                                                 *((_BYTE *)this + 153),
                                                                 (bool)a3,
                                                                 v26);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
  return (unsigned int)FilePathForDownloadedLocalTemplate;
}
