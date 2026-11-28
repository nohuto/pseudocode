/*
 * XREFs of _PostAppToastNotification_::_1_::dtor$5 @ 0x1805FF7DB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PostAppToastNotification_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)(a2 + 128));
}
