/*
 * XREFs of ??_GCByValueConfirmationInterrupt@@UEAAPEAXI@Z @ 0x18033DB54
 * Callers:
 *     ??_ECByValueConfirmationInterrupt@@WCI@EAAPEAXI@Z @ 0x18033DA30 (--_ECByValueConfirmationInterrupt@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CByValueConfirmationInterrupt@@UEAA@XZ @ 0x18033D6DC (--1CByValueConfirmationInterrupt@@UEAA@XZ.c)
 */

void **__fastcall CByValueConfirmationInterrupt::`scalar deleting destructor'(void **this, char a2)
{
  CByValueConfirmationInterrupt::~CByValueConfirmationInterrupt(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
