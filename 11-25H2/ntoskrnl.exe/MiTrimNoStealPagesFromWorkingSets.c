/*
 * XREFs of MiTrimNoStealPagesFromWorkingSets
 * Callers:
 *     MiFindContiguousPagesEx
 * Callees:
 *     MiQueueWorkingSetRequest
 */

__int64 __fastcall MiTrimNoStealPagesFromWorkingSets(__int64 a1, char a2)
{
  int v3; // edx

  if ( !byte_140E37794 )
  {
    return 0LL;
  }
  v3 = 0;
  if ( (a2 & 2) != 0 && *(__int64 *)(a1 + 1752) > 1 )
  {
    v3 = 256;
  }
  if ( (a2 & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 17372) )
    {
      v3 |= 0x200u;
    }
  }
  if ( !v3 )
  {
    return 0LL;
  }
  MiQueueWorkingSetRequest(a1, v3);
  return 1LL;
}
