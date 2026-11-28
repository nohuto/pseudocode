/*
 * XREFs of ??_ECAppointmentHostedWindowActivationInfo@@UEAAPEAXI@Z @ 0x18015DA20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAppointmentHostedWindowActivationInfo@@UEAA@XZ @ 0x18015CA3C (--1CAppointmentHostedWindowActivationInfo@@UEAA@XZ.c)
 */

CAppointmentHostedWindowActivationInfo *__fastcall CAppointmentHostedWindowActivationInfo::`vector deleting destructor'(
        CAppointmentHostedWindowActivationInfo *this,
        char a2)
{
  CAppointmentHostedWindowActivationInfo::~CAppointmentHostedWindowActivationInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
