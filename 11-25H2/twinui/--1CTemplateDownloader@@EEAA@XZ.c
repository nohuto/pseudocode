/*
 * XREFs of ??1CTemplateDownloader@@EEAA@XZ @ 0x180190518
 * Callers:
 *     ??_ECTemplateDownloader@@EEAAPEAXI@Z @ 0x180190BC0 (--_ECTemplateDownloader@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ @ 0x1801809E8 (--1-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTemplateDownloader::~CTemplateDownloader(CTemplateDownloader *this)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 i; // rsi
  unsigned __int64 j; // rdi

  *(_QWORD *)this = &CTemplateDownloader::`vftable';
  v2 = (unsigned __int64 *)((char *)this + 344);
  if ( *((_QWORD *)this + 42) )
  {
    for ( i = 0LL; i < *v2; ++i )
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 42) + 8 * i));
    CoTaskMemFree(*((LPVOID *)this + 42));
    *((_QWORD *)this + 42) = 0LL;
  }
  *v2 = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  if ( *((_QWORD *)this + 38) )
  {
    for ( j = 0LL; j < *((_QWORD *)this + 39); ++j )
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 38) + 8 * j));
    CoTaskMemFree(*((LPVOID *)this + 38));
    *((_QWORD *)this + 38) = 0LL;
  }
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>((_QWORD *)this + 34);
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>((_QWORD *)this + 30);
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>((_QWORD *)this + 26);
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>((_QWORD *)this + 22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 128);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>((_QWORD *)this + 6);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 3) = -1073741823;
}
