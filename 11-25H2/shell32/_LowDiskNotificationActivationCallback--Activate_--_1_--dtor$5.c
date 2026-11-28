/*
 * XREFs of _LowDiskNotificationActivationCallback::Activate_::_1_::dtor$5 @ 0x180603A2F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall LowDiskNotificationActivationCallback::Activate_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)(a2 + 512));
}
