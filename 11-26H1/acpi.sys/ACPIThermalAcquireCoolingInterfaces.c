/*
 * XREFs of ACPIThermalAcquireCoolingInterfaces
 * Callers:
 *     ACPIBusIrpCancelRemoveOrStopDevice
 *     ACPIFanStartDevice
 *     ACPIInitStartDevice
 *     ACPIProcessorStartDeviceWorker
 *     ACPIRootIrpCancelRemoveOrStopDevice
 *     ACPIThermalStartDevice
 * Callees:
 *     ACPIThermalAssocaiteConstraint
 *     ACPIThermalQueryCoolingInterfaces
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 */

__int64 __fastcall ACPIThermalAcquireCoolingInterfaces(__int64 a1)
{
  KIRQL v2; // al
  __int64 *v3; // rdi
  KIRQL v4; // r14
  char v5; // bp
  volatile signed __int32 *v6; // rbx
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 *v9; // rcx
  int v10; // eax
  KIRQL v11; // al
  __int64 *v12; // rdi
  KIRQL v13; // bp
  __int64 v14; // rdx
  _BYTE *v15; // rcx
  __int64 v16; // r14
  int v17; // eax
  HANDLE hHeap; // [rsp+60h] [rbp+8h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc(&AcpiThermalConstraintLock);
  *(_BYTE *)(a1 + 664) = 1;
  v3 = (__int64 *)AcpiThermalUnclaimedConstraintList;
  v4 = v2;
  v5 = 0;
LABEL_2:
  v6 = 0LL;
  while ( v3 != &AcpiThermalUnclaimedConstraintList )
  {
    v8 = v3[2];
    v9 = v3;
    hHeap = 0LL;
    v3 = (__int64 *)*v3;
    v10 = AMLIGetNameSpaceObject((_BYTE *)v9 + 40, *(__int64 **)(v8 + 760), &hHeap, 0);
    v6 = (volatile signed __int32 *)hHeap;
    if ( v10 >= 0 && hHeap )
    {
      if ( *(_QWORD *)(*(_QWORD *)hHeap + 104LL) == a1 )
      {
        v5 = 1;
        break;
      }
      AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
      goto LABEL_2;
    }
  }
  if ( v6 )
  {
    AMLIDereferenceHandleEx(v6);
    v6 = 0LL;
  }
  KeReleaseSpinLock(&AcpiThermalConstraintLock, v4);
  if ( !v5 )
  {
    return 3221225659LL;
  }
  result = ACPIThermalQueryCoolingInterfaces(a1);
  if ( (int)result >= 0 )
  {
    v11 = KeAcquireSpinLockRaiseToDpc(&AcpiThermalConstraintLock);
    v12 = (__int64 *)AcpiThermalUnclaimedConstraintList;
    v13 = v11;
    while ( v12 != &AcpiThermalUnclaimedConstraintList )
    {
      v14 = v12[2];
      v15 = v12 + 5;
      v16 = (__int64)(v12 - 2);
      hHeap = 0LL;
      v12 = (__int64 *)*v12;
      v17 = AMLIGetNameSpaceObject(v15, *(__int64 **)(v14 + 760), &hHeap, 0);
      v6 = (volatile signed __int32 *)hHeap;
      if ( v17 >= 0 && hHeap )
      {
        if ( *(_QWORD *)(*(_QWORD *)hHeap + 104LL) == a1 )
        {
          ACPIThermalAssocaiteConstraint(a1, v16);
        }
        else
        {
          AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
          v6 = 0LL;
        }
      }
    }
    if ( v6 )
    {
      AMLIDereferenceHandleEx(v6);
    }
    KeReleaseSpinLock(&AcpiThermalConstraintLock, v13);
    return 0LL;
  }
  return result;
}
