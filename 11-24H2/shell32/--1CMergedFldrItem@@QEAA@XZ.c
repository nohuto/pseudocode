/*
 * XREFs of ??1CMergedFldrItem@@QEAA@XZ @ 0x180071E40
 * Callers:
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x180071E14 (--_GCMergedFldrItem@@QEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x180071E70 (Str_SetPtrW.c)
 */

void __fastcall CMergedFldrItem::~CMergedFldrItem(CMergedFldrItem *this)
{
  Str_SetPtrW((LPWSTR *)this + 1, 0LL);
  ILFree(*((LPITEMIDLIST *)this + 2));
}
