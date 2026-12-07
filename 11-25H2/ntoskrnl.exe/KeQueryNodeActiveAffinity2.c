/*
 * XREFs of KeQueryNodeActiveAffinity2
 * Callers:
 *     MiCombineAllPhysicalMemory
 *     MiComputeIdealDpcGang
 *     MiComputeMemoryNodeProcessorAssignments
 * Callees:
 *     __security_check_cookie
 *     KeFindFirstSetRightGroupMask
 *     RtlCopyVolatileMemory
 *     RtlNumberOfSetBitsEx
 */

NTSTATUS KeQueryNodeActiveAffinity2(
        USHORT NodeNumber,
        PGROUP_AFFINITY GroupAffinities,
        USHORT GroupAffinitiesCount,
        PUSHORT GroupAffinitiesRequired)
{
  NTSTATUS v7; // ebx
  __int64 v8; // r15
  USHORT v9; // ax
  USHORT v10; // di
  __int64 v11; // rbp
  unsigned __int16 FirstSetRightGroupMask; // ax
  __int64 v13; // rcx
  __int64 v15[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 Destination; // [rsp+30h] [rbp-48h] BYREF

  Destination = 0LL;
  if ( NodeNumber >= (unsigned __int16)KeNumberNodes )
  {
    return STATUS_INVALID_PARAMETER;
  }
  _mm_lfence();
  v8 = *((_QWORD *)&KeNodeBlock + NodeNumber);
  RtlCopyVolatileMemory(&Destination, (const volatile void *)(v8 + 16), 0x10uLL);
  v15[0] = 32LL;
  v15[1] = (__int64)&Destination;
  v9 = RtlNumberOfSetBitsEx(v15);
  v10 = v9;
  if ( GroupAffinitiesCount >= v9 )
  {
    v7 = 0;
    if ( v9 )
    {
      v11 = v9;
      do
      {
        FirstSetRightGroupMask = KeFindFirstSetRightGroupMask((__int64 *)&Destination);
        _bittestandreset64((signed __int64 *)&Destination, FirstSetRightGroupMask);
        v13 = *(_QWORD *)(v8 + 8LL * FirstSetRightGroupMask + 32);
        if ( GroupAffinities )
        {
          *GroupAffinities = 0LL;
          GroupAffinities->Mask = *(_QWORD *)(v13 + 128);
          GroupAffinities->Group = *(_WORD *)(v13 + 136);
        }
        ++GroupAffinities;
        --v11;
      }
      while ( v11 );
    }
  }
  else
  {
    v7 = STATUS_BUFFER_TOO_SMALL;
  }
  *GroupAffinitiesRequired = v10;
  return v7;
}
