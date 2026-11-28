/*
 * XREFs of ??_GConflictItemTile@@UEAAPEAXI@Z @ 0x1803B3CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ConflictItemTile@@UEAA@XZ @ 0x1803B3810 (--1ConflictItemTile@@UEAA@XZ.c)
 */

ConflictItemTile *__fastcall ConflictItemTile::`scalar deleting destructor'(ConflictItemTile *this, char a2)
{
  ConflictItemTile::~ConflictItemTile(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xF8);
  return this;
}
