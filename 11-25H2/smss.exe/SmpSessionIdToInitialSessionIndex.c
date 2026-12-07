/*
 * XREFs of SmpSessionIdToInitialSessionIndex
 * Callers:
 *     SmpDestroyControlBlock
 *     SmpSetCoreProcessIds
 * Callees:
 *     <none>
 */

__int64 __fastcall SmpSessionIdToInitialSessionIndex(int a1)
{
  __int64 result; // rax

  if ( a1 != -1 )
  {
    for ( result = 0LL; (unsigned int)result < SmpNumberInitialSessions; result = (unsigned int)(result + 1) )
    {
      if ( a1 == *(_DWORD *)(SmpCoreProcessIds + 40 * result) )
      {
        return result;
      }
    }
  }
  return 0xFFFFFFFFLL;
}
