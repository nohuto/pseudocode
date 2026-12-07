/*
 * XREFs of ??_GCReplaceAppointmentOperation@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReplaceAppointmentOperation@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CReplaceAppointmentOperation *__fastcall CReplaceAppointmentOperation::`scalar deleting destructor'(
        CReplaceAppointmentOperation *this,
        char a2)
{
  CReplaceAppointmentOperation::~CReplaceAppointmentOperation(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}
