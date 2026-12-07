/*
 * XREFs of GetHvProcessorInfo
 * Callers:
 *     RegisterHvPackage
 * Callees:
 *     <none>
 */

__int64 __fastcall GetHvProcessorInfo(int a1)
{
  __int64 v1; // r9
  unsigned int i; // r8d

  v1 = 0LL;
  for ( i = 0; i < dword_140019850; ++i )
  {
    if ( a1 == *(_DWORD *)(qword_140019848 + 12LL * i) )
    {
      return qword_140019848 + 12LL * i;
    }
  }
  return v1;
}
