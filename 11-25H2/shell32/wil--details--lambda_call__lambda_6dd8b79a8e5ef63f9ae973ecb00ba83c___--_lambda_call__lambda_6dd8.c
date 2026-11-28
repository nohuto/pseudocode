/*
 * XREFs of wil::details::lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___::_lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___ @ 0x18022E18C
 * Callers:
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$0 @ 0x1805FFF30 (_CProperTreeHost--ValidateTreeRoot_--_1_--dtor$0.c)
 * Callees:
 *     ?complete@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800C6208 (-complete@-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@.c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___::_lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::complete((__int64 *)(*(_QWORD *)a1 + 600LL));
  }
  return result;
}
