/*
 * XREFs of PoFxSetTargetDripsDevicePowerState
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     PopFxDereferenceDevice
 *     PopFxTryReferenceDevice
 *     PopPepGetMinimumDevicePowerState
 *     RtlInitUnicodeString
 */

NTSTATUS PoFxSetTargetDripsDevicePowerState(POHANDLE Handle, DEVICE_POWER_STATE TargetState)
{
  char v4; // r15
  NTSTATUS v6; // ebx
  LONG *v7; // rcx
  _WORK_QUEUE_ITEM *Pool2; // rax
  unsigned __int16 *v10; // r8
  int v11; // [rsp+30h] [rbp-79h] BYREF
  DEVICE_POWER_STATE v12; // [rsp+34h] [rbp-75h] BYREF
  NTSTATUS v13; // [rsp+38h] [rbp-71h] BYREF
  DEVICE_POWER_STATE v14; // [rsp+3Ch] [rbp-6Dh] BYREF
  __int64 v15; // [rsp+40h] [rbp-69h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+60h] [rbp-49h] BYREF
  _DWORD *v18; // [rsp+80h] [rbp-29h]
  __int64 v19; // [rsp+88h] [rbp-21h]
  __int64 v20; // [rsp+90h] [rbp-19h]
  _DWORD v21[2]; // [rsp+98h] [rbp-11h] BYREF
  DEVICE_POWER_STATE *v22; // [rsp+A0h] [rbp-9h]
  __int64 v23; // [rsp+A8h] [rbp-1h]
  NTSTATUS *v24; // [rsp+B0h] [rbp+7h]
  __int64 v25; // [rsp+B8h] [rbp+Fh]
  __int64 *v26; // [rsp+C0h] [rbp+17h]
  __int64 v27; // [rsp+C8h] [rbp+1Fh]

  v11 = 0;
  v12 = PowerDeviceUnspecified;
  DestinationString = 0LL;
  if ( !PopFxBasicAccountingDisabled )
  {
    v6 = STATUS_NOT_SUPPORTED;
    goto LABEL_14;
  }
  if ( TargetState == PowerDeviceD0 || TargetState > PowerDeviceD3 )
  {
    goto LABEL_15;
  }
  v4 = dword_140E28040;
  if ( dword_140E28040 == -1 )
  {
    v6 = STATUS_UNSUCCESSFUL;
    goto LABEL_14;
  }
  if ( !Handle )
  {
LABEL_15:
    v6 = STATUS_INVALID_PARAMETER;
    goto LABEL_14;
  }
  v6 = PopFxTryReferenceDevice((__int64)Handle, 2);
  if ( v6 >= 0 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)Handle + 216, 0, 0) & 0x10) != 0 )
    {
      v7 = (LONG *)*((_QWORD *)Handle + 7);
      if ( v7 )
      {
        if ( PopPepGetMinimumDevicePowerState(v7, v4, 1, &v11, &v12) )
        {
          if ( TargetState == PowerDeviceUnspecified && v11 == v12 || TargetState == v11 )
          {
            v6 = 0;
            goto LABEL_16;
          }
          if ( v12 <= PowerDeviceD0 || TargetState == PowerDeviceUnspecified || TargetState > v12 )
          {
            Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'MXFP');
            if ( Pool2 )
            {
              Pool2->List.Blink = &Pool2->List;
              Pool2->List.Flink = &Pool2->List;
              Pool2->WorkerRoutine = (void (__fastcall *)(void *))Handle;
              LODWORD(Pool2->Parameter) = TargetState;
              Pool2[1].WorkerRoutine = (void (__fastcall *)(void *))PopFxUpdateVetoMaskWork;
              Pool2[1].Parameter = Pool2;
              Pool2[1].List.Flink = 0LL;
              ExQueueWorkItem(Pool2 + 1, DelayedWorkQueue);
              return v6;
            }
            v6 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_16:
            PopFxDereferenceDevice((__int64)Handle, 2);
            if ( v6 >= 0 )
            {
              return v6;
            }
            goto LABEL_14;
          }
        }
      }
    }
    v6 = STATUS_UNSUCCESSFUL;
    goto LABEL_16;
  }
LABEL_14:
  RtlInitUnicodeString(&DestinationString, &word_140B02D10);
  if ( (unsigned int)dword_140E07710 > 5 && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
  {
    v19 = 2LL;
    v18 = v21;
    v20 = *((_QWORD *)v10 + 1);
    v21[0] = *v10;
    v22 = &v14;
    v24 = &v13;
    v26 = &v15;
    v21[1] = 0;
    v14 = TargetState;
    v23 = 4LL;
    v13 = v6;
    v25 = 4LL;
    v15 = 0x1000000LL;
    v27 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07710, (unsigned __int8 *)byte_1400491AB, 0LL, 0LL, 7u, &v17);
  }
  return v6;
}
