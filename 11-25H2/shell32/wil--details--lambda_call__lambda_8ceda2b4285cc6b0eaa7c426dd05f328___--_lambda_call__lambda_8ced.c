/*
 * XREFs of wil::details::lambda_call__lambda_8ceda2b4285cc6b0eaa7c426dd05f328___::_lambda_call__lambda_8ceda2b4285cc6b0eaa7c426dd05f328___ @ 0x1805F7AEC
 * Callers:
 *     _AppDefaults::HashRotationV2::MigrateBeforeDefaultAssociationsOnCreate_::_1_::dtor$3 @ 0x18060D558 (_AppDefaults--HashRotationV2--MigrateBeforeDefaultAssociationsOnCreate_--_1_--dtor$3.c)
 * Callees:
 *     ?complete@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800C6208 (-complete@-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@.c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_8ceda2b4285cc6b0eaa7c426dd05f328___::_lambda_call__lambda_8ceda2b4285cc6b0eaa7c426dd05f328___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::complete(*(__int64 **)a1);
  }
  return result;
}
