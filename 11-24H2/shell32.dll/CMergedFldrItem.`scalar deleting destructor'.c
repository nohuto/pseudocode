/*
 * XREFs of ??_GCMergedFldrItem@@QEAAPEAXI@Z
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ
 *     ?_DestroyObjectsProc@CMergedFolder@@CAHPEAX0@Z
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z
 * Callees:
 *     ??1CMergedFldrItem@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMergedFldrItem *__fastcall CMergedFldrItem::`scalar deleting destructor'(CMergedFldrItem *this)
{
  CMergedFldrItem::~CMergedFldrItem(this);
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
