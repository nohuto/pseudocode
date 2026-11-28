/*
 * XREFs of ??1MiracastDeviceChallenge@@UEAA@XZ @ 0x1802FDD34
 * Callers:
 *     ??_EMiracastDeviceChallenge@@UEAAPEAXI@Z @ 0x1802FDD80 (--_EMiracastDeviceChallenge@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180019488 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ @ 0x180051720 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall MiracastDeviceChallenge::~MiracastDeviceChallenge(_RTL_CRITICAL_SECTION *this)
{
  DeleteCriticalSection(this + 2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&this[1].SpinCount);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&this[1].LockCount);
  HIDWORD(this[1].DebugInfo) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)&this->SpinCount);
}
