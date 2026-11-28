/*
 * XREFs of ??1CSummaryPage@@EEAA@XZ @ 0x180408C74
 * Callers:
 *     ??_GCSummaryPage@@EEAAPEAXI@Z @ 0x180408D7C (--_GCSummaryPage@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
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
