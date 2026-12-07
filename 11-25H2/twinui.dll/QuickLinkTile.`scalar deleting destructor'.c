/*
 * XREFs of ??_GQuickLinkTile@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1QuickLinkTile@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

LPVOID *__fastcall QuickLinkTile::`scalar deleting destructor'(LPVOID *this, char a2)
{
  QuickLinkTile::~QuickLinkTile(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1C8);
  }
  return this;
}
