/*
 * XREFs of IppCleanupNextHeaderProcessor @ 0x14017E260
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointTeardownHandler @ 0x14008F2E4 (WfpAleEndpointTeardownHandler.c)
 *     TtDestroyTable @ 0x1401153A4 (TtDestroyTable.c)
 */

void __fastcall IppCleanupNextHeaderProcessor(__int64 a1)
{
  __int64 *v2; // rbx
  __int64 v3; // rdi

  TtDestroyTable(*(PVOID *)(a1 + 22440));
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 22360));
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 22400));
  v2 = (__int64 *)(a1 + 568);
  v3 = 261LL;
  do
  {
    if ( *v2 )
      WfpAleEndpointTeardownHandler(*v2);
    v2 += 9;
    --v3;
  }
  while ( v3 );
}
