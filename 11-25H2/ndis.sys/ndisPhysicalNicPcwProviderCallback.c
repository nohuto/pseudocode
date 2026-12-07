/*
 * XREFs of ndisPhysicalNicPcwProviderCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisPcwCollectPhysicalData@@YAJPEAU_PCW_BUFFER@@@Z
 */

__int64 __fastcall ndisPhysicalNicPcwProviderCallback(int a1, __int64 a2, int a3)
{
  if ( a3 != 3 )
  {
    return 3221225485LL;
  }
  if ( (unsigned int)(a1 - 2) < 2 )
  {
    return ndisPcwCollectPhysicalData(*(struct _PCW_BUFFER **)(a2 + 24));
  }
  return 0LL;
}
