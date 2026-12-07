/*
 * XREFs of ??_ECAddAppointmentOperation@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAddAppointmentOperation@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAddAppointmentOperation *__fastcall CAddAppointmentOperation::`vector deleting destructor'(
        CAddAppointmentOperation *this,
        char a2)
{
  CAddAppointmentOperation::~CAddAppointmentOperation(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
