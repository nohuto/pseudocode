/*
 * XREFs of PciGetNumaInformation @ 0x140084E7C
 * Callers:
 *     PciGetMessageAffinityMask @ 0x140060C08 (PciGetMessageAffinityMask.c)
 *     DriverEntry @ 0x140089A6C (DriverEntry.c)
 * Callees:
 *     PciFreeNumaInformation @ 0x140050884 (PciFreeNumaInformation.c)
 */

__int64 PciGetNumaInformation()
{
  __int64 MaximumGroupCount; // r14
  _WORD *Pool2; // rsi
  unsigned __int16 i; // di
  int active; // ebx
  int v4; // r14d
  unsigned int v5; // r15d
  unsigned __int16 j; // di
  __int64 v7; // rax
  __int64 v8; // rsi
  ULONG FirstSetRightGroupAffinity; // eax
  _BYTE *v10; // rcx
  unsigned int v11; // r8d
  __int64 v12; // rdx
  char *v13; // rcx
  __int64 v14; // rdx
  unsigned __int16 v16; // [rsp+60h] [rbp+40h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+68h] [rbp+48h] BYREF

  v16 = 0;
  ProcNumber = 0;
  PciProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  MaximumGroupCount = KeQueryMaximumGroupCount();
  Pool2 = (_WORD *)ExAllocatePool2(256LL, 16 * MaximumGroupCount, 1114202960LL);
  if ( !Pool2 )
    goto LABEL_23;
  PciNumaNodeCount = 0;
  for ( i = 0; i < (unsigned int)KeQueryHighestNodeNumber() + 1; ++i )
  {
    active = KeQueryNodeActiveAffinity2(i, Pool2, (unsigned __int16)MaximumGroupCount, &v16);
    if ( active < 0 )
      goto LABEL_24;
    if ( v16 )
    {
      if ( !Pool2[4] )
        ++PciGroupZeroNumaNodeCount;
      ++PciNumaNodeCount;
    }
  }
  ExFreePoolWithTag(Pool2, 0x42696350u);
  PciNumaNodes = (PVOID)ExAllocatePool2(256LL, (unsigned int)(32 * PciNumaNodeCount), 1114202960LL);
  if ( PciNumaNodes )
  {
    v4 = PciGroupZeroNumaNodeCount;
    v5 = 0;
    for ( j = 0; j < (unsigned int)KeQueryHighestNodeNumber() + 1; ++j )
    {
      active = KeQueryNodeActiveAffinity2(j, 0LL, 0LL, &v16);
      if ( active < 0 || v16 )
      {
        if ( active != -1073741789 )
          goto LABEL_24;
        v7 = ExAllocatePool2(256LL, 16LL * v16, 1114202960LL);
        v8 = v7;
        if ( !v7 )
          goto LABEL_23;
        active = KeQueryNodeActiveAffinity2(j, v7, v16, &v16);
        if ( active < 0 )
          goto LABEL_24;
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
        *(_DWORD *)&v13[v14 + 8] = v16;
        *(_PROCESSOR_NUMBER *)&v13[v14] = ProcNumber;
      }
    }
    return 0;
  }
  else
  {
LABEL_23:
    active = -1073741670;
LABEL_24:
    PciFreeNumaInformation();
  }
  return (unsigned int)active;
}
