/*
 * XREFs of ACPIProcessorContainerGetLpiStatesIoctl
 * Callers:
 *     ACPIProcessorDeviceControl
 * Callees:
 *     ACPIProcessorContainerComputeIoctlPayloadSize
 *     ACPIProcessorContainerEvaluateLpiObjects
 *     ACPIProcessorContainerFillIoctlBuffer
 */

__int64 __fastcall ACPIProcessorContainerGetLpiStatesIoctl(PIRP Irp, __int64 a2)
{
  KIRQL v4; // al
  KIRQL v5; // r14
  int v6; // ebx
  _IRP *MasterIrp; // r8
  int v8; // eax
  unsigned int v10; // [rsp+60h] [rbp+30h] BYREF
  int v11; // [rsp+68h] [rbp+38h] BYREF
  int v12; // [rsp+70h] [rbp+40h] BYREF

  v12 = 0;
  v11 = 0;
  v10 = 0;
  v4 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  Irp->IoStatus.Information = 0LL;
  v5 = v4;
  if ( *(_DWORD *)(a2 + 8) >= 0x20u )
  {
    if ( !AcpiProcessorContainerHierarchyLocked )
    {
      AcpiProcessorContainerHierarchyLocked = 1;
      KeReleaseSpinLock(&AcpiDeviceTreeLock, v4);
      v11 = 0;
      v6 = ACPIProcessorContainerEvaluateLpiObjects((_QWORD **)&AcpiProcessorContainerRootList, &v11);
      v5 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
      if ( v6 < 0 )
      {
        goto LABEL_13;
      }
      AcpiProcessorContainerHierarchyEvaluated = 1;
    }
    if ( AcpiProcessorContainerHierarchyEvaluated )
    {
      v10 = 24 * AcpiProcessorContainerCount + 8;
      v6 = ACPIProcessorContainerComputeIoctlPayloadSize(&AcpiProcessorContainerRootList, &v10);
      if ( v6 >= 0 )
      {
        MasterIrp = Irp->AssociatedIrp.MasterIrp;
        *(_DWORD *)&MasterIrp->Type = v10;
        if ( *(_DWORD *)(a2 + 8) >= v10 )
        {
          v8 = AcpiProcessorContainerCount;
          *(_DWORD *)&MasterIrp->AllocationProcessorNumber = AcpiProcessorContainerCount;
          v12 = 24 * v8 + 8;
          v6 = ACPIProcessorContainerFillIoctlBuffer(
                 (__int64 **)&AcpiProcessorContainerRootList,
                 -1,
                 (__int64)MasterIrp,
                 &v12,
                 *(_DWORD *)(a2 + 8));
          if ( v6 >= 0 )
          {
            Irp->IoStatus.Information = v10;
          }
        }
        else
        {
          Irp->IoStatus.Information = 4LL;
          v6 = -2147483643;
        }
      }
    }
    else
    {
      v6 = -1073741823;
    }
  }
  else
  {
    v6 = -1073741789;
  }
LABEL_13:
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v5);
  Irp->IoStatus.Status = v6;
  IofCompleteRequest(Irp, 0);
  return (unsigned int)v6;
}
