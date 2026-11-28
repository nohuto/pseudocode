/*
 * XREFs of wil::details::lambda_call__lambda_f121479452c188dcdba97722e74ab8aa___::_lambda_call__lambda_f121479452c188dcdba97722e74ab8aa___ @ 0x180148A18
 * Callers:
 *     ?Initialize@Logging@@CAJXZ @ 0x180073EF4 (-Initialize@Logging@@CAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_f121479452c188dcdba97722e74ab8aa___::_lambda_call__lambda_f121479452c188dcdba97722e74ab8aa___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    RtlReleaseSRWLockExclusive(&Logging::lock);
  }
}
