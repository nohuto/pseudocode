/*
 * XREFs of ??_ECAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UEAAPEAXI@Z @ 0x18015DA60
 * Callers:
 *     ??_ECAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAPEAXI@Z @ 0x18015D330 (--_ECAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAA@XZ @ 0x18015CA9C (--1CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAA@XZ.c)
 */

CAppointmentsProviderReplaceAppointmentActivatedEventArgs *__fastcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::`vector deleting destructor'(
        CAppointmentsProviderReplaceAppointmentActivatedEventArgs *this,
        char a2)
{
  CAppointmentsProviderAddAppointmentActivatedEventArgs::~CAppointmentsProviderAddAppointmentActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xD8);
  return this;
}
