/*
 * XREFs of ?_CommitApplicationViewNodeInstall@CPackageInformation@@AEAAJXZ @ 0x1801D3824
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x1801C8750 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18001C014 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180116BA4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$As@UIApplicationViewManifestInformation@@@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewManifestInformation@@@WRL@Microsoft@@@Details@12@@Z @ 0x180348F50 (--$As@UIApplicationViewManifestInformation@@@-$ComPtr@UIApplicationTileInformation@@@WRL@Microso.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPackageInformation::_CommitApplicationViewNodeInstall(CPackageInformation *this)
{
  int v2; // ebx
  __int64 i; // rsi
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, void **); // rbx
  unsigned __int16 *v7[3]; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  void *v10; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-18h]

  v2 = 0;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 8); i = (unsigned int)(i + 1) )
  {
    if ( v2 < 0 )
      break;
    v8 = 0;
    v9 = 0LL;
    v2 = Microsoft::WRL::ComPtr<IApplicationTileInformation>::As<IApplicationViewManifestInformation>(
           *((_QWORD *)this + 3) + 8 * i,
           &v9);
    if ( v2 >= 0 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 32LL))(v9, &v8) >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      v4 = *(_QWORD *)(*((_QWORD *)this + 3) + 8 * i);
      v5 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v4 + 72LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10);
      v11 = -1LL;
      v12 = -1LL;
      v2 = v5(v4, &v10);
      if ( v2 >= 0 )
      {
        memset(v7, 0, sizeof(v7));
        v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               v7,
               (wchar_t *)L"%s\\%s",
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationView",
               v10);
        if ( v2 >= 0 )
          v2 = SHRegSetDWORD(HKEY_CURRENT_USER, v7[0], L"MinWidth", v8);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v7);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  return (unsigned int)v2;
}
