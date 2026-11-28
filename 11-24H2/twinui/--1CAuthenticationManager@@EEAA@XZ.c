/*
 * XREFs of ??1CAuthenticationManager@@EEAA@XZ @ 0x18018F610
 * Callers:
 *     ??_GCAuthenticationManager@@EEAAPEAXI@Z @ 0x18018F930 (--_GCAuthenticationManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AE0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAuthenticationManager::~CAuthenticationManager(CAuthenticationManager *this)
{
  *(_QWORD *)this = &CAuthenticationManager::`vftable';
  CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 64);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
