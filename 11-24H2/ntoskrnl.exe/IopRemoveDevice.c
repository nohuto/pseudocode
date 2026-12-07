/*
 * XREFs of IopRemoveDevice
 * Callers:
 *     PnpCancelRemoveLockedDeviceNode
 *     PnpDisableDevice
 *     PnpQueryRemoveLockedDeviceNode
 *     PnpRemoveLockedDeviceNode
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     IopDecDisableableDepends
 *     IopDecrementDeviceObjectHandleCount
 *     IopInvalidateVolumesForDevice
 *     IopSynchronousCall
 *     IopUncacheInterfaceInformation
 *     memset_0
 *     ObfDereferenceObject
 *     PipClearDevNodeFlags
 *     PipClearDevNodeUserFlags
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PiSwProcessParentRemoveIrp
 *     PiSwStopDestroy
 *     PnpFindMountableDevice
 *     PnpLockMountableDevice
 *     PnpMarkDeviceForRemove
 *     PnpUnlockMountableDevice
 *     PoFxAbandonDevice
 */

__int64 __fastcall IopRemoveDevice(PDEVICE_OBJECT DeviceObject, int a2)
{
  int v2; // r15d
  PVOID DeviceNode; // rsi
  PDEVICE_OBJECT v6; // rbp
  __int64 v7; // rcx
  int v8; // r14d
  void *v10; // rbp
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  __int128 v13; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v14[80]; // [rsp+40h] [rbp-68h] BYREF
  PVOID P; // [rsp+B0h] [rbp+8h] BYREF

  v2 = 0;
  v13 = 0LL;
  if ( DeviceObject )
  {
    DeviceNode = DeviceObject->DeviceObjectExtension->DeviceNode;
  }
  else
  {
    DeviceNode = 0LL;
  }
  P = 0LL;
  PiPnpRtlBeginOperation((__int64 **)&P);
  if ( a2 == 2 )
  {
    IopUncacheInterfaceInformation((__int64)DeviceObject, 1);
  }
  memset_0(v14, 0, 0x48uLL);
  v14[0] = 27;
  v14[1] = a2;
  if ( PnpFindMountableDevice((__int64)DeviceObject) )
  {
    v2 = 1;
    PnpLockMountableDevice(DeviceObject);
    v6 = (PDEVICE_OBJECT)PnpMarkDeviceForRemove((ULONG_PTR)DeviceObject, 1, (ULONG_PTR *)&v13);
    PnpUnlockMountableDevice((__int64)DeviceObject);
  }
  else
  {
    v6 = DeviceObject;
  }
  if ( a2 == 2 || a2 == 23 )
  {
    if ( (*((_DWORD *)DeviceNode + 100) & 8) != 0 )
    {
      PipClearDevNodeUserFlags((__int64)DeviceNode, 8);
      IopDecDisableableDepends((__int64)DeviceNode);
    }
    if ( a2 == 2 )
    {
      PiSwProcessParentRemoveIrp((__int64)DeviceObject);
      PiSwStopDestroy(v7, *((const WCHAR **)DeviceNode + 6), *((_QWORD *)DeviceNode + 4));
    }
  }
  v8 = IopSynchronousCall(v6, (__int64)v14, STATUS_NOT_SUPPORTED, 0LL, 0LL);
  if ( v2 )
  {
    PnpLockMountableDevice(DeviceObject);
    if ( (unsigned int)(a2 - 2) <= 1 )
    {
      PnpMarkDeviceForRemove((ULONG_PTR)DeviceObject, 0, (ULONG_PTR *)&v13);
    }
    v10 = (void *)*((_QWORD *)&v13 + 1);
    if ( *((_QWORD *)&v13 + 1) )
    {
      IopDecrementDeviceObjectHandleCount(*((ULONG_PTR *)&v13 + 1));
      ObfDereferenceObject(v10);
    }
    PnpUnlockMountableDevice((__int64)DeviceObject);
    if ( (a2 != 1 || v8 < 0) && a2 != 23 )
    {
LABEL_14:
      if ( a2 != 2 )
      {
        goto LABEL_15;
      }
      goto LABEL_27;
    }
    v8 = IopInvalidateVolumesForDevice(DeviceObject);
  }
  if ( a2 != 23 )
  {
    goto LABEL_14;
  }
LABEL_27:
  PoFxAbandonDevice((__int64)DeviceNode);
  *((_DWORD *)DeviceNode + 39) = 0;
  if ( a2 == 2 )
  {
    PipClearDevNodeFlags((__int64)DeviceNode, 4104);
    v11 = *((_QWORD *)DeviceNode + 81);
    if ( v11 )
    {
      if ( (v11 & 1) != 0 )
      {
        v12 = v11 & 0xFFFFFFFFFFFFFFFEuLL;
        *((_QWORD *)DeviceNode + 81) = v12;
        --*(_DWORD *)(v12 + 656);
      }
    }
  }
LABEL_15:
  if ( P )
  {
    PiPnpRtlEndOperation((PVOID **)P);
  }
  return (unsigned int)v8;
}
