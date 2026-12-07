/*
 * XREFs of ndisGenerateCorrelationIds
 * Callers:
 *     ?ndisGenerateNetBufferListCorrelationIds@@YAXPEAU_NET_BUFFER_LIST@@K@Z
 *     NdisAllocateCloneNetBufferList
 *     NdisAllocateNetBufferAndNetBufferList
 *     NdisAllocateNetBufferList
 *     ndisAllocateNetBufferListInternal
 *     NdisCopyReceiveNetBufferListInfo
 *     NdisFIndicateReceiveNetBufferLists
 *     NdisMIndicateReceiveNetBufferLists
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisGenerateCorrelationIds(unsigned int a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(&dword_140122F28, a1);
  if ( (unsigned int)result + a1 < (unsigned int)result )
  {
    return (unsigned int)_InterlockedExchangeAdd(&dword_140122F28, a1);
  }
  return result;
}
