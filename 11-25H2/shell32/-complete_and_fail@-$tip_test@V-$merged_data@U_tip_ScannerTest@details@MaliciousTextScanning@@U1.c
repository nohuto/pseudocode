/*
 * XREFs of ?complete_and_fail@?$tip_test@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x1802BC540
 * Callers:
 *     ?InitializeBrowserClipboardFormats@Scanner@MaliciousTextScanning@@AEAAXXZ @ 0x1802B89B4 (-InitializeBrowserClipboardFormats@Scanner@MaliciousTextScanning@@AEAAXXZ.c)
 * Callees:
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD@Z @ 0x1802BC56C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD.c)
 */

__int64 __fastcall tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::complete_and_fail(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx
  __int64 v5; // r8
  __int64 result; // rax

  v3 = *a1;
  if ( v3 )
  {
    v5 = (unsigned __int16)a2;
    LOBYTE(a2) = 3;
    return tip2::details::shared_data<0,0,0>::complete_without_lock(v3 + 8, a2, v5, a3);
  }
  return result;
}
