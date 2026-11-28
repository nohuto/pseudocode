/*
 * XREFs of _GetAadDeviceToken_::_1_::dtor$23 @ 0x18036B128
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall GetAadDeviceToken_::_1_::dtor_23(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccountProvider>::~ComPtr<Windows::Security::Credentials::IWebAccountProvider>((_QWORD *)(a2 + 152));
}
