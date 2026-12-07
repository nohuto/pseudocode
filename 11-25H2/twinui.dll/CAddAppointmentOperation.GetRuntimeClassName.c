/*
 * XREFs of ?GetRuntimeClassName@CAddAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAddAppointmentOperation::GetRuntimeClassName(CAddAppointmentOperation *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Appointments.AppointmentsProvider.AddAppointmentOperation",
           0x52u,
           a2);
}
