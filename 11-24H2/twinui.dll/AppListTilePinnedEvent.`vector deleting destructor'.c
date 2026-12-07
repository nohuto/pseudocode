/*
 * XREFs of ??_EAppListTilePinnedEvent@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppListTilePinnedEvent@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AppListTilePinnedEvent *__fastcall AppListTilePinnedEvent::`vector deleting destructor'(
        AppListTilePinnedEvent *this,
        char a2)
{
  AppListTilePinnedEvent::~AppListTilePinnedEvent(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
