/*
 * XREFs of ??_ECItemTile@@UEAAPEAXI@Z @ 0x1803780F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CItemTile@@UEAA@XZ @ 0x180377D3C (--1CItemTile@@UEAA@XZ.c)
 */

CItemTile *__fastcall CItemTile::`vector deleting destructor'(CItemTile *this, char a2)
{
  CItemTile::~CItemTile(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x108);
  return this;
}
