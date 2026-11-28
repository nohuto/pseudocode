/*
 * XREFs of ??_ECEditElement@@MEAAPEAXI@Z @ 0x18036D4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEditElement@@MEAA@XZ @ 0x18036D47C (--1CEditElement@@MEAA@XZ.c)
 */

CEditElement *__fastcall CEditElement::`vector deleting destructor'(CEditElement *this, char a2)
{
  CEditElement::~CEditElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1D0);
  return this;
}
