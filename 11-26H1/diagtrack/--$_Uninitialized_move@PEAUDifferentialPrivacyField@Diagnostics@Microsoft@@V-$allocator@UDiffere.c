/*
 * XREFs of ??$_Uninitialized_move@PEAUDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDifferentialPrivacyField@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@0@@Z @ 0x1802E6224
 * Callers:
 *     ??$_Emplace_reallocate@UDifferentialPrivacyField@Diagnostics@Microsoft@@@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUDifferentialPrivacyField@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1802E60A8 (--$_Emplace_reallocate@UDifferentialPrivacyField@Diagnostics@Microsoft@@@-$vector@UDifferentialP.c)
 * Callees:
 *     ??$_Copy_memmove@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@0@PEAU120@00@Z @ 0x18008B0F0 (--$_Copy_memmove@PEAU_Grp_t@-$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t@.c)
 */

char *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::DifferentialPrivacyField *>(
        void *a1,
        __int64 a2,
        char *a3)
{
  std::_Copy_memmove<std::_Tgt_state_t<wchar_t const *>::_Grp_t *,std::_Tgt_state_t<wchar_t const *>::_Grp_t *>(
    a1,
    a2,
    a3);
  return &a3[56 * ((a2 - (__int64)a1) / 56)];
}
