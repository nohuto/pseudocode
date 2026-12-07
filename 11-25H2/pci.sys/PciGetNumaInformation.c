/*
 * XREFs of PciGetNumaInformation
 * Callers:
 *     DriverEntry
 *     PciGetMessageAffinityMask
 * Callees:
 *     PciFreeNumaInformation
 */

__int64 PciGetNumaInformation()
{
  USHORT MaximumGroupCount; // r14
  _GROUP_AFFINITY *Pool2; // rsi
  USHORT i; // di
  NTSTATUS active; // ebx
  int v4; // r14d
  unsigned int v5; // r15d
  USHORT j; // di
  _GROUP_AFFINITY *v7; // rax
  __int64 v8; // rsi
  ULONG FirstSetRightGroupAffinity; // eax
  _BYTE *v10; // rcx
  unsigned int v11; // r8d
  __int64 v12; // rdx
  char *v13; // rcx
  __int64 v14; // rdx
  USHORT GroupAffinitiesRequired; // [rsp+60h] [rbp+40h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+68h] [rbp+48h] BYREF

  GroupAffinitiesRequired = 0;
  ProcNumber = 0;
  PciProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  MaximumGroupCount = KeQueryMaximumGroupCount();
  Pool2 = (_GROUP_AFFINITY *)ExAllocatePool2(POOL_FLAG_PAGED, 16LL * MaximumGroupCount, 'BicP');
  if ( !Pool2 )
  {
    goto LABEL_23;
  }
  PciNumaNodeCount = 0;
  for ( i = 0; i < (unsigned int)KeQueryHighestNodeNumber() + 1; ++i )
  {
    active = KeQueryNodeActiveAffinity2(i, Pool2, MaximumGroupCount, &GroupAffinitiesRequired);
    if ( active < 0 )
    {
      goto LABEL_24;
    }
    if ( GroupAffinitiesRequired )
    {
      if ( !Pool2->Group )
      {
        ++PciGroupZeroNumaNodeCount;
      }
      ++PciNumaNodeCount;
    }
  }
  ExFreePoolWithTag(Pool2, 'BicP');
  PciNumaNodes = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(32 * PciNumaNodeCount), 'BicP');
  if ( PciNumaNodes )
  {
    v4 = PciGroupZeroNumaNodeCount;
    v5 = 0;
    for ( j = 0; j < (unsigned int)KeQueryHighestNodeNumber() + 1; ++j )
    {
      active = KeQueryNodeActiveAffinity2(j, 0LL, 0, &GroupAffinitiesRequired);
      if ( active < 0 || GroupAffinitiesRequired )
      {
        if ( active != STATUS_BUFFER_TOO_SMALL )
        {
          goto LABEL_24;
        }
        v7 = (_GROUP_AFFINITY *)ExAllocatePool2(POOL_FLAG_PAGED, 16LL * GroupAffinitiesRequired, 'BicP');
        v8 = (__int64)v7;
        if ( !v7 )
        {
          goto LABEL_23;
        }
        active = KeQueryNodeActiveAffinity2(j, v7, GroupAffinitiesRequired, &GroupAffinitiesRequired);
        if ( active < 0 )
        {
          goto LABEL_24;
        }
        FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity(v8);
        KeGetProcessorNumberFromIndex(FirstSetRightGroupAffinity, &ProcNumber);
        if ( *(_WORD *)(v8 + 8) )
        {
          v11 = v4++;
        }
        else
        {
          v10 = PciNumaNodes;
          v11 = v5;
          v12 = 32LL * v5++;
          *(_PROCESSOR_NUMBER *)((char *)PciNumaNodes + v12 + 4) = ProcNumber;
          v10[v12 + 24] = 1;
        }
        v13 = (char *)PciNumaNodes;
        v14 = 32LL * v11;
        *(_QWORD *)((char *)PciNumaNodes + v14 + 16) = v8;
        *(_DWORD *)&v13[v14 + 8] = GroupAffinitiesRequired;
        *(_PROCESSOR_NUMBER *)&v13[v14] = ProcNumber;
      }
    }
    return 0;
  }
  else
  {
LABEL_23:
    active = STATUS_INSUFFICIENT_RESOURCES;
LABEL_24:
    PciFreeNumaInformation();
  }
  return (unsigned int)active;
}
