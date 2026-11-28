/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180161EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return CAppointmentHostedWindowActivationInfo::QueryInterface(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 168),
           a2,
           a3);
}
