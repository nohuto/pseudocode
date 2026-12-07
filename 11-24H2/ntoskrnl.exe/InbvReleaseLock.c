/*
 * XREFs of InbvReleaseLock
 * Callers:
 *     DisplayBootBitmap
 *     FinalizeBootLogo
 *     InbvRotateGuiBootDisplay
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall InbvReleaseLock(__int64 a1)
{
  __int64 result; // rax

  result = qword_140E65F20;
  if ( qword_140E65F20 )
  {
    result = *(_QWORD *)(qword_140E65F20 + 160);
    if ( result )
    {
      return guard_dispatch_icall_no_overrides(a1);
    }
  }
  return result;
}
