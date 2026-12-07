/*
 * XREFs of ??1?$locked_struct@UThreadSafeData@BadgeWindowPositionCache@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1BadgeWindowPositionCache@@UEAA@XZ
 * Callees:
 *     ??1ThreadSafeData@BadgeWindowPositionCache@@QEAA@XZ
 */

void __fastcall wil::locked_struct<BadgeWindowPositionCache::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<BadgeWindowPositionCache::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        BadgeWindowPositionCache::ThreadSafeData *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  BadgeWindowPositionCache::ThreadSafeData::~ThreadSafeData(this);
}
