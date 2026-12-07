/*
 * XREFs of ??0CTryHarderItem@@QEAA@XZ
 * Callers:
 *     CreateTryHarderItem
 *     CreateTryHarderItemComputer
 *     CreateTryHarderItemCustom
 *     CreateTryHarderItemFolderID
 *     CreateTryHarderItemInternet
 *     CreateTryHarderPinnedLibrary
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 */

CTryHarderItem *__fastcall CTryHarderItem::CTryHarderItem(CTryHarderItem *this)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx

  CObjectWithSite::CObjectWithSite((CTryHarderItem *)((char *)this + 8));
  *(_DWORD *)(v1 + 40) = 1;
  *v2 = &CTryHarderItem::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)v1 = &CTryHarderItem::`vftable'{for `ITryHarderItem'};
  *(_QWORD *)(v1 + 24) = 0LL;
  *(_QWORD *)(v1 + 32) = 0LL;
  *(_QWORD *)(v1 + 48) = 0LL;
  *(_QWORD *)(v1 + 56) = 0LL;
  *(_QWORD *)(v1 + 64) = 0LL;
  return (CTryHarderItem *)v1;
}
