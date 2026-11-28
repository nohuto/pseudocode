/*
 * XREFs of ??_ECAddAppointmentOperation@@UEAAPEAXI@Z @ 0x18015DAF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAddAppointmentOperation@@UEAA@XZ @ 0x18015CAF8 (--1CAddAppointmentOperation@@UEAA@XZ.c)
 */

HSTRING *__fastcall CAddAppointmentOperation::`vector deleting destructor'(HSTRING *this, char a2)
{
  CAddAppointmentOperation::~CAddAppointmentOperation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
