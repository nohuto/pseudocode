/*
 * XREFs of ??1CPackageInformation@@EEAA@XZ @ 0x180229440
 * Callers:
 *     ??_ECPackageInformation@@EEAAPEAXI@Z @ 0x1803495D0 (--_ECPackageInformation@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@CSecondaryTileFile@@QEAAKXZ @ 0x18034A5E0 (-Release@CSecondaryTileFile@@QEAAKXZ.c)
 */

void __fastcall CPackageInformation::~CPackageInformation(CPackageInformation *this)
{
  unsigned int v2; // ebp
  char *i; // rsi
  unsigned __int64 j; // rbx
  __int64 v5; // rax
  CSecondaryTileFile *v6; // rcx
  unsigned __int64 k; // rbx

  *(_QWORD *)this = &CPackageInformation::`vftable'{for `IPackageInformation'};
  *((_QWORD *)this + 1) = &CPackageInformation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPackageInformationPriv>'};
  v2 = 0;
  for ( i = (char *)this + 200; v2 < *((_DWORD *)this + 52); ++v2 )
  {
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)i + 24LL * v2));
    SafeRelease<IViewSettings>((__int64 *)(*(_QWORD *)i + 8LL + 24LL * v2));
  }
  FreeLibrary(*((HMODULE *)this + 38));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 37);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 33);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 30);
  if ( *(_QWORD *)i )
  {
    CoTaskMemFree(*(LPVOID *)i);
    *(_QWORD *)i = 0LL;
  }
  *((_QWORD *)i + 1) = 0LL;
  *((_QWORD *)i + 3) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  if ( *((_QWORD *)this + 18) )
  {
    for ( j = 0LL; j < *((_QWORD *)this + 19); ++j )
    {
      v5 = *((_QWORD *)this + 18);
      v6 = *(CSecondaryTileFile **)(v5 + 8 * j);
      if ( v6 )
      {
        *(_QWORD *)(v5 + 8 * j) = 0LL;
        CSecondaryTileFile::Release(v6);
      }
    }
    CoTaskMemFree(*((LPVOID *)this + 18));
    *((_QWORD *)this + 18) = 0LL;
  }
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 7);
  if ( *((_QWORD *)this + 3) )
  {
    for ( k = 0LL; k < *((_QWORD *)this + 4); ++k )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 3) + 8 * k));
    CoTaskMemFree(*((LPVOID *)this + 3));
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 5) = -1073741823;
}
