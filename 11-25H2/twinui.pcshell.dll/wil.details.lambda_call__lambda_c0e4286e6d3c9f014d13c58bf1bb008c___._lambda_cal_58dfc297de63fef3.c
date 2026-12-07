/*
 * XREFs of wil::details::lambda_call__lambda_c0e4286e6d3c9f014d13c58bf1bb008c___::_lambda_call__lambda_c0e4286e6d3c9f014d13c58bf1bb008c___
 * Callers:
 *     _UnderlayInstance::HandleLightDismissAsync$_ResumeCoro$1_::_1_::dtor$10
 *     _UnderlayInstance::TryDismissAsync$_ResumeCoro$1_::_1_::dtor$13
 *     _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::dtor$12
 * Callees:
 *     ?CompleteOperation@UnderlayInstance@@AEAAXXZ
 */

void __fastcall wil::details::lambda_call__lambda_c0e4286e6d3c9f014d13c58bf1bb008c___::_lambda_call__lambda_c0e4286e6d3c9f014d13c58bf1bb008c___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    UnderlayInstance::CompleteOperation(*(UnderlayInstance **)a1);
  }
}
