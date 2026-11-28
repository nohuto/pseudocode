/*
 * XREFs of ??1CTryHarderItem@@MEAA@XZ @ 0x1802800F8
 * Callers:
 *     ??1CTryHarderItemInternet@@EEAA@XZ @ 0x18028017C (--1CTryHarderItemInternet@@EEAA@XZ.c)
 *     ??1CTryHarderItemPinnedLibrary@@EEAA@XZ @ 0x1802801C0 (--1CTryHarderItemPinnedLibrary@@EEAA@XZ.c)
 *     ??_ECTryHarderItem@@MEAAPEAXI@Z @ 0x180280250 (--_ECTryHarderItem@@MEAAPEAXI@Z.c)
 *     ??_GCTryHarderItemComputer@@UEAAPEAXI@Z @ 0x18028028C (--_GCTryHarderItemComputer@@UEAAPEAXI@Z.c)
 *     ??_ECTryHarderItemCustom@@UEAAPEAXI@Z @ 0x1802802C8 (--_ECTryHarderItemCustom@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTryHarderItem::~CTryHarderItem(CTryHarderItem *this)
{
  *(_QWORD *)this = &CTryHarderItem::`vftable'{for `ITryHarderItem'};
  *((_QWORD *)this + 1) = &CTryHarderItem::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  CoTaskMemFree(*((LPVOID *)this + 7));
  CoTaskMemFree(*((LPVOID *)this + 8));
  ILFree(*((LPITEMIDLIST *)this + 4));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 2);
}
