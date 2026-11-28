/*
 * XREFs of ??0?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800840F0
 * Callers:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180083BEC (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??$_Construct_n@AEBQEAUXboxUser@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUXboxUser@Diagnostics@Microsoft@@1@Z @ 0x180084178 (--$_Construct_n@AEBQEAUXboxUser@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UXboxUser@Diagnostic.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::XboxUser>::vector<Microsoft::Diagnostics::XboxUser>(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<Microsoft::Diagnostics::XboxUser>::_Construct_n<Microsoft::Diagnostics::XboxUser * const &,Microsoft::Diagnostics::XboxUser * const &>(
    a1,
    0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a2[1] - *a2) >> 3));
  return a1;
}
