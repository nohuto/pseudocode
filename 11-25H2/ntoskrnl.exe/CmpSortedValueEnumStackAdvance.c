/*
 * XREFs of CmpSortedValueEnumStackAdvance
 * Callers:
 *     CmpGetValueCountForKeyNodeStack
 * Callees:
 *     CmpSortedValueEnumStackAdvanceInternal
 */

__int64 __fastcall CmpSortedValueEnumStackAdvance(__int64 *a1)
{
  __int64 result; // rax

  while ( 1 )
  {
    result = CmpSortedValueEnumStackAdvanceInternal(a1);
    if ( (int)result < 0 )
    {
      break;
    }
    if ( (*(_BYTE *)(*a1 + 16) & 2) == 0 )
    {
      return 0LL;
    }
  }
  return result;
}
