/*
 * XREFs of ??_GConflictItemTile@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ConflictItemTile@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ConflictItemTile *__fastcall ConflictItemTile::`scalar deleting destructor'(ConflictItemTile *this, char a2)
{
  ConflictItemTile::~ConflictItemTile(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xF8);
  }
  return this;
}
