/*
 * XREFs of ??_GCByValueSingleConflictInterrupt@@UEAAPEAXI@Z @ 0x18033DBCC
 * Callers:
 *     ??_ECByValueSingleConflictInterrupt@@WCI@EAAPEAXI@Z @ 0x18033DA50 (--_ECByValueSingleConflictInterrupt@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CByValueSingleConflictInterrupt@@UEAA@XZ @ 0x18033D73C (--1CByValueSingleConflictInterrupt@@UEAA@XZ.c)
 */

void **__fastcall CByValueSingleConflictInterrupt::`scalar deleting destructor'(void **this, char a2)
{
  CByValueSingleConflictInterrupt::~CByValueSingleConflictInterrupt(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x90);
  return this;
}
