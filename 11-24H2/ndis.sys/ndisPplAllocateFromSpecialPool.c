/*
 * XREFs of ?ndisPplAllocateFromSpecialPool@@YAPEAXPEBU_NDIS_POOL_HEADER@@@Z
 * Callers:
 *     ?ndisAllocateNetBufferInternal@@YAPEAU_NET_BUFFER@@PEAXPEAK@Z
 *     NdisAllocateCloneNetBufferList
 *     NdisAllocateNetBuffer
 *     NdisAllocateNetBufferMdlAndData
 * Callees:
 *     <none>
 */

_QWORD *__fastcall ndisPplAllocateFromSpecialPool(const struct _NDIS_POOL_HEADER *a1)
{
  unsigned __int64 ItemLength; // rax
  _QWORD *Pool2; // rax

  ItemLength = a1->ItemLength;
  if ( ItemLength + 32 < ItemLength )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED|POOL_FLAG_SPECIAL_POOL, ItemLength + 32, a1->Tag);
  if ( !Pool2 )
  {
    return 0LL;
  }
  *Pool2 = a1;
  return Pool2 + 4;
}
