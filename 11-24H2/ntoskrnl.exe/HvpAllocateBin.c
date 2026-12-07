/*
 * XREFs of HvpAllocateBin
 * Callers:
 *     HvpAddBin
 *     HvpAddDummyBinToHive
 *     HvpMapHiveImage
 *     HvpRemapAndEnlistHiveBins
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvpAllocateNonPagedBin
 */

__int64 __fastcall HvpAllocateBin(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 *a5)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx

  if ( (*(_DWORD *)(a1 + 160) & 0x2000000) != 0 )
  {
    return (unsigned int)HvpAllocateNonPagedBin(a1, a2, a5);
  }
  else
  {
    v5 = 0;
    v6 = guard_dispatch_icall_no_overrides(a2);
    if ( v6 )
    {
      *a5 = v6;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v5;
}
