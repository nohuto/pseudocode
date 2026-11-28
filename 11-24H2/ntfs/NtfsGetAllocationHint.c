/*
 * XREFs of NtfsGetAllocationHint @ 0x140137F10
 * Callers:
 *     NtfsAddAllocation @ 0x1401966D0 (NtfsAddAllocation.c)
 * Callees:
 *     NtfsIsCompressionUnitFullyAllocated @ 0x14002ACF0 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsLookupAllocation @ 0x140139430 (NtfsLookupAllocation.c)
 */

__int64 __fastcall NtfsGetAllocationHint(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  signed __int64 v6; // r8
  _QWORD v8[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  signed __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v9 = 0LL;
  v8[0] = 0LL;
  v10 = 0LL;
  if ( !a3 )
    return -1LL;
  if ( *(_DWORD *)(a2 + 256) != 128
    || !*(_BYTE *)(a2 + 460)
    || (((1 << *(_BYTE *)(a2 + 462)) - 1) & a3) != 0
    || (unsigned __int8)NtfsIsCompressionUnitFullyAllocated(a1, a2, a3 - 1, 0, &v10) )
  {
    v6 = a3 - 1;
  }
  else
  {
    if ( v10 <= 0 )
      return -1LL;
    v6 = v10 - (1LL << *(_BYTE *)(a2 + 462)) + a3 - 1;
  }
  if ( !(unsigned __int8)NtfsLookupAllocation(a1, a2, v6, &v9, v8) )
    return -1LL;
  return v9 + 1;
}
