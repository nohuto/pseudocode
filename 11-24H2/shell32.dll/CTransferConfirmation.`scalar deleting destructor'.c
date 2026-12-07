/*
 * XREFs of ??_GCTransferConfirmation@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTransferConfirmation@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CTransferConfirmation *__fastcall CTransferConfirmation::`scalar deleting destructor'(
        CTransferConfirmation *this,
        char a2)
{
  CTransferConfirmation::~CTransferConfirmation(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1E0);
  }
  return this;
}
