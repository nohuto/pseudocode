/*
 * XREFs of ??_EAppListTilePinnedEvent@@UEAAPEAXI@Z @ 0x1802561B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AppListTilePinnedEvent@@UEAA@XZ @ 0x18025606C (--1AppListTilePinnedEvent@@UEAA@XZ.c)
 */

AppListTilePinnedEvent *__fastcall AppListTilePinnedEvent::`vector deleting destructor'(
        AppListTilePinnedEvent *this,
        char a2)
{
  AppListTilePinnedEvent::~AppListTilePinnedEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
