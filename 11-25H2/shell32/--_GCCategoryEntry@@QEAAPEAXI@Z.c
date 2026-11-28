/*
 * XREFs of ??_GCCategoryEntry@@QEAAPEAXI@Z @ 0x1802D4600
 * Callers:
 *     ??$DPA_DeleteCB@VCCategoryEntry@@@@YAHPEAVCCategoryEntry@@PEAX@Z @ 0x1802D4300 (--$DPA_DeleteCB@VCCategoryEntry@@@@YAHPEAVCCategoryEntry@@PEAX@Z.c)
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z @ 0x1802D5AF0 (-_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCategoryEntry@@QEAA@XZ @ 0x1802D43F4 (--1CCategoryEntry@@QEAA@XZ.c)
 */

CCategoryEntry *__fastcall CCategoryEntry::`scalar deleting destructor'(CCategoryEntry *this)
{
  CCategoryEntry::~CCategoryEntry(this);
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
