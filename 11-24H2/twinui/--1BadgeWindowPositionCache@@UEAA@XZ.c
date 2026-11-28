/*
 * XREFs of ??1BadgeWindowPositionCache@@UEAA@XZ @ 0x1801E2F88
 * Callers:
 *     ??_EBadgeWindowPositionCache@@UEAAPEAXI@Z @ 0x1801E3160 (--_EBadgeWindowPositionCache@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$locked_struct@UThreadSafeData@BadgeWindowPositionCache@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1801E2F50 (--1-$locked_struct@UThreadSafeData@BadgeWindowPositionCache@@UFeature_AlwaysEnabled@details@wil@.c)
 */

void __fastcall BadgeWindowPositionCache::~BadgeWindowPositionCache(BadgeWindowPositionCache *this)
{
  wil::locked_struct<BadgeWindowPositionCache::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<BadgeWindowPositionCache::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((BadgeWindowPositionCache *)((char *)this + 16));
  *((_DWORD *)this + 3) = -1073741823;
}
