/*
 * XREFs of ??1CCollapsibleDeviceList@@QEAA@XZ @ 0x1803AE338
 * Callers:
 *     ??1DevicesUI@@UEAA@XZ @ 0x1803AE368 (--1DevicesUI@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CCollapsibleDeviceList::~CCollapsibleDeviceList(CCollapsibleDeviceList *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 3);
}
