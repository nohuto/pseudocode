/*
 * XREFs of ??1CTryHarderItemPinnedLibrary@@EEAA@XZ @ 0x180284020
 * Callers:
 *     ??_ECTryHarderItemPinnedLibrary@@EEAAPEAXI@Z @ 0x1802841A0 (--_ECTryHarderItemPinnedLibrary@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CTryHarderItemPinnedLibrary::~CTryHarderItemPinnedLibrary(CTryHarderItemPinnedLibrary *this)
{
  *(_QWORD *)this = &CTryHarderItemPinnedLibrary::`vftable'{for `ITryHarderItem'};
  *((_QWORD *)this + 1) = &CTryHarderItemPinnedLibrary::`vftable'{for `CObjectWithSite'};
  SafeRelease<IViewSettings>((__int64 *)this + 9);
  CTryHarderItem::~CTryHarderItem(this);
}
