/*
 * XREFs of wil::details::ScopeExitFn__lambda_6f49d1602fddbb99838411981311ff07___::_ScopeExitFn__lambda_6f49d1602fddbb99838411981311ff07___
 * Callers:
 *     _JointResize::OnArrangedWindowBorderEnter_::_1_::dtor$0
 * Callees:
 *     ?OnArrangedWindowBorderExit@JointResize@@AEAAXXZ
 */

void __fastcall wil::details::ScopeExitFn__lambda_6f49d1602fddbb99838411981311ff07___::_ScopeExitFn__lambda_6f49d1602fddbb99838411981311ff07___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    JointResize::OnArrangedWindowBorderExit(*(JointResize **)a1);
  }
}
