/*
 * XREFs of ??_GCByValueOperationInterrupt@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECByValueOperationInterrupt@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CByValueOperationInterrupt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall CByValueOperationInterrupt::`scalar deleting destructor'(void **this, char a2)
{
  CByValueOperationInterrupt::~CByValueOperationInterrupt(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x68);
  }
  return this;
}
