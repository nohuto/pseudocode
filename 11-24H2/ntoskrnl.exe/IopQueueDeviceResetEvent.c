/*
 * XREFs of IopQueueDeviceResetEvent
 * Callers:
 *     PiProcessDeviceResetAction
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopMarkDeviceToBeReset
 *     KeBugCheckEx
 *     PipSetDevNodeProblem
 *     PipSetDevNodeStateFlags
 *     PnpRequestDeviceRemoval
 */

__int64 __fastcall IopQueueDeviceResetEvent(struct _DEVICE_OBJECT *BugCheckParameter2, _BYTE *a2)
{
  __int64 DeviceNode; // rdi
  int v5; // eax
  __int64 result; // rax
  int v7; // ecx
  __int64 DriverObject; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  __int64 v10; // rcx
  unsigned __int16 *v11; // rdi
  _WORD *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx

  if ( !BugCheckParameter2 )
  {
    goto LABEL_26;
  }
  DeviceNode = (__int64)BugCheckParameter2->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || (v5 = *(_DWORD *)(DeviceNode + 396), (v5 & 0x20000) != 0) )
  {
    IoAddTriageDumpDataBlock((__int64)BugCheckParameter2, (PVOID)BugCheckParameter2->Size);
    DriverObject = (__int64)BugCheckParameter2->DriverObject;
    if ( DriverObject )
    {
      IoAddTriageDumpDataBlock(DriverObject, (PVOID)(unsigned int)*(__int16 *)(DriverObject + 2));
      p_DriverName = &BugCheckParameter2->DriverObject->DriverName;
      if ( p_DriverName->Length )
      {
        IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2);
        IoAddTriageDumpDataBlock(
          (__int64)BugCheckParameter2->DriverObject->DriverName.Buffer,
          (PVOID)BugCheckParameter2->DriverObject->DriverName.Length);
      }
    }
    v10 = (__int64)BugCheckParameter2->DeviceObjectExtension->DeviceNode;
    if ( v10 )
    {
      v11 = (unsigned __int16 *)(v10 + 40);
      IoAddTriageDumpDataBlock(v10, (PVOID)0x388);
      if ( *v11 )
      {
        IoAddTriageDumpDataBlock((__int64)v11, (PVOID)2);
        IoAddTriageDumpDataBlock(*((_QWORD *)v11 + 1), (PVOID)*v11);
      }
      v12 = (char *)BugCheckParameter2->DeviceObjectExtension->DeviceNode + 56;
      if ( *v12 )
      {
        IoAddTriageDumpDataBlock((__int64)v12, (PVOID)2);
        IoAddTriageDumpDataBlock(
          *((_QWORD *)BugCheckParameter2->DeviceObjectExtension->DeviceNode + 8),
          (PVOID)*((unsigned __int16 *)BugCheckParameter2->DeviceObjectExtension->DeviceNode + 28));
      }
      v13 = *((_QWORD *)BugCheckParameter2->DeviceObjectExtension->DeviceNode + 2);
      if ( v13 && *(_WORD *)(v13 + 56) )
      {
        IoAddTriageDumpDataBlock(v13 + 56, (PVOID)2);
        v14 = *((_QWORD *)BugCheckParameter2->DeviceObjectExtension->DeviceNode + 2);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v14 + 64), (PVOID)*(unsigned __int16 *)(v14 + 56));
      }
    }
LABEL_26:
    KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
  }
  *a2 = 0;
  if ( (v5 & 0x10) == 0 )
  {
    return 3221226166LL;
  }
  result = PipSetDevNodeStateFlags(BugCheckParameter2);
  if ( (int)result >= 0 && (_DWORD)result != 255 )
  {
    v7 = *(_DWORD *)(DeviceNode + 300);
    if ( (unsigned int)(v7 - 787) <= 1 )
    {
      PipSetDevNodeProblem(DeviceNode, 54, 0);
      return IopMarkDeviceToBeReset((ULONG_PTR)BugCheckParameter2);
    }
    else if ( v7 == 785 )
    {
      return 259LL;
    }
    else
    {
      result = PnpRequestDeviceRemoval(DeviceNode, 0, 54, 0);
      if ( (int)result >= 0 )
      {
        *a2 = 1;
      }
    }
  }
  return result;
}
