/*
 * XREFs of ??1?$lambda_call@V_lambda_8d84f83060113bd6e88d46ef30054ba9_@@@details@wil@@QEAA@XZ @ 0x1802B4418
 * Callers:
 *     _MaliciousTextScanning::Scanner::TryDoesTextContainMaliciousContent_::_1_::dtor$1 @ 0x1806050DA (_MaliciousTextScanning--Scanner--TryDoesTextContainMaliciousContent_--_1_--dtor$1.c)
 * Callees:
 *     ?complete@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800C6208 (-complete@-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_8d84f83060113bd6e88d46ef30054ba9_>::~lambda_call<_lambda_8d84f83060113bd6e88d46ef30054ba9_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    result = *(_QWORD *)a1;
    if ( *(_BYTE *)(*(_QWORD *)a1 + 64LL) )
      return tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::complete(*(__int64 **)(a1 + 8));
  }
  return result;
}
