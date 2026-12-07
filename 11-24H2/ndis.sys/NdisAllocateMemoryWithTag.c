/*
 * XREFs of NdisAllocateMemoryWithTag
 * Callers:
 *     Duplicate802_11AttachAttributesCommon
 * Callees:
 *     <none>
 */

NDIS_STATUS __stdcall NdisAllocateMemoryWithTag(PVOID *VirtualAddress, UINT Length, ULONG Tag)
{
  PVOID Pool2; // rax
  NDIS_STATUS v5; // ecx

  if ( !Tag )
  {
    Tag = 1835091022;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, Length, Tag);
  v5 = -1073741823;
  *VirtualAddress = Pool2;
  if ( Pool2 )
  {
    return 0;
  }
  return v5;
}
