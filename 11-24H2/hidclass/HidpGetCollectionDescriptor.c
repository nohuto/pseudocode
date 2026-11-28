/*
 * XREFs of HidpGetCollectionDescriptor @ 0x180002078
 * Callers:
 *     HidpFdoAllocCollectionResources @ 0x18003B4C0 (HidpFdoAllocCollectionResources.c)
 * Callees:
 *     GetCollectionDesc @ 0x180002100 (GetCollectionDesc.c)
 *     RtlCopyVolatileMemory @ 0x180028030 (RtlCopyVolatileMemory.c)
 *     RtlCopyToUser @ 0x18003834C (RtlCopyToUser.c)
 */

__int64 __fastcall HidpGetCollectionDescriptor(__int64 a1, __int64 a2, void *a3, unsigned int *a4, char a5)
{
  __int64 CollectionDesc; // rax
  __int64 v8; // rdi
  unsigned int v9; // edx
  unsigned int v10; // ecx
  unsigned int v11; // ebx
  void *v12; // rdx

  CollectionDesc = GetCollectionDesc(a1, a2);
  v8 = CollectionDesc;
  if ( CollectionDesc )
  {
    v9 = *(unsigned __int16 *)(CollectionDesc + 26);
    v10 = *a4;
    v11 = *a4 < v9 ? 0xC0000206 : 0;
    if ( *a4 >= v9 )
      v10 = *(unsigned __int16 *)(CollectionDesc + 26);
    v12 = *(void **)(CollectionDesc + 32);
    if ( a5 )
      RtlCopyToUser(a3, v12, v10);
    else
      RtlCopyVolatileMemory(a3, v12, v10);
    *a4 = *(unsigned __int16 *)(v8 + 26);
  }
  else
  {
    return (unsigned int)-1073741762;
  }
  return v11;
}
