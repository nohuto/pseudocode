/*
 * XREFs of _Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey_::_1_::dtor$5 @ 0x18036372F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey_::_1_::dtor_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 144),
           a2,
           a3,
           a4);
}
