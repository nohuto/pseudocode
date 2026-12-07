/*
 * XREFs of _CapabilityHelper::CreateSecurityAttributesForUWPCapability_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@U_TOKEN_MANDATORY_LABEL@@Utoken_info_deleter@details@wil@@@wistd@@QEAA@XZ
 */

void __fastcall CapabilityHelper::CreateSecurityAttributesForUWPCapability_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<_TOKEN_MANDATORY_LABEL,wil::details::token_info_deleter>::~unique_ptr<_TOKEN_MANDATORY_LABEL,wil::details::token_info_deleter>((void **)(a2 + 72));
}
