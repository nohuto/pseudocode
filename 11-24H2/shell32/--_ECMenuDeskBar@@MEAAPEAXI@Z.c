/*
 * XREFs of ??_ECMenuDeskBar@@MEAAPEAXI@Z @ 0x18055EDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMenuDeskBar@@MEAA@XZ @ 0x18055ED34 (--1CMenuDeskBar@@MEAA@XZ.c)
 */

CMenuDeskBar *__fastcall CMenuDeskBar::`vector deleting destructor'(CMenuDeskBar *this, char a2)
{
  CMenuDeskBar::~CMenuDeskBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x108);
  return this;
}
