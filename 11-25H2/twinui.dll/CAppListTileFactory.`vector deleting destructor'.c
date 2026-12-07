/*
 * XREFs of ??_ECAppListTileFactory@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppListTileFactory@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

shell::TaskScheduler **__fastcall CAppListTileFactory::`vector deleting destructor'(
        shell::TaskScheduler **this,
        char a2)
{
  CAppListTileFactory::~CAppListTileFactory(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
