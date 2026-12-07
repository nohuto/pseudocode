/*
 * XREFs of ??1?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?Release@?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@AEAAKXZ
 * Callees:
 *     ??1?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ
 */

void __fastcall tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>::~merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>(
        _QWORD *a1)
{
  void *v2; // rcx

  *a1 = &tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>::`vftable';
  tip2::details::shared_data<0,0,0>::on_destroy((__int64)(a1 + 1));
  v2 = (void *)a1[42];
  a1[42] = 0LL;
  if ( v2 )
  {
    CZeroInitNew::operator delete(v2);
  }
  std::wstring::_Tidy_deallocate((__int64)(a1 + 34));
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>((__int64)(a1 + 1));
}
