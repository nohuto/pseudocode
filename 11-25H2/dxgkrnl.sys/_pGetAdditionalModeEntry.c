/*
 * XREFs of _pGetAdditionalModeEntry
 * Callers:
 *     _pGetAdditionalTiming
 * Callees:
 *     <none>
 */

_DWORD *__fastcall pGetAdditionalModeEntry(int a1, char a2)
{
  _DWORD *result; // rax

  if ( a1 == -2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 281;
  }
  for ( result = qword_14016D640; result && (a1 != result[2] || a2 != *((_BYTE *)result + 12)); result = *(_DWORD **)result )
  {
    ;
  }
  return result;
}
