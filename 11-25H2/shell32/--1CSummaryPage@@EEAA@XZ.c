/*
 * XREFs of ??1CSummaryPage@@EEAA@XZ @ 0x1804110F4
 * Callers:
 *     ??_GCSummaryPage@@EEAAPEAXI@Z @ 0x1804111FC (--_GCSummaryPage@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CSummaryPage::~CSummaryPage(CSummaryPage *this)
{
  *(_QWORD *)this = &CSummaryPage::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 1) = &CSummaryPage::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 2) = &CSummaryPage::`vftable'{for `ISubItemCallback'};
  *((_QWORD *)this + 3) = &CSummaryPage::`vftable'{for `CObjectWindow'};
  ILFree(*((LPITEMIDLIST *)this + 7));
  SafeRelease<IViewSettings>((__int64 *)this + 8);
  SafeRelease<IViewSettings>((__int64 *)this + 6);
  *((_QWORD *)this + 3) = &CObjectWindow::`vftable';
}
