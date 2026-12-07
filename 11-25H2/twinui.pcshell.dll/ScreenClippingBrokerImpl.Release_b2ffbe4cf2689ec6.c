/*
 * XREFs of ?Release@ScreenClippingBrokerImpl@@UEAAKXZ
 * Callers:
 *     ?Release@ScreenClippingBrokerImpl@@W7EAAKXZ
 *     ?Release@ScreenClippingBrokerImpl@@WCI@EAAKXZ
 *     ?Release@ScreenClippingBrokerImpl@@WDA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIScreenClippingBroker@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall ScreenClippingBrokerImpl::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,IScreenClippingBroker>::Release(this);
}
