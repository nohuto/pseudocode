/*
 * XREFs of ndisIsCurrentNblContextBlockPreallocated
 * Callers:
 *     NdisFreeNetBufferList
 *     NdisFreeNetBufferListContext
 * Callees:
 *     <none>
 */

bool __fastcall ndisIsCurrentNblContextBlockPreallocated(PNET_BUFFER_LIST a1)
{
  int v1; // edx
  __int64 v2; // rax

  v1 = *((_DWORD *)a1->NdisPoolHandle + 11);
  if ( (v1 & 2) == 0 )
  {
    return 0;
  }
  v2 = 560LL;
  if ( (v1 & 1) == 0 )
  {
    v2 = 384LL;
  }
  return a1->Context == (_NET_BUFFER_LIST_CONTEXT *)((char *)a1 + v2);
}
