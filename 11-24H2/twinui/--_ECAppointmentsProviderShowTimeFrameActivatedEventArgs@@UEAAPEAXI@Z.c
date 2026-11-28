/*
 * XREFs of ??_ECAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAAPEAXI@Z @ 0x18015DAA0
 * Callers:
 *     ??_ECAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBA@EAAPEAXI@Z @ 0x18015D340 (--_ECAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAA@XZ @ 0x18015CAD0 (--1CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAA@XZ.c)
 */

CAppointmentsProviderShowTimeFrameActivatedEventArgs *__fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::`vector deleting destructor'(
        CAppointmentsProviderShowTimeFrameActivatedEventArgs *this,
        char a2)
{
  CAppointmentsProviderShowTimeFrameActivatedEventArgs::~CAppointmentsProviderShowTimeFrameActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
