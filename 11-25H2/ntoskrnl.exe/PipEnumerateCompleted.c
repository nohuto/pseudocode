/*
 * XREFs of PipEnumerateCompleted
 * Callers:
 *     PipProcessDevNodeTree
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     KeLeaveCriticalRegion
 *     PipClearDevNodeFlags
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PipProcessEnumeratedChildDevice
 *     PipSetDevNodeFlags
 *     PipSetDevNodeState
 *     PiSwFindChildren
 *     PiSwGetChildPdo
 *     PiSwLock
 *     PnpRequestDeviceRemoval
 */

__int64 __fastcall PipEnumerateCompleted(_QWORD *MaxDataSize)
{
  _QWORD *v1; // rdi
  _QWORD **Children; // rax
  __int64 v4; // r8
  _QWORD *v5; // rdi
  __int64 v6; // rdi
  char v7; // bp
  __int64 v8; // rsi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned int i; // edi
  unsigned int *v14; // rcx
  struct _DEVICE_OBJECT *v15; // rdx
  _QWORD *v16; // rsi
  __int64 v17; // rdx
  struct _DEVICE_OBJECT *ChildPdo; // rax
  bool v19; // zf
  __int64 v20; // rax
  PVOID P; // [rsp+50h] [rbp+8h] BYREF

  v1 = (_QWORD *)MaxDataSize[1];
  P = 0LL;
  if ( MaxDataSize[66] )
  {
    while ( v1 )
    {
      PipClearDevNodeFlags((__int64)v1, 16);
      v1 = (_QWORD *)*v1;
    }
  }
  else
  {
    while ( v1 )
    {
      if ( *(PDRIVER_OBJECT *)(v1[4] + 8LL) == PiSwDeviceDriverObject )
      {
        PipClearDevNodeFlags((__int64)v1, 16);
      }
      v1 = (_QWORD *)*v1;
    }
  }
  if ( MaxDataSize[66] )
  {
    for ( i = 0; ; ++i )
    {
      v14 = (unsigned int *)MaxDataSize[66];
      if ( i >= *v14 )
      {
        break;
      }
      v15 = *(struct _DEVICE_OBJECT **)&v14[2 * i + 2];
      if ( !v15 )
      {
        IoAddTriageDumpDataBlock((__int64)MaxDataSize, (PVOID)0x388);
        if ( *((_WORD *)MaxDataSize + 20) )
        {
          IoAddTriageDumpDataBlock((__int64)(MaxDataSize + 5), (PVOID)2);
          IoAddTriageDumpDataBlock(MaxDataSize[6], (PVOID)*((unsigned __int16 *)MaxDataSize + 20));
        }
        if ( *((_WORD *)MaxDataSize + 28) )
        {
          IoAddTriageDumpDataBlock((__int64)(MaxDataSize + 7), (PVOID)2);
          IoAddTriageDumpDataBlock(MaxDataSize[8], (PVOID)*((unsigned __int16 *)MaxDataSize + 28));
        }
        v20 = MaxDataSize[2];
        if ( v20 && *(_WORD *)(v20 + 56) )
        {
          IoAddTriageDumpDataBlock(v20 + 56, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(MaxDataSize[2] + 64LL),
            (PVOID)*(unsigned __int16 *)(MaxDataSize[2] + 56LL));
        }
        KeBugCheckEx(0xCAu, 8uLL, MaxDataSize[4], *(unsigned int *)MaxDataSize[66], i);
      }
      PipProcessEnumeratedChildDevice((__int64)MaxDataSize, v15);
    }
    ExFreePoolWithTag(v14, 0);
    MaxDataSize[66] = 0LL;
  }
  PiSwLock();
  Children = (_QWORD **)PiSwFindChildren((__int64)(MaxDataSize + 5));
  v5 = Children;
  if ( Children )
  {
    v16 = *Children;
    while ( v16 != v5 )
    {
      v17 = (__int64)v16;
      v16 = (_QWORD *)*v16;
      ChildPdo = PiSwGetChildPdo((PDEVICE_OBJECT)MaxDataSize[4], v17, v4);
      if ( ChildPdo )
      {
        PipProcessEnumeratedChildDevice((__int64)MaxDataSize, ChildPdo);
      }
    }
  }
  ExReleaseResourceLite(&PiSwLockObj);
  KeLeaveCriticalRegion();
  v6 = MaxDataSize[1];
  v7 = 0;
  if ( v6 )
  {
    do
    {
      v8 = *(_QWORD *)v6;
      if ( (*(_DWORD *)(v6 + 396) & 0x10010) == 0 )
      {
        PipSetDevNodeFlags(v6, 0x10000u);
        PnpRequestDeviceRemoval(v6, 1, 24, 0);
        v7 = 1;
      }
      v6 = v8;
    }
    while ( v8 );
  }
  PipSetDevNodeState((__int64)MaxDataSize, 778);
  if ( !v7 || (v19 = MaxDataSize == IopRootDeviceNode, v9 = -1073741106, v19) )
  {
    v9 = 0;
  }
  PiPnpRtlBeginOperation((__int64 **)&P);
  PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v10, *((unsigned __int16 **)IopRootDeviceNode + 6), 15);
  PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v11, *((unsigned __int16 **)IopRootDeviceNode + 6), 20);
  if ( P )
  {
    PiPnpRtlEndOperation((PVOID **)P);
  }
  return v9;
}
