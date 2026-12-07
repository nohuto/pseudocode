/*
 * XREFs of ??_EProgressTile@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ProgressTile@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ProgressTile *__fastcall ProgressTile::`vector deleting destructor'(ProgressTile *this, char a2)
{
  ProgressTile::~ProgressTile(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1E0);
  }
  return this;
}
