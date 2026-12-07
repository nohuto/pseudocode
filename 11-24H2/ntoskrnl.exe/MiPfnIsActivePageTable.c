/*
 * XREFs of MiPfnIsActivePageTable
 * Callers:
 *     MiStealPage
 *     MiValidFault
 * Callees:
 *     MiPfnIsPageTable
 */

__int64 __fastcall MiPfnIsActivePageTable(__int64 a1)
{
  __int64 v1; // r9

  if ( MiPfnIsPageTable(a1) )
  {
    return (*(_DWORD *)(v1 + 36) >> 26) & 1;
  }
  else
  {
    return 0LL;
  }
}
