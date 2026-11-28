/*
 * XREFs of ?QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801622E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderAddAppointmentActivatedEventArgs::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderAddAppointmentActivatedEventArgs>::QueryInterface(
           a1 - 8,
           a2,
           a3);
}
