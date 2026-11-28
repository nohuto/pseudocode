/*
 * XREFs of ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1802EB1C0
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1802EAE04 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x1802EB6D4 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x180058AE4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A41FC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AF0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C8C64 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9790 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x18025AB40 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1803896B0 (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z @ 0x1803A963C (-InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetCurrentContextParameters(
        struct AppInfo *a1,
        unsigned __int16 **a2,
        struct IMrtResourceManager **a3,
        unsigned __int16 **a4,
        PWSTR *dwProcessId)
{
  PWSTR *v8; // r14
  PWSTR v9; // r15
  CDefaultUILangugageCache *v10; // rcx
  int CachedDefaultUILanguage; // edi
  HWND v12; // rcx
  HANDLE v13; // rsi
  unsigned __int16 **v14; // r8
  LONG PackageId; // eax
  void *v16; // rcx
  BYTE *v17; // rbx
  LONG v18; // eax
  LONG PackagePath; // eax
  int v20; // eax
  LONG v21; // eax
  HRESULT Instance; // eax
  unsigned __int16 *v23; // rsi
  struct IMrtResourceManager *v24; // rbx
  struct IPropertyStore *v25; // r8
  unsigned __int16 *v26; // rax
  struct IMrtResourceManager *v27; // rax
  BYTE *buffer; // [rsp+30h] [rbp-51h] BYREF
  void *v30; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int16 *v31; // [rsp+40h] [rbp-41h] BYREF
  __int64 v32; // [rsp+48h] [rbp-39h]
  __int64 v33; // [rsp+50h] [rbp-31h]
  unsigned __int16 *v34; // [rsp+58h] [rbp-29h] BYREF
  __int64 v35; // [rsp+60h] [rbp-21h]
  __int64 v36; // [rsp+68h] [rbp-19h]
  PWSTR path; // [rsp+70h] [rbp-11h] BYREF
  __int64 v38; // [rsp+78h] [rbp-9h]
  __int64 v39; // [rsp+80h] [rbp-1h]
  __int16 v40; // [rsp+88h] [rbp+7h] BYREF
  void *v41; // [rsp+90h] [rbp+Fh]
  BYTE *pathLength; // [rsp+F0h] [rbp+6Fh] BYREF
  TileUtils *ppv; // [rsp+F8h] [rbp+77h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v8 = dwProcessId;
  if ( dwProcessId )
    *dwProcessId = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v9 = 0LL;
  v36 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  path = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  ppv = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
  v35 = -1LL;
  v36 = -1LL;
  v30 = 0LL;
  CachedDefaultUILanguage = CDefaultUILangugageCache::GetCachedDefaultUILanguage(v10, &v34);
  if ( CachedDefaultUILanguage >= 0 )
  {
    v12 = (HWND)*((_QWORD *)a1 + 3);
    LODWORD(dwProcessId) = 0;
    GetWindowThreadProcessId(v12, (LPDWORD)&dwProcessId);
    v13 = OpenProcess(0x1000u, 0, (DWORD)dwProcessId);
    CAutoHandle<void *>::~CAutoHandle<void *>(&v30);
    v30 = v13;
    if ( v13 || (CachedDefaultUILanguage = ResultFromKnownLastError(), CachedDefaultUILanguage >= 0) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
      v32 = -1LL;
      v33 = -1LL;
      CachedDefaultUILanguage = CallerIdentity::GetPackageFullNameFromProcess(v13, &v31, v14);
      if ( CachedDefaultUILanguage >= 0 )
      {
        LODWORD(dwProcessId) = 0;
        PackageId = GetPackageId(v13, (UINT32 *)&dwProcessId, 0LL);
        CachedDefaultUILanguage = PackageId;
        if ( PackageId > 0 )
          CachedDefaultUILanguage = (unsigned __int16)PackageId | 0x80070000;
        if ( CachedDefaultUILanguage == -2147024774 )
        {
          if ( !(_DWORD)dwProcessId )
            goto LABEL_39;
          buffer = 0LL;
          CachedDefaultUILanguage = CTCoAllocPolicy::Alloc(v16, 1, (unsigned int)dwProcessId, (void **)&buffer);
          if ( CachedDefaultUILanguage >= 0 )
          {
            v17 = buffer;
            v18 = GetPackageId(v13, (UINT32 *)&dwProcessId, buffer);
            CachedDefaultUILanguage = v18;
            if ( v18 > 0 )
              CachedDefaultUILanguage = (unsigned __int16)v18 | 0x80070000;
            if ( CachedDefaultUILanguage >= 0 )
            {
              LODWORD(pathLength) = 0;
              PackagePath = GetPackagePath((const PACKAGE_ID *)v17, 0, (UINT32 *)&pathLength, 0LL);
              CachedDefaultUILanguage = PackagePath;
              if ( PackagePath > 0 )
                CachedDefaultUILanguage = (unsigned __int16)PackagePath | 0x80070000;
              if ( CachedDefaultUILanguage == -2147024774 )
              {
                if ( (_DWORD)pathLength )
                {
                  v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                          (__int64)&path,
                          (unsigned int)pathLength);
                  v9 = path;
                  CachedDefaultUILanguage = v20;
                  if ( v20 >= 0 )
                  {
                    v21 = GetPackagePath((const PACKAGE_ID *)v17, 0, (UINT32 *)&pathLength, path);
                    CachedDefaultUILanguage = v21;
                    if ( v21 > 0 )
                      CachedDefaultUILanguage = (unsigned __int16)v21 | 0x80070000;
                  }
                }
              }
            }
          }
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&buffer);
        }
        if ( CachedDefaultUILanguage >= 0 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
          CachedDefaultUILanguage = CoCreateInstance(
                                      &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                                      0LL,
                                      1u,
                                      &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                                      (LPVOID *)&ppv);
          if ( CachedDefaultUILanguage >= 0 )
          {
            pathLength = 0LL;
            Instance = CoCreateInstance(
                         &CLSID_InMemoryPropertyStore,
                         0LL,
                         3u,
                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         (LPVOID *)&pathLength);
            v23 = v31;
            CachedDefaultUILanguage = Instance;
            if ( Instance >= 0 )
            {
              v24 = (struct IMrtResourceManager *)pathLength;
              buffer = pathLength;
              if ( pathLength )
                (*(void (__fastcall **)(BYTE *))(*(_QWORD *)pathLength + 8LL))(pathLength);
              v41 = v9;
              v40 = 31;
              CachedDefaultUILanguage = (*(__int64 (__fastcall **)(struct IMrtResourceManager *, __int128 *, __int16 *))(*(_QWORD *)v24 + 48LL))(
                                          v24,
                                          &PKEY_AppUserModel_PackageInstallPath,
                                          &v40);
              if ( CachedDefaultUILanguage >= 0 )
              {
                v41 = v23;
                v40 = 31;
                CachedDefaultUILanguage = (*(__int64 (__fastcall **)(struct IMrtResourceManager *, __int128 *, __int16 *))(*(_QWORD *)v24 + 48LL))(
                                            v24,
                                            &PKEY_AppUserModel_PackageFullName,
                                            &v40);
                if ( CachedDefaultUILanguage >= 0 )
                  CachedDefaultUILanguage = TileUtils::InitializeMRTResourceManager(ppv, v24, v25);
              }
              DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&buffer);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pathLength);
            if ( CachedDefaultUILanguage >= 0 )
            {
              v26 = v34;
              v34 = 0LL;
              v36 = 0LL;
              v35 = 0LL;
              *a2 = v26;
              v27 = ppv;
              ppv = 0LL;
              *a3 = v27;
              if ( a4 )
              {
                v31 = 0LL;
                v33 = 0LL;
                v32 = 0LL;
                *a4 = v23;
              }
              if ( v8 )
              {
                path = 0LL;
                v39 = 0LL;
                v38 = 0LL;
                *v8 = v9;
              }
            }
          }
        }
      }
    }
  }
LABEL_39:
  CAutoHandle<void *>::~CAutoHandle<void *>(&v30);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&path);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
  return (unsigned int)CachedDefaultUILanguage;
}
