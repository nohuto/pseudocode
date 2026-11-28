/*
 * XREFs of ??$_Uninitialized_copy@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@PEAU123@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x1802E56AC
 * Callers:
 *     ??$_Construct_n@AEBQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@1@Z @ 0x1801EF8F4 (--$_Construct_n@AEBQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UPriva.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x1801ED78C (--$_Destroy_range@V-$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEA.c)
 *     ??$_Emplace_back@AEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@@?$_Uninitialized_backout_al@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@@Z @ 0x1802E5610 (--$_Emplace_back@AEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@@-$_Uninitialized_backout_al@.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::PrivacyGuardReportItem *__fastcall std::_Uninitialized_copy<Microsoft::Diagnostics::PrivacyGuardReportItem *,Microsoft::Diagnostics::PrivacyGuardReportItem *,std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::PrivacyGuardReportItem *a3,
        __int64 a4)
{
  Microsoft::Diagnostics::PrivacyGuardReportItem *v4; // rbx
  __int64 v6; // rdi
  Microsoft::Diagnostics::PrivacyGuardReportItem *v8; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::Diagnostics::PrivacyGuardReportItem *v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  v4 = a3;
  v6 = a1;
  v8 = a3;
  v9 = a3;
  v10 = a4;
  if ( a1 != a2 )
  {
    do
    {
      std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>::_Emplace_back<Microsoft::Diagnostics::PrivacyGuardReportItem &>(
        (__int64)&v8,
        v6);
      v6 += 64LL;
    }
    while ( v6 != a2 );
    v4 = v9;
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(v4, v4);
  return v4;
}
