/*
 * XREFs of ACPIThermalReleaseCoolingInterfaces
 * Callers:
 *     ACPIBusIrpQueryRemoveOrStopDevice
 *     ACPIBusIrpStopDevice
 *     ACPIDispatchIrp
 *     ACPIFanStopDevice
 *     ACPIFilterRemoveNonPresentDevices
 *     ACPIRootIrpQueryRemoveOrStopDevice
 * Callees:
 *     AcpiDiagTraceActiveCoolingConstraint
 *     AcpiDiagTracePassiveCoolingConstraint
 *     ACPIThermalReevaluateConstraints
 */

__int64 __fastcall ACPIThermalReleaseCoolingInterfaces(__int64 a1)
{
  KIRQL v2; // al
  _QWORD *v3; // rdi
  KIRQL v4; // bp
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // r14
  __int64 v9; // rax
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  _KEVENT Event; // [rsp+30h] [rbp-58h] BYREF

  memset(&Event, 0, sizeof(Event));
  v2 = KeAcquireSpinLockRaiseToDpc(&AcpiThermalConstraintLock);
  v3 = *(_QWORD **)(a1 + 656);
  v4 = v2;
  *(_BYTE *)(a1 + 664) = 0;
  if ( v3 )
  {
    *(_QWORD *)(a1 + 656) = 0LL;
    v5 = *v3;
    if ( *(_QWORD **)(*v3 + 8LL) == v3 )
    {
      v6 = (_QWORD *)v3[1];
      if ( (_QWORD *)*v6 == v3 )
      {
        *v6 = v5;
        *(_QWORD *)(v5 + 8) = v6;
        v7 = (_QWORD *)v3[2];
        if ( v7 == v3 + 2 )
        {
LABEL_15:
          ACPIThermalReevaluateConstraints(v3);
          KeInitializeEvent(&Event, SynchronizationEvent, 0);
          v3[7] = &Event;
          KeReleaseSpinLock(&AcpiThermalConstraintLock, v4);
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          PoDeleteThermalRequest((PVOID)v3[8]);
          IoFreeWorkItem((PIO_WORKITEM)v3[6]);
          ExFreePoolWithTag(v3, 'TpcA');
          return 0LL;
        }
        while ( 1 )
        {
          v8 = (_QWORD *)*v7;
          if ( *((_BYTE *)v7 + 36) )
          {
            if ( *((_BYTE *)v7 + 37) != 100 )
            {
              AcpiDiagTracePassiveCoolingConstraint(v7[2], v7[3], 0, 100);
            }
          }
          else if ( *((_BYTE *)v7 + 39) )
          {
            AcpiDiagTraceActiveCoolingConstraint(v7[2], v7[3], 0, 0);
          }
          v7[3] = 0LL;
          v9 = *v7;
          if ( *(_QWORD **)(*v7 + 8LL) != v7 )
          {
            break;
          }
          v10 = (_QWORD *)v7[1];
          if ( (_QWORD *)*v10 != v7 )
          {
            break;
          }
          *v10 = v9;
          *(_QWORD *)(v9 + 8) = v10;
          v11 = (_QWORD *)qword_14008C858;
          if ( *(__int64 **)qword_14008C858 != &AcpiThermalUnclaimedConstraintList )
          {
            break;
          }
          v7[1] = qword_14008C858;
          v12 = v7;
          v7 = v8;
          *v12 = &AcpiThermalUnclaimedConstraintList;
          *v11 = v12;
          qword_14008C858 = (__int64)v12;
          if ( v8 == v3 + 2 )
          {
            goto LABEL_15;
          }
        }
      }
    }
    __fastfail(3u);
  }
  KeReleaseSpinLock(&AcpiThermalConstraintLock, v2);
  return 0LL;
}
