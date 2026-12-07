/*
 * XREFs of IrqArbCommitAllocation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     IcClearPossibleData
 *     IcCopyData
 *     IcCopyInputStateToDeviceState
 *     IcRemapInputs
 *     IrqArbClearStaleAllocations
 *     IrqArbpSetDeviceProperties
 *     IrtClearDeletedMsiMappings
 *     IrtRemapNewMsiAssignments
 *     LinkNodeClearPossibleData
 *     LinkNodeWriteStateToHardware
 *     PcisuppIsPciDevice
 *     ProcessorCopyData
 *     ProcessorpClearData
 */

__int64 __fastcall IrqArbCommitAllocation(__int64 a1)
{
  int IsPciDevice; // ebx
  __int64 *i; // rax
  __int64 v5; // rcx
  struct _RTL_RANGE *v6; // rcx
  _DWORD *UserData; // rsi
  char Start; // r14
  PVOID Owner; // r15
  __int64 v10; // rdx
  struct _RTL_RANGE_LIST *v11; // rcx
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+20h] [rbp-40h] BYREF
  struct _RANGE_LIST_ITERATOR v13; // [rsp+40h] [rbp-20h] BYREF
  bool v14; // [rsp+98h] [rbp+38h] BYREF
  PRTL_RANGE Range; // [rsp+A0h] [rbp+40h] BYREF

  Range = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  v14 = 0;
  IrqArbClearStaleAllocations(a1);
  IrtClearDeletedMsiMappings(a1);
  IsPciDevice = ProcessorCopyData(0);
  if ( IsPciDevice < 0 )
  {
    goto LABEL_2;
  }
  IsPciDevice = IcRemapInputs();
  if ( IsPciDevice < 0 )
  {
    goto LABEL_2;
  }
  IcCopyInputStateToDeviceState(a1, 1);
  IsPciDevice = IcCopyData(0);
  if ( IsPciDevice < 0 )
  {
    goto LABEL_2;
  }
  ProcessorpClearData(1);
  IcClearPossibleData();
  IsPciDevice = LinkNodeWriteStateToHardware();
  if ( IsPciDevice < 0 )
  {
    goto LABEL_2;
  }
  v5 = LinkNodeListHead - 56;
  for ( i = (__int64 *)LinkNodeListHead; &LinkNodeListHead != i; v5 = (__int64)(i - 7) )
  {
    *(_DWORD *)(v5 + 32) = *(_DWORD *)(v5 + 36);
    *(_DWORD *)(v5 + 24) = *(_DWORD *)(v5 + 28);
    i = *(__int64 **)(v5 + 56);
  }
  LinkNodeClearPossibleData();
  IsPciDevice = IrtRemapNewMsiAssignments(a1);
  if ( IsPciDevice < 0 )
  {
LABEL_2:
    byte_14008C5E8 = 0;
    return (unsigned int)IsPciDevice;
  }
  RtlGetFirstRange(*(PRTL_RANGE_LIST *)(a1 + 48), &Iterator, &Range);
  while ( 1 )
  {
    v6 = Range;
    if ( !Range )
    {
      break;
    }
    if ( !Range->Owner || (Range->Attributes & 1) != 0 )
    {
      goto LABEL_21;
    }
    UserData = Range->UserData;
    if ( !UserData || (UserData[1] & 0x10) == 0 )
    {
      IsPciDevice = PcisuppIsPciDevice((__int64)Range->Owner, &v14);
      if ( IsPciDevice >= 0 && v14 )
      {
        if ( Range->Start <= 0xFF )
        {
          Start = Range->Start;
        }
        else
        {
          Start = 0;
        }
        Owner = Range->Owner;
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite(&PciRouteInterfaceLock, 1u);
        if ( InterruptRouting )
        {
          LOBYTE(v10) = Start;
          (*((void (__fastcall **)(PVOID, __int64))InterruptRouting + 6))(Owner, v10);
        }
        ExReleaseResourceLite(&PciRouteInterfaceLock);
        KeLeaveCriticalRegion();
      }
      if ( !UserData )
      {
        goto LABEL_21;
      }
      v6 = Range;
    }
    if ( (UserData[1] & 1) != 0 )
    {
      v13 = Iterator;
      IsPciDevice = IrqArbpSetDeviceProperties(v6, (__int128 *)&v13);
      if ( IsPciDevice < 0 )
      {
        goto LABEL_2;
      }
    }
LABEL_21:
    RtlGetNextRange(&Iterator, &Range, 1u);
  }
  v11 = *(struct _RTL_RANGE_LIST **)(a1 + 40);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = v11;
  RtlFreeRangeList(v11);
  ProcessorpClearData(1);
  IcClearPossibleData();
  LinkNodeClearPossibleData();
  if ( IsPciDevice < 0 )
  {
    goto LABEL_2;
  }
  return (unsigned int)IsPciDevice;
}
