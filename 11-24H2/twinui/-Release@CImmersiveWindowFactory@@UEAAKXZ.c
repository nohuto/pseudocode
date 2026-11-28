/*
 * XREFs of ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x180163070
 * Callers:
 *     ?Release@CImmersiveWindowFactory@@W7EAAKXZ @ 0x180163080 (-Release@CImmersiveWindowFactory@@W7EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WBA@EAAKXZ @ 0x180163090 (-Release@CAppointmentHostedWindowActivationInfo@@WBA@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WDI@EAAKXZ @ 0x1801630A0 (-Release@CAppointmentHostedWindowActivationInfo@@WDI@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WGI@EAAKXZ @ 0x1801630B0 (-Release@CAppointmentHostedWindowActivationInfo@@WGI@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WKI@EAAKXZ @ 0x1801630C0 (-Release@CAppointmentHostedWindowActivationInfo@@WKI@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WLA@EAAKXZ @ 0x1801630E0 (-Release@CAppointmentHostedWindowActivationInfo@@WLA@EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WDA@EAAKXZ @ 0x18037DAF0 (-Release@CImmersiveWindowFactory@@WDA@EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WEI@EAAKXZ @ 0x18037DB00 (-Release@CImmersiveWindowFactory@@WEI@EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WFA@EAAKXZ @ 0x18037DB10 (-Release@CImmersiveWindowFactory@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CImmersiveWindowFactory::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::Release(this);
}
