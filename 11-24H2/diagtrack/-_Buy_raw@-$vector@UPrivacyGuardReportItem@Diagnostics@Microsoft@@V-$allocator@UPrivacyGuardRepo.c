/*
 * XREFs of ?_Buy_raw@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1802B995C
 * Callers:
 *     ??$_Construct_n@AEBQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@1@Z @ 0x18018E250 (--$_Construct_n@AEBQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UPriva.c)
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAPEAV?$function@$$A6AXK@Z@0@AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@AEA_K@Z @ 0x1801D7558 (--$_Allocate_at_least_helper@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAPEAV-$functio.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Buy_raw(
        _QWORD *a1,
        unsigned __int64 a2)
{
  _QWORD *result; // rax
  unsigned __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  result = std::_Allocate_at_least_helper<std::allocator<std::function<void (unsigned long)>>>((__int64)a1, &v5);
  *a1 = result;
  a1[1] = result;
  a1[2] = &result[8 * a2];
  return result;
}
