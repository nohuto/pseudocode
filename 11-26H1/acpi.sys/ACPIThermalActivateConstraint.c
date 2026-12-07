/*
 * XREFs of ACPIThermalActivateConstraint
 * Callers:
 *     ACPIThermalBuildConstraints
 * Callees:
 *     ACPIInternalDecrementIrpReferenceCount
 *     ACPIThermalAssocaiteConstraint
 *     ACPIThermalQueryCoolingInterfaces
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 */

void __fastcall ACPIThermalActivateConstraint(__int64 a1)
{
  __int64 v2; // rbx
  KIRQL v3; // al
  __int64 *v4; // rcx
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  volatile signed __int32 *v8; // rsi
  KIRQL v9; // al
  __int64 v10; // rbx
  KIRQL v11; // bp
  HANDLE hHeap; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 200LL);
  v3 = KeAcquireSpinLockRaiseToDpc(&AcpiThermalConstraintLock);
  v4 = *(__int64 **)(v2 + 184);
  if ( *v4 != v2 + 176
    || (*(_QWORD *)a1 = v2 + 176,
        *(_QWORD *)(a1 + 8) = v4,
        *v4 = a1,
        *(_QWORD *)(v2 + 184) = a1,
        v5 = (_QWORD *)qword_14008C858,
        *(__int64 **)qword_14008C858 != &AcpiThermalUnclaimedConstraintList) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 24) = qword_14008C858;
  *(_QWORD *)(a1 + 16) = &AcpiThermalUnclaimedConstraintList;
  *v5 = a1 + 16;
  qword_14008C858 = a1 + 16;
  KeReleaseSpinLock(&AcpiThermalConstraintLock, v3);
  v6 = *(_QWORD *)(a1 + 32);
  hHeap = 0LL;
  v7 = AMLIGetNameSpaceObject((_BYTE *)(a1 + 56), *(__int64 **)(v6 + 760), &hHeap, 0);
  v8 = (volatile signed __int32 *)hHeap;
  if ( v7 >= 0 )
  {
    if ( !hHeap )
    {
      return;
    }
    v9 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
    v10 = *(_QWORD *)(*(_QWORD *)v8 + 104LL);
    if ( !v10 || (*(_BYTE *)(v10 + 8) & 4) != 0 )
    {
      KeReleaseSpinLock(&AcpiDeviceTreeLock, v9);
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 728));
      KeReleaseSpinLock(&AcpiDeviceTreeLock, v9);
      ACPIThermalQueryCoolingInterfaces(v10);
      v11 = KeAcquireSpinLockRaiseToDpc(&AcpiThermalConstraintLock);
      if ( *(_QWORD *)(v10 + 656) )
      {
        ACPIThermalAssocaiteConstraint(v10, a1);
      }
      KeReleaseSpinLock(&AcpiThermalConstraintLock, v11);
      ACPIInternalDecrementIrpReferenceCount(v10);
    }
  }
  if ( v8 )
  {
    AMLIDereferenceHandleEx(v8);
  }
}
