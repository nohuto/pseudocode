/*
 * XREFs of ??_ECRemoveAppointmentOperation@@UEAAPEAXI@Z @ 0x18015DBF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRemoveAppointmentOperation@@UEAA@XZ @ 0x18015CC70 (--1CRemoveAppointmentOperation@@UEAA@XZ.c)
 */

CRemoveAppointmentOperation *__fastcall CRemoveAppointmentOperation::`vector deleting destructor'(
        CRemoveAppointmentOperation *this,
        char a2)
{
  CRemoveAppointmentOperation::~CRemoveAppointmentOperation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
