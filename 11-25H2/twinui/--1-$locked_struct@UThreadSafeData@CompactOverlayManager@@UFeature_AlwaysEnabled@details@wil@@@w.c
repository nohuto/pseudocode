/*
 * XREFs of ??1?$locked_struct@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x180178004
 * Callers:
 *     ??1CompactOverlayManager@@UEAA@XZ @ 0x18017803C (--1CompactOverlayManager@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::locked_struct<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        CompactOverlayManager::ThreadSafeData *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  CompactOverlayManager::ThreadSafeData::~ThreadSafeData(this);
}
