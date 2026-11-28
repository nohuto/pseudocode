/*
 * XREFs of wil::details::lambda_call__lambda_0ccc619fa98f46fc99911bd5ad020d80___::_lambda_call__lambda_0ccc619fa98f46fc99911bd5ad020d80___ @ 0x1802DA9C0
 * Callers:
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x1802EAAD0 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 *     _CDefView::OnEndLabelEdit_::_1_::dtor$1 @ 0x180605C08 (_CDefView--OnEndLabelEdit_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_0ccc619fa98f46fc99911bd5ad020d80_::operator() @ 0x1802DB3FC (_lambda_0ccc619fa98f46fc99911bd5ad020d80_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_0ccc619fa98f46fc99911bd5ad020d80___::_lambda_call__lambda_0ccc619fa98f46fc99911bd5ad020d80___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_0ccc619fa98f46fc99911bd5ad020d80_::operator()();
  }
  return result;
}
