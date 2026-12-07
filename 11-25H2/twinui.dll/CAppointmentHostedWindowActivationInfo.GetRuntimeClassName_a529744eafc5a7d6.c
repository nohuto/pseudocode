/*
 * XREFs of ?GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WGI@EAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRuntimeClassName@CProximityShareOperation@@UEAAJPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall CAppointmentHostedWindowActivationInfo::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return CProximityShareOperation::GetRuntimeClassName((CProximityShareOperation *)(a1 - 104), a2);
}
