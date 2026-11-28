/*
 * XREFs of ??1?$locked_struct@UThreadSafeData@BadgeWindowPositionCache@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1801E2F50
 * Callers:
 *     ??1BadgeWindowPositionCache@@UEAA@XZ @ 0x1801E2F88 (--1BadgeWindowPositionCache@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::locked_struct<BadgeWindowPositionCache::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<BadgeWindowPositionCache::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        BadgeWindowPositionCache::ThreadSafeData *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  BadgeWindowPositionCache::ThreadSafeData::~ThreadSafeData(this);
}
