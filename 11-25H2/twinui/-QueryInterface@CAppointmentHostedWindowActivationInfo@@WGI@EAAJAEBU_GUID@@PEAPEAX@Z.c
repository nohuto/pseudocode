/*
 * XREFs of ?QueryInterface@CAppointmentHostedWindowActivationInfo@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180161FA0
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
           (CAppointmentHostedWindowActivationInfo *)(a1 - 104),
           a2,
           a3);
}
