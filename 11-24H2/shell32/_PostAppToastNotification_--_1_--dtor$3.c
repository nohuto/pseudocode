/*
 * XREFs of _PostAppToastNotification_::_1_::dtor$3 @ 0x1805E8070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PostAppToastNotification_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)(a2 + 120));
}
