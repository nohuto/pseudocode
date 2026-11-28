/*
 * XREFs of ??_EProgressTile@@EEAAPEAXI@Z @ 0x1803061A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ProgressTile@@EEAA@XZ @ 0x180306114 (--1ProgressTile@@EEAA@XZ.c)
 */

ProgressTile *__fastcall ProgressTile::`vector deleting destructor'(ProgressTile *this, char a2)
{
  ProgressTile::~ProgressTile(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1E0);
  return this;
}
