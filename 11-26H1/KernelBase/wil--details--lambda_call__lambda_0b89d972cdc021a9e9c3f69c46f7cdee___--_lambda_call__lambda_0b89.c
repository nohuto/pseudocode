/*
 * XREFs of wil::details::lambda_call__lambda_0b89d972cdc021a9e9c3f69c46f7cdee___::_lambda_call__lambda_0b89d972cdc021a9e9c3f69c46f7cdee___ @ 0x1801489A4
 * Callers:
 *     ?Unregister@Logging@@SAJXZ @ 0x180074C64 (-Unregister@Logging@@SAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_0b89d972cdc021a9e9c3f69c46f7cdee___::_lambda_call__lambda_0b89d972cdc021a9e9c3f69c46f7cdee___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( Logging::eventRegisteredHandle )
      Logging::eventRegisteredHandle = 0LL;
    RtlReleaseSRWLockExclusive(&Logging::lock);
  }
}
