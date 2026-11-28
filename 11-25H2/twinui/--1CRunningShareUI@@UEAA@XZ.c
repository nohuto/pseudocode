/*
 * XREFs of ??1CRunningShareUI@@UEAA@XZ @ 0x18001C884
 * Callers:
 *     ??_GCRunningShareUI@@UEAAPEAXI@Z @ 0x18001C670 (--_GCRunningShareUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1ErrorToastInfo@@QEAA@XZ @ 0x18001C8C0 (--1ErrorToastInfo@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ @ 0x180051720 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CRunningShareUI::~CRunningShareUI(CRunningShareUI *this)
{
  ErrorToastInfo::~ErrorToastInfo((CRunningShareUI *)((char *)this + 176));
  ErrorToastInfo::~ErrorToastInfo((CRunningShareUI *)((char *)this + 56));
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((char *)this + 32);
}
