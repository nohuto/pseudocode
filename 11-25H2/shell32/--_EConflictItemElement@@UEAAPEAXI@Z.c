/*
 * XREFs of ??_EConflictItemElement@@UEAAPEAXI@Z @ 0x1804A5AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ConflictItemElement@@UEAA@XZ @ 0x1804A4FF0 (--1ConflictItemElement@@UEAA@XZ.c)
 */

ConflictItemElement *__fastcall ConflictItemElement::`vector deleting destructor'(ConflictItemElement *this, char a2)
{
  ConflictItemElement::~ConflictItemElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
