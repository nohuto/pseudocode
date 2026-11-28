/*
 * XREFs of wil::details::lambda_call__lambda_a314daf5d54300fe05854b7f8520412a___::_lambda_call__lambda_a314daf5d54300fe05854b7f8520412a___ @ 0x1802D7E50
 * Callers:
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x1802E4C20 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 *     _CDefView::OnEndLabelEdit_::_1_::dtor$1 @ 0x1805EEE69 (_CDefView--OnEndLabelEdit_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_a314daf5d54300fe05854b7f8520412a_::operator() @ 0x1802D8BBC (_lambda_a314daf5d54300fe05854b7f8520412a_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_a314daf5d54300fe05854b7f8520412a___::_lambda_call__lambda_a314daf5d54300fe05854b7f8520412a___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_a314daf5d54300fe05854b7f8520412a_::operator()();
  }
  return result;
}
