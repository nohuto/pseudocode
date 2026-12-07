/*
 * XREFs of DpiPdoSetMonitorDriverInterfaceStateWorker
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DpiPdoSetMonitorDriverInterfaceStateWorker(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  PDEVICE_OBJECT *v4; // rbx
  __int64 v5; // rax
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v7; // rax
  _IRP *v8; // rsi
  NTSTATUS Status; // eax
  NTSTATUS v10; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  _KEVENT Object; // [rsp+60h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Object, NotificationEvent, 0);
  while ( 1 )
  {
    KeWaitForSingleObject(&stru_14016D2F8, Executive, 0, 0, 0LL);
    v4 = (PDEVICE_OBJECT *)qword_14016D330;
    if ( (__int64 *)qword_14016D330 == &qword_14016D330 )
    {
      v4 = 0LL;
      byte_14016D2F0 = 0;
    }
    else
    {
      if ( *(__int64 **)(qword_14016D330 + 8) != &qword_14016D330
        || (v5 = *(_QWORD *)qword_14016D330, *(_QWORD *)(*(_QWORD *)qword_14016D330 + 8LL) != qword_14016D330) )
      {
        __fastfail(3u);
      }
      qword_14016D330 = *(_QWORD *)qword_14016D330;
      *(_QWORD *)(v5 + 8) = &qword_14016D330;
    }
    KeReleaseMutex(&stru_14016D2F8, 0);
    if ( !v4 )
    {
      break;
    }
    AttachedDeviceReference = IoGetAttachedDeviceReference(v4[2]);
    if ( !AttachedDeviceReference )
    {
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 4362;
      goto LABEL_19;
    }
    v7 = IoBuildDeviceIoControlRequest(
           0x232437u,
           AttachedDeviceReference,
           v4 + 3,
           1u,
           0LL,
           0,
           1u,
           &Object,
           &IoStatusBlock);
    v8 = v7;
    if ( v7 )
    {
      v7->IoStatus.Status = STATUS_NOT_SUPPORTED;
      KeClearEvent(&Object);
      Status = IofCallDriver(AttachedDeviceReference, v8);
      if ( Status != STATUS_PENDING )
      {
        goto LABEL_16;
      }
      v10 = KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      if ( !v10 )
      {
        Status = IoStatusBlock.Status;
LABEL_16:
        if ( Status < 0 )
        {
          WdLogSingleEntry1(2LL, Status);
          WdLogGlobalForLineNumber = 4418;
        }
        goto LABEL_18;
      }
      WdLogSingleEntry1(2LL, v10);
      WdLogGlobalForLineNumber = 4406;
    }
    else
    {
      WdLogSingleEntry1(6LL, -1073741670LL);
      WdLogGlobalForLineNumber = 4386;
    }
LABEL_18:
    ObfDereferenceObject(AttachedDeviceReference);
LABEL_19:
    ObfDereferenceObject(v4[2]);
    ExFreePoolWithTag(v4, 0);
  }
  IoFreeWorkItem(IoWorkItem);
}
