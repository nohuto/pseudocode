/*
 * XREFs of KeGetNodePrimarySubNode
 * Callers:
 *     KeQueryLogicalProcessorRelationship
 *     KeQueryNodeActiveAffinity
 *     KiComputeNumaCosts
 *     MiGetClosestNodeWithProcessors
 * Callees:
 *     __security_check_cookie
 *     KeIsEmptyGroupMask
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall KeGetNodePrimarySubNode(__int64 a1)
{
  __int128 Destination; // [rsp+20h] [rbp-28h] BYREF

  Destination = 0LL;
  RtlCopyVolatileMemory(&Destination, (const volatile void *)(a1 + 16), 0x10uLL);
  if ( (unsigned int)KeIsEmptyGroupMask((unsigned __int64 *)&Destination) )
  {
    return 0LL;
  }
  else
  {
    return *(_QWORD *)(a1 + 8LL * *(unsigned __int8 *)(a1 + 12) + 32);
  }
}
