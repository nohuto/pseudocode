/*
 * XREFs of ??1CMergedFldrItem@@QEAA@XZ @ 0x18000EF50
 * Callers:
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x18000EF24 (--_GCMergedFldrItem@@QEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18000EF80 (Str_SetPtrW.c)
 */

void __fastcall CMergedFldrItem::~CMergedFldrItem(CMergedFldrItem *this)
{
  Str_SetPtrW((LPWSTR *)this + 1, 0LL);
  ILFree(*((LPITEMIDLIST *)this + 2));
}
