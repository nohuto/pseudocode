/*
 * XREFs of ?Release@CHostedFlyoutHandler@@UEAAKXZ @ 0x180127930
 * Callers:
 *     ?Release@CHostedFlyoutHandler@@W7EAAKXZ @ 0x180127940 (-Release@CHostedFlyoutHandler@@W7EAAKXZ.c)
 *     ?Release@CHostedFlyoutHandler@@WBA@EAAKXZ @ 0x180127950 (-Release@CHostedFlyoutHandler@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CHostedFlyoutHandler::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>::Release(this);
}
