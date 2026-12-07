/*
 * XREFs of InbvSetProgressBarSubset
 * Callers:
 *     Phase1Initialization
 *     Phase1InitializationIoReady
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall InbvSetProgressBarSubset(__int64 a1)
{
  __int64 result; // rax

  result = qword_140E66010;
  if ( qword_140E66010 )
  {
    result = *(_QWORD *)(qword_140E66010 + 112);
    if ( result )
    {
      return guard_dispatch_icall_no_overrides(a1);
    }
  }
  return result;
}
