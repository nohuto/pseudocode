/*
 * XREFs of MiDeleteAweInfo
 * Callers:
 *     MiAllocateAweInfo
 *     MiCreateProcessDefaultAweInfo
 *     MiDeleteSectionAwe
 *     MmDeleteProcessAddressSpace
 * Callees:
 *     ExCleanupAutoExpandPushLock
 *     ExFreePoolWithTag
 *     MiDeleteAweBitMap
 */

void __fastcall MiDeleteAweInfo(ULONG_PTR a1, _DWORD *a2)
{
  if ( (a2[2] & 2) != 0 )
  {
    ExCleanupAutoExpandPushLock((__int64)(a2 + 16));
  }
  MiDeleteAweBitMap(a1, (__int64)(a2 + 6));
  ExFreePoolWithTag(a2, 0);
}
