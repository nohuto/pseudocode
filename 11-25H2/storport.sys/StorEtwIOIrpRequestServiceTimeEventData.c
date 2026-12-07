/*
 * XREFs of StorEtwIOIrpRequestServiceTimeEventData
 * Callers:
 *     RaidUnitCompleteIrpRequest
 *     StorPortNotification
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0xpuupuuuuuqxx_EtwWriteTransfer
 */

NTSTATUS __fastcall StorEtwIOIrpRequestServiceTimeEventData(PIRP Irp, char a2, unsigned __int64 a3)
{
  char v6; // r14
  unsigned int Length; // r12d
  LARGE_INTEGER v8; // rax
  unsigned __int64 v9; // r8
  NTSTATUS result; // eax
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  _BYTE *DeviceExtension; // rsi
  const EVENT_DESCRIPTOR *v13; // rdx
  char v14; // [rsp+48h] [rbp-51h]
  char v15; // [rsp+50h] [rbp-49h]
  char v16; // [rsp+58h] [rbp-41h]
  unsigned int v17; // [rsp+68h] [rbp-31h]
  unsigned __int64 v18; // [rsp+78h] [rbp-21h]
  unsigned __int64 QpcTimeStamp; // [rsp+80h] [rbp-19h] BYREF
  _LIST_ENTRY *Flink; // [rsp+88h] [rbp-11h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp-9h] BYREF
  PVOID IoAttributionHandle; // [rsp+98h] [rbp-1h] BYREF
  GUID Guid; // [rsp+A0h] [rbp+7h] BYREF

  QpcTimeStamp = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  IoAttributionHandle = 0LL;
  v6 = 0;
  Length = 0;
  Guid = 0LL;
  if ( !a2 )
  {
    Flink = Irp->Tail.Overlay.ListEntry.Flink;
    if ( IoGetIoAttributionHandle(Irp, &IoAttributionHandle) < 0 )
    {
      if ( UseQPCTime )
      {
        v8 = KeQueryPerformanceCounter(&PerformanceFrequency);
      }
      else
      {
        v8.QuadPart = KeQueryUnbiasedInterruptTime();
      }
      QpcTimeStamp = v8.QuadPart;
      if ( v8.QuadPart <= 0 || v8.QuadPart >= (__int64)Flink )
      {
        v9 = v8.QuadPart - (_QWORD)Flink;
      }
      else
      {
        v9 = v8.QuadPart - (_QWORD)Flink - 1;
      }
      if ( UseQPCTime )
      {
        a3 = 0LL;
        if ( PerformanceFrequency.QuadPart && v9 )
        {
          a3 = 10000
             * (1000 * (v9 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart)
             / PerformanceFrequency.QuadPart
             + 10000
             * (1000 * (v9 / PerformanceFrequency.QuadPart)
              + 1000 * (v9 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart);
        }
      }
      else
      {
        a3 = v9;
      }
    }
    else
    {
      QpcTimeStamp = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      a3 = QpcTimeStamp - (_QWORD)Flink;
    }
  }
  result = StorRequestThresholdTime;
  if ( StorRequestThresholdTime && a3 < StorRequestThresholdTime )
  {
    return result;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  DeviceExtension = CurrentStackLocation->DeviceObject->DeviceExtension;
  result = IoGetActivityIdIrp(Irp, &Guid);
  if ( CurrentStackLocation->MajorFunction == 3 )
  {
    v6 = 40;
  }
  else
  {
    if ( CurrentStackLocation->MajorFunction != 4 )
    {
      if ( CurrentStackLocation->MajorFunction == 9 )
      {
        v6 = 53;
      }
      goto LABEL_25;
    }
    v6 = 42;
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
LABEL_25:
  if ( a2 )
  {
    if ( (byte_140176511 & 1) == 0 )
    {
      return result;
    }
    v18 = a3;
    v17 = Length;
    v16 = DeviceExtension[106];
    v15 = DeviceExtension[105];
    v14 = DeviceExtension[104];
    v13 = (const EVENT_DESCRIPTOR *)&EventIOPerformanceMeasurementTarget;
  }
  else
  {
    if ( (byte_140176511 & 1) == 0 )
    {
      return result;
    }
    v18 = a3;
    v17 = Length;
    v16 = DeviceExtension[106];
    v15 = DeviceExtension[105];
    v14 = DeviceExtension[104];
    v13 = (const EVENT_DESCRIPTOR *)&EventIOPerformanceMeasurement;
  }
  return McTemplateK0xpuupuuuuuqxx_EtwWriteTransfer(
           0LL,
           v13,
           &Guid,
           a3,
           Irp,
           v6,
           1,
           Irp,
           *(_BYTE *)(*((_QWORD *)DeviceExtension + 3) + 56LL),
           v14,
           v15,
           v16,
           0,
           v17,
           0LL,
           v18,
           QpcTimeStamp);
}
