/*
 * XREFs of ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x180254A30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAppListTileFactory@@UEAA@XZ @ 0x1802549F0 (--1CAppListTileFactory@@UEAA@XZ.c)
 */

shell::TaskScheduler **__fastcall CAppListTileFactory::`vector deleting destructor'(
        shell::TaskScheduler **this,
        unsigned int a2)
{
  char v2; // bl

  v2 = a2;
  CAppListTileFactory::~CAppListTileFactory(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
