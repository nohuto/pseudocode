/*
 * XREFs of ??_ECMenuDeskBar@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMenuDeskBar@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMenuDeskBar *__fastcall CMenuDeskBar::`vector deleting destructor'(CMenuDeskBar *this, char a2)
{
  CMenuDeskBar::~CMenuDeskBar(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x108);
  }
  return this;
}
