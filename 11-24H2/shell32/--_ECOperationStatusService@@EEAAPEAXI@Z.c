/*
 * XREFs of ??_ECOperationStatusService@@EEAAPEAXI@Z @ 0x1803B3B50
 * Callers:
 *     ?Release@COperationStatusService@@UEAAKXZ @ 0x1800CB680 (-Release@COperationStatusService@@UEAAKXZ.c)
 *     ??_ECOperationStatusService@@GFI@EAAPEAXI@Z @ 0x1803B3B00 (--_ECOperationStatusService@@GFI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1803B3540 (--1COperationStatusService@@EEAA@XZ.c)
 */

COperationStatusService *__fastcall COperationStatusService::`vector deleting destructor'(
        COperationStatusService *this,
        char a2)
{
  COperationStatusService::~COperationStatusService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1B0);
  return this;
}
