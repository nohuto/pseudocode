/*
 * XREFs of ??0CSummaryPage@@QEAA@XZ @ 0x18041103C
 * Callers:
 *     CDocPropShExt_CreateInstance @ 0x1804143A0 (CDocPropShExt_CreateInstance.c)
 *     ShowRemovePropertiesDialogEx @ 0x1804144D0 (ShowRemovePropertiesDialogEx.c)
 * Callees:
 *     ??0CObjectWindow@@QEAA@XZ @ 0x180411020 (--0CObjectWindow@@QEAA@XZ.c)
 */

CSummaryPage *__fastcall CSummaryPage::CSummaryPage(CSummaryPage *this)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx

  CObjectWindow::CObjectWindow((CSummaryPage *)((char *)this + 24));
  *(_DWORD *)(v1 + 40) = 1;
  *(_QWORD *)(v1 + 8) = &CSummaryPage::`vftable'{for `IShellPropSheetExt'};
  *(_QWORD *)v1 = &CSummaryPage::`vftable'{for `IShellExtInit'};
  *(_QWORD *)(v1 + 16) = &CSummaryPage::`vftable'{for `ISubItemCallback'};
  *v2 = &CSummaryPage::`vftable'{for `CObjectWindow'};
  *(_BYTE *)(v1 + 108) = 0;
  *(_QWORD *)(v1 + 48) = 0LL;
  *(_QWORD *)(v1 + 56) = 0LL;
  *(_QWORD *)(v1 + 64) = 0LL;
  *(_DWORD *)(v1 + 104) = 0;
  return (CSummaryPage *)v1;
}
