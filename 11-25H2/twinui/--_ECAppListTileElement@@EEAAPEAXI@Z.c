/*
 * XREFs of ??_ECAppListTileElement@@EEAAPEAXI@Z @ 0x1802561F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x180256098 (--1CAppListTileElement@@EEAA@XZ.c)
 */

CAppListTileElement *__fastcall CAppListTileElement::`vector deleting destructor'(
        CAppListTileElement *this,
        unsigned int a2)
{
  char v2; // bl

  v2 = a2;
  CAppListTileElement::~CAppListTileElement(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1D0);
  return this;
}
