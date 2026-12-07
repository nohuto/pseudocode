/*
 * XREFs of wil::details::lambda_call__lambda_ab37b6c9aac873919455640aefbc7d96___::_lambda_call__lambda_ab37b6c9aac873919455640aefbc7d96___
 * Callers:
 *     _CAudioProcessor::ActivateAPO_::_1_::dtor$4
 * Callees:
 *     ?UnlockForProcess@CAPONode@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::lambda_call__lambda_ab37b6c9aac873919455640aefbc7d96___::_lambda_call__lambda_ab37b6c9aac873919455640aefbc7d96___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CAPONode::UnlockForProcess(**(CAPONode ***)a1);
  }
  return result;
}
