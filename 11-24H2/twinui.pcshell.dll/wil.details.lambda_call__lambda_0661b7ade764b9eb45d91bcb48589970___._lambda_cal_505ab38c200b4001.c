/*
 * XREFs of wil::details::lambda_call__lambda_0661b7ade764b9eb45d91bcb48589970___::_lambda_call__lambda_0661b7ade764b9eb45d91bcb48589970___
 * Callers:
 *     _KeyboardHosting::TextUIViewRegistry::InsertViewType_::_1_::dtor$0
 * Callees:
 *     ?PublishPrimaryViewIdIfChanged@TextUIViewRegistry@KeyboardHosting@@AEBAXI@Z
 */

void __fastcall wil::details::lambda_call__lambda_0661b7ade764b9eb45d91bcb48589970___::_lambda_call__lambda_0661b7ade764b9eb45d91bcb48589970___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    KeyboardHosting::TextUIViewRegistry::PublishPrimaryViewIdIfChanged(*(RTL_SRWLOCK **)a1, *(_DWORD *)(a1 + 8));
  }
}
