/*
 * XREFs of ??1CTryHarderItemInternet@@EEAA@XZ
 * Callers:
 *     ??_GCTryHarderItemInternet@@EEAAPEAXI@Z
 * Callees:
 *     ??1CTryHarderItem@@MEAA@XZ
 */

void __fastcall CTryHarderItemInternet::~CTryHarderItemInternet(CTryHarderItemInternet *this)
{
  *(_QWORD *)this = &CTryHarderItemInternet::`vftable'{for `ITryHarderItem'};
  *((_QWORD *)this + 1) = &CTryHarderItemInternet::`vftable'{for `CObjectWithSite'};
  LocalFree(*((HLOCAL *)this + 9));
  CTryHarderItem::~CTryHarderItem(this);
}
