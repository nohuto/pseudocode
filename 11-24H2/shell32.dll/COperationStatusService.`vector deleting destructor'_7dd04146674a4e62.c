/*
 * XREFs of ??_ECOperationStatusService@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECOperationStatusService@@GFI@EAAPEAXI@Z
 *     ?Release@COperationStatusService@@UEAAKXZ
 * Callees:
 *     ??1COperationStatusService@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

COperationStatusService *__fastcall COperationStatusService::`vector deleting destructor'(
        COperationStatusService *this,
        char a2)
{
  COperationStatusService::~COperationStatusService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1B0);
  }
  return this;
}
