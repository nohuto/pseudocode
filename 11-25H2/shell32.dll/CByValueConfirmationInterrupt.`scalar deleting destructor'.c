/*
 * XREFs of ??_GCByValueConfirmationInterrupt@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECByValueConfirmationInterrupt@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CByValueConfirmationInterrupt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall CByValueConfirmationInterrupt::`scalar deleting destructor'(void **this, char a2)
{
  CByValueConfirmationInterrupt::~CByValueConfirmationInterrupt(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x88);
  }
  return this;
}
