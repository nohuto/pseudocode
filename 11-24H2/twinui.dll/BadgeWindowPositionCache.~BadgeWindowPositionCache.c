/*
 * XREFs of ??1BadgeWindowPositionCache@@UEAA@XZ
 * Callers:
 *     ??_EBadgeWindowPositionCache@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$locked_struct@UThreadSafeData@BadgeWindowPositionCache@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 */

void __fastcall BadgeWindowPositionCache::~BadgeWindowPositionCache(BadgeWindowPositionCache *this)
{
  wil::locked_struct<BadgeWindowPositionCache::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<BadgeWindowPositionCache::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((BadgeWindowPositionCache *)((char *)this + 16));
  *((_DWORD *)this + 3) = -1073741823;
}
