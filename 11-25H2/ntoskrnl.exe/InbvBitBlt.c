/*
 * XREFs of InbvBitBlt
 * Callers:
 *     DisplayBootBitmap
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall InbvBitBlt(__int64 a1)
{
  __int64 result; // rax

  result = qword_140E66010;
  if ( qword_140E66010 )
  {
    result = *(_QWORD *)(qword_140E66010 + 96);
    if ( result )
    {
      return guard_dispatch_icall_no_overrides(a1, 0LL);
    }
  }
  return result;
}
