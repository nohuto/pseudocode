/*
 * XREFs of ?QueryInterface@CAppointmentHostedWindowActivationInfo@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180161EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return CAppointmentHostedWindowActivationInfo::QueryInterface(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 176),
           a2,
           a3);
}
