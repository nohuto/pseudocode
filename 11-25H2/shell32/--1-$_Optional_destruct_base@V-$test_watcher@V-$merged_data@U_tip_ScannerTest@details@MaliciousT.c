/*
 * XREFs of ??1?$_Optional_destruct_base@V?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@$0A@@std@@QEAA@XZ @ 0x1802B432C
 * Callers:
 *     ??1?$optional@V?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@@std@@QEAA@XZ @ 0x1802B4598 (--1-$optional@V-$test_watcher@V-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U1.c)
 *     ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z @ 0x1802BB11C (-TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z.c)
 * Callees:
 *     ??1?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x1802B4688 (--1-$test_watcher@V-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@.c)
 */

__int64 __fastcall std::_Optional_destruct_base<tip2::test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>,0>::~_Optional_destruct_base<tip2::test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>,0>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 64) )
    return tip2::test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>();
  return result;
}
