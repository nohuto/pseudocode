/*
 * XREFs of PsFreeSiloContextSlot
 * Callers:
 *     VrpRegistryUnload
 * Callees:
 *     KeBugCheckEx
 *     ObfDereferenceObject
 *     PspGetNextSilo
 *     PspStorageFreeSlot
 *     PspStorageGetObject
 */

NTSTATUS PsFreeSiloContextSlot(ULONG ContextSlot)
{
  __int64 *i; // rcx
  __int64 *NextSilo; // rax
  __int64 *v4; // rbx
  __int64 v5; // rcx
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF

  Object = 0LL;
  for ( i = 0LL; ; i = v4 )
  {
    NextSilo = PspGetNextSilo(i, 0);
    v4 = NextSilo;
    if ( !NextSilo )
    {
      break;
    }
    v5 = NextSilo[192];
    if ( v5 )
    {
      if ( (int)PspStorageGetObject(v5, ContextSlot, (unsigned __int64 *)&Object) >= 0 )
      {
        ObfDereferenceObject(Object);
        KeBugCheckEx(0x199u, v4[192], 0LL, 0LL, 0LL);
      }
    }
  }
  return PspStorageFreeSlot(ContextSlot);
}
