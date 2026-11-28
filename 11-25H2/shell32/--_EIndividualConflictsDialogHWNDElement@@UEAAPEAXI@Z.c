/*
 * XREFs of ??_EIndividualConflictsDialogHWNDElement@@UEAAPEAXI@Z @ 0x1804A5B70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x1804A5020 (--1IndividualConflictsDialogHWNDElement@@UEAA@XZ.c)
 */

IndividualConflictsDialogHWNDElement *__fastcall IndividualConflictsDialogHWNDElement::`vector deleting destructor'(
        IndividualConflictsDialogHWNDElement *this,
        char a2)
{
  IndividualConflictsDialogHWNDElement::~IndividualConflictsDialogHWNDElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x2E8);
  return this;
}
