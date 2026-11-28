/*
 * XREFs of ??_GConflictInterruptElement@@UEAAPEAXI@Z @ 0x1803BBB30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ConflictInterruptElement@@UEAA@XZ @ 0x1803BB680 (--1ConflictInterruptElement@@UEAA@XZ.c)
 */

ConflictInterruptElement *__fastcall ConflictInterruptElement::`scalar deleting destructor'(
        ConflictInterruptElement *this,
        char a2)
{
  ConflictInterruptElement::~ConflictInterruptElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x128);
  return this;
}
