/*
 * XREFs of ??_GCCategoryEntry@@QEAAPEAXI@Z
 * Callers:
 *     ??$DPA_DeleteCB@VCCategoryEntry@@@@YAHPEAVCCategoryEntry@@PEAX@Z
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z
 * Callees:
 *     ??1CCategoryEntry@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCategoryEntry *__fastcall CCategoryEntry::`scalar deleting destructor'(CCategoryEntry *this)
{
  CCategoryEntry::~CCategoryEntry(this);
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
