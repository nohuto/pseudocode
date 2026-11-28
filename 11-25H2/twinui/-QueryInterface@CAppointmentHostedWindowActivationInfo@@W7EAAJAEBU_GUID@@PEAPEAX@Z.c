/*
 * XREFs of ?QueryInterface@CAppointmentHostedWindowActivationInfo@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180161F70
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
           (CAppointmentHostedWindowActivationInfo *)(a1 - 8),
           a2,
           a3);
}
