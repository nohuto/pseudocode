/*
 * XREFs of _DoesUserRegionRequireConsents_::_1_::dtor$0 @ 0x18036D9B2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall DoesUserRegionRequireConsents_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccountProvider>::~ComPtr<Windows::Security::Credentials::IWebAccountProvider>((_QWORD *)(a2 + 48));
}
