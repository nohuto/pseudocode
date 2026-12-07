/*
 * XREFs of MiGetCurrentSlabIdentity
 * Callers:
 *     MiCheckAvailablePagesForFaultDelay
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiCreateSlabEntry
 *     MiFreePageToSlabAllocator
 *     MiGetPageFromSlabAllocator
 *     MiReplenishSlabAllocatorByIdentity
 *     MiResolvePageFileFault
 *     MiUserFault
 *     MiWalkVaRange
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetCurrentSlabIdentity(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned __int8 *)(a1 + 1831);
  if ( (_BYTE)result == 0xFF || (*(_BYTE *)(a1 + 1450) & 1) != 0 )
  {
    return *(unsigned __int8 *)(*(_QWORD *)(a1 + 184) + 1774LL);
  }
  return result;
}
