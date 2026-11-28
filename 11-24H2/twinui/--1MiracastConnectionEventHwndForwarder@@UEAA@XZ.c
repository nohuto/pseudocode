/*
 * XREFs of ??1MiracastConnectionEventHwndForwarder@@UEAA@XZ @ 0x1802FD2C0
 * Callers:
 *     ??_EMiracastConnectionEventHwndForwarder@@UEAAPEAXI@Z @ 0x1802FD3D0 (--_EMiracastConnectionEventHwndForwarder@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ @ 0x180051710 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall MiracastConnectionEventHwndForwarder::~MiracastConnectionEventHwndForwarder(
        MiracastConnectionEventHwndForwarder *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 7);
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)this + 5);
}
