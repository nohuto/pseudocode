/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1802B75FC
 * Callers:
 *     ??0?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18018EE84 (--0-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDifferentialPrivacyFi.c)
 * Callees:
 *     ?_Tidy@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180112084 (-_Tidy@-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDifferentialPriva.c)
 */

void __fastcall std::_Tidy_guard<std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>>(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Tidy(v1);
}
