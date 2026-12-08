/*
 * XREFs of PipProcessEnumeratedChildDevice
 * Callers:
 *     PipEnumerateCompleted
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     ObfDereferenceObject
 *     PipAllocateDeviceNode
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PpDevNodeInsertIntoTree
 *     PpProfileCancelTransitioningDock
 */

void __fastcall PipProcessEnumeratedChildDevice(__int64 a1, PDEVICE_OBJECT a2)
{
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rsi
  __int64 v5; // rsi
  int v6; // edx
  int v7; // eax
  __int64 v8; // rsi
  int v9; // ebp
  struct _DRIVER_OBJECT *DriverObject; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  char *DeviceNode; // rcx
  unsigned __int16 *v13; // rsi
  _WORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // [rsp+58h] [rbp+10h] BYREF

  DeviceObjectExtension = a2->DeviceObjectExtension;
  if ( (DeviceObjectExtension->ExtensionFlags & 2) != 0 )
  {
    IoAddTriageDumpDataBlock((__int64)a2, (PVOID)a2->Size);
    DriverObject = a2->DriverObject;
    if ( DriverObject )
    {
      IoAddTriageDumpDataBlock((__int64)DriverObject, (PVOID)(unsigned int)DriverObject->Size);
      p_DriverName = &a2->DriverObject->DriverName;
      if ( p_DriverName->Length )
      {
        IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2);
        IoAddTriageDumpDataBlock(
          (__int64)a2->DriverObject->DriverName.Buffer,
          (PVOID)a2->DriverObject->DriverName.Length);
      }
    }
    DeviceNode = (char *)a2->DeviceObjectExtension->DeviceNode;
    if ( DeviceNode )
    {
      v13 = (unsigned __int16 *)(DeviceNode + 40);
      IoAddTriageDumpDataBlock((__int64)DeviceNode, (PVOID)0x388);
      if ( *v13 )
      {
        IoAddTriageDumpDataBlock((__int64)v13, (PVOID)2);
        IoAddTriageDumpDataBlock(*((_QWORD *)v13 + 1), (PVOID)*v13);
      }
      v14 = (char *)a2->DeviceObjectExtension->DeviceNode + 56;
      if ( *v14 )
      {
        IoAddTriageDumpDataBlock((__int64)v14, (PVOID)2);
        IoAddTriageDumpDataBlock(
          *((_QWORD *)a2->DeviceObjectExtension->DeviceNode + 8),
          (PVOID)*((unsigned __int16 *)a2->DeviceObjectExtension->DeviceNode + 28));
      }
      v15 = *((_QWORD *)a2->DeviceObjectExtension->DeviceNode + 2);
      if ( v15 && *(_WORD *)(v15 + 56) )
      {
        IoAddTriageDumpDataBlock(v15 + 56, (PVOID)2);
        v16 = *((_QWORD *)a2->DeviceObjectExtension->DeviceNode + 2);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v16 + 64), (PVOID)*(unsigned __int16 *)(v16 + 56));
      }
    }
    KeBugCheckEx(0xCAu, 4uLL, (ULONG_PTR)a2, 0LL, 0LL);
  }
  v5 = (__int64)DeviceObjectExtension->DeviceNode;
  v17 = v5;
  if ( v5 )
  {
    PipSetDevNodeFlags(v5, 0x10u);
    if ( *(_DWORD *)(v5 + 568) == 4 )
    {
      PpProfileCancelTransitioningDock(v5, v6);
    }
    goto LABEL_5;
  }
  v7 = PipAllocateDeviceNode(a2, (__int64)&v17);
  v8 = v17;
  v9 = v7;
  if ( !v17 )
  {
LABEL_5:
    ObfDereferenceObject(a2);
    return;
  }
  PipSetDevNodeFlags(v17, 0x10u);
  a2->Flags |= 0x1000u;
  PpDevNodeInsertIntoTree(a1, v8);
  if ( v9 == -1073740946 )
  {
    PipSetDevNodeProblem(v8, 49, -1073740946);
  }
}
