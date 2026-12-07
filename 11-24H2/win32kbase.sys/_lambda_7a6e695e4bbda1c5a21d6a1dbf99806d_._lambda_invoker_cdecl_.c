/*
 * XREFs of _lambda_7a6e695e4bbda1c5a21d6a1dbf99806d_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

void __fastcall lambda_7a6e695e4bbda1c5a21d6a1dbf99806d_::_lambda_invoker_cdecl_(__int64 a1)
{
  void *v2; // rcx

  if ( !*(_DWORD *)(a1 + 1056) )
  {
    RIMLockExclusive((PULONG_PTR)(a1 + 104));
    if ( !*(_BYTE *)(a1 + 81) && !*(_BYTE *)(a1 + 80) )
    {
      if ( *(_BYTE *)(a1 + 393) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2714);
      }
      v2 = *(void **)(a1 + 344);
      *(_BYTE *)(a1 + 393) = 1;
      ZwSetEvent(v2, 0LL);
    }
    RIMUnlockExclusive((unsigned __int64 *)(a1 + 104));
  }
}
