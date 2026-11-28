/*
 * XREFs of ??_GCTransferConfirmation@@UEAAPEAXI@Z @ 0x18033DC50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTransferConfirmation@@UEAA@XZ @ 0x18033D888 (--1CTransferConfirmation@@UEAA@XZ.c)
 */

CTransferConfirmation *__fastcall CTransferConfirmation::`scalar deleting destructor'(
        CTransferConfirmation *this,
        char a2)
{
  CTransferConfirmation::~CTransferConfirmation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1E0);
  return this;
}
