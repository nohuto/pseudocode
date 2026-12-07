/*
 * XREFs of ACPIAssociateWakeInterrupt
 * Callers:
 *     ACPIWakeEmulationEnable
 * Callees:
 *     ACPIConnectWakeInterrupt
 *     ACPIDelayedFreeWakeInterrupt
 *     ACPIDereferenceWakeInterrupt
 *     ACPIFindWakeInterruptForVector
 *     Feature_Independent_Wake_Interrupt__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     OSPowerTryAcquireWakeInterruptChangeStateLock
 *     WPP_RECORDER_SF_qqdq
 */

__int64 __fastcall ACPIAssociateWakeInterrupt(__int64 a1)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v3; // r14
  int v4; // r12d
  KIRQL v5; // si
  unsigned int v6; // ebx
  __int64 v7; // r13
  int v8; // r15d
  __int64 v9; // r9
  __int64 v11; // rbx
  NTSTATUS v12; // edi
  __int64 *v13; // rcx
  int v14; // eax
  PVOID v15; // rax
  __int64 *v16; // rax
  __int64 v17; // rax
  __int64 *v18; // rax
  __int64 v19; // rcx
  int Timeout; // [rsp+20h] [rbp-40h]
  _IO_REPORT_INTERRUPT_ACTIVE_STATE_PARAMETERS Parameters; // [rsp+50h] [rbp-10h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+48h]

  LODWORD(Parameters.ConnectionContext.Generic) = 0;
  *(_QWORD *)&Parameters.Version = 0LL;
  IsEnabledDeviceUsageNoInline = Feature_Independent_Wake_Interrupt__private_IsEnabledDeviceUsageNoInline();
  v3 = *(_QWORD *)(a1 + 16);
  v4 = IsEnabledDeviceUsageNoInline;
  v22 = 0LL;
  v23 = *(_QWORD *)(v3 + 40);
  v5 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  if ( *(_DWORD *)(v3 + 108) )
  {
    v6 = -1073741536;
LABEL_8:
    KeReleaseSpinLock(&AcpiPowerLock, v5);
    return v6;
  }
  v7 = *(_QWORD *)(a1 + 32);
  v8 = *(_DWORD *)(a1 + 24);
  if ( (int)ACPIFindWakeInterruptForVector(v3 & -(__int64)(v4 != 0), v8, v7, &v22) < 0 )
  {
    v15 = ExAllocateFromNPagedLookasideList(&WakeInterruptLookAsideList);
    v11 = (__int64)v15;
    if ( !v15 )
    {
      v12 = STATUS_INSUFFICIENT_RESOURCES;
      KeReleaseSpinLock(&AcpiPowerLock, v5);
      v11 = v22;
      goto LABEL_32;
    }
    memset(v15, 0, 0x60uLL);
    v16 = (__int64 *)(v11 + 16);
    if ( v4 )
    {
      *v16 = a1;
      v17 = v3;
      *(_QWORD *)a1 = v11;
    }
    else
    {
      *(_QWORD *)(v11 + 8) = v11;
      *(_QWORD *)v11 = v11;
      *(_QWORD *)a1 = v16;
      *(_QWORD *)(a1 + 8) = v16;
      *v16 = a1;
      v17 = a1;
    }
    *(_QWORD *)(v11 + 24) = v17;
    *(_DWORD *)(v11 + 32) = v8;
    *(_DWORD *)(v11 + 36) = *(_DWORD *)(a1 + 28);
    *(_QWORD *)(v11 + 40) = v7;
    *(_DWORD *)(v11 + 56) = 0;
    KeInitializeEvent((PRKEVENT)(v11 + 64), SynchronizationEvent, 0);
    *(_DWORD *)(v11 + 88) = 2;
    v18 = (__int64 *)qword_14008C7B8;
    if ( *(__int64 **)qword_14008C7B8 == &AcpiPowerWaitWakeInterruptList )
    {
      *(_QWORD *)v11 = &AcpiPowerWaitWakeInterruptList;
      *(_QWORD *)(v11 + 8) = v18;
      *v18 = v11;
      qword_14008C7B8 = v11;
      v22 = v11;
      goto LABEL_28;
    }
LABEL_26:
    __fastfail(3u);
  }
  if ( v4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqdq(
        WPP_GLOBAL_Control->AutoLogContext,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 24) + 40LL) + 784LL),
        *(_QWORD *)(v22 + 24),
        v9,
        Timeout);
    }
    v6 = -1073741436;
    goto LABEL_8;
  }
  v11 = v22;
  if ( *(_DWORD *)(v22 + 36) == *(_DWORD *)(a1 + 28) )
  {
    *(_DWORD *)(v22 + 88) += 2;
    v13 = *(__int64 **)(v11 + 24);
    if ( *v13 == v11 + 16 )
    {
      *(_QWORD *)a1 = v11 + 16;
      *(_QWORD *)(a1 + 8) = v13;
      *v13 = a1;
      *(_QWORD *)(v11 + 24) = a1;
      if ( *(int *)(v11 + 56) >= 2 )
      {
        if ( !OSPowerTryAcquireWakeInterruptChangeStateLock(v11) )
        {
          KeReleaseSpinLock(&AcpiPowerLock, v5);
          v12 = STATUS_UNSUCCESSFUL;
          goto LABEL_32;
        }
      }
      else
      {
        KeReleaseSpinLock(&AcpiPowerLock, v5);
        KeWaitForSingleObject((PVOID)(v11 + 64), Executive, 0, 0, 0LL);
        v5 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
      }
      v14 = *(_DWORD *)(v11 + 56);
      if ( v14 == 3 )
      {
        KeSetEvent((PRKEVENT)(v11 + 64), 0, 0);
        KeReleaseSpinLock(&AcpiPowerLock, v5);
        v12 = 0;
        goto LABEL_32;
      }
      *(_DWORD *)(v11 + 56) = 0;
      if ( v14 == 4 )
      {
        Parameters.Version = 1;
        Parameters.ConnectionContext.Generic = *(PVOID *)(v11 + 48);
        IoReportInterruptActive(&Parameters);
        v12 = 0;
        goto LABEL_29;
      }
LABEL_28:
      KeReleaseSpinLock(&AcpiPowerLock, v5);
      v12 = ACPIConnectWakeInterrupt(v23, v11);
      v5 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
      if ( v12 < 0 )
      {
        *(_DWORD *)(v11 + 56) = 5;
        goto LABEL_31;
      }
LABEL_29:
      *(_DWORD *)(v11 + 56) = 3;
LABEL_31:
      KeSetEvent((PRKEVENT)(v11 + 64), 0, 0);
      KeReleaseSpinLock(&AcpiPowerLock, v5);
LABEL_32:
      if ( v11 )
      {
        ACPIDereferenceWakeInterrupt(&v22);
        if ( v4 )
        {
          v19 = v3;
        }
        else
        {
          v19 = 0LL;
        }
        ACPIDelayedFreeWakeInterrupt(v19, v8, v7);
      }
      return (unsigned int)v12;
    }
    goto LABEL_26;
  }
  KeReleaseSpinLock(&AcpiPowerLock, v5);
  return (unsigned int)-1073741637;
}
