/*
 * XREFs of ?QueryInterface@CHostedFlyoutHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedFlyoutHandler::QueryInterface(__int64 a1, const struct _GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>::QueryInterface(
           a1 - 8,
           a2,
           a3);
}
