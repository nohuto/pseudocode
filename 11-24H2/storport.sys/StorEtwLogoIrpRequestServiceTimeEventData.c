/*
 * XREFs of StorEtwLogoIrpRequestServiceTimeEventData
 * Callers:
 *     RaidUnitCompleteIrpRequest
 *     StorPortNotification
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0uuuuxqbr5uppxxx_EtwWriteTransfer
 */

NTSTATUS __fastcall StorEtwLogoIrpRequestServiceTimeEventData(PIRP Irp, char a2, char a3)
{
  unsigned __int64 v6; // rbx
  LARGE_INTEGER v7; // rax
  unsigned __int64 v8; // r8
  _BYTE *DeviceExtension; // rsi
  NTSTATUS result; // eax
  __int64 v11; // rcx
  char v12; // dl
  char v13; // r8
  unsigned __int64 QpcTimeStamp; // [rsp+80h] [rbp-9h] BYREF
  _LIST_ENTRY *Flink; // [rsp+88h] [rbp-1h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp+7h] BYREF
  PVOID IoAttributionHandle; // [rsp+98h] [rbp+Fh] BYREF
  GUID Guid; // [rsp+A0h] [rbp+17h] BYREF

  QpcTimeStamp = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  IoAttributionHandle = 0LL;
  LOBYTE(v6) = 0;
  Guid = 0LL;
  if ( !a2 )
  {
    Flink = Irp->Tail.Overlay.ListEntry.Flink;
    if ( IoGetIoAttributionHandle(Irp, &IoAttributionHandle) < 0 )
    {
      if ( UseQPCTime )
      {
        v7 = KeQueryPerformanceCounter(&PerformanceFrequency);
      }
      else
      {
        v7.QuadPart = KeQueryUnbiasedInterruptTime();
      }
      QpcTimeStamp = v7.QuadPart;
      if ( v7.QuadPart <= 0 || v7.QuadPart >= (__int64)Flink )
      {
        v8 = v7.QuadPart - (_QWORD)Flink;
      }
      else
      {
        v8 = v7.QuadPart - (_QWORD)Flink - 1;
      }
      if ( UseQPCTime )
      {
        if ( PerformanceFrequency.QuadPart && v8 )
        {
          v6 = 10000
             * (1000 * (v8 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart)
             / PerformanceFrequency.QuadPart
             + 10000
             * (1000 * (v8 / PerformanceFrequency.QuadPart)
              + 1000 * (v8 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart);
        }
      }
      else
      {
        LOBYTE(v6) = v8;
      }
    }
    else
    {
      QpcTimeStamp = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      LOBYTE(v6) = QpcTimeStamp - (_BYTE)Flink;
    }
  }
  DeviceExtension = Irp->Tail.Overlay.CurrentStackLocation->DeviceObject->DeviceExtension;
  result = IoGetActivityIdIrp(Irp, &Guid);
  LOBYTE(v11) = DeviceExtension[104];
  v12 = DeviceExtension[105];
  v13 = DeviceExtension[106];
  if ( a2 )
  {
    if ( (byte_140176523 & 2) != 0 )
    {
      return McTemplateK0uuuuxqbr5uppxxx_EtwWriteTransfer(
               v11,
               &EventLogoPerformanceMeasurementTarget,
               &Guid,
               *(_BYTE *)(*((_QWORD *)DeviceExtension + 3) + 56LL),
               v11,
               v12,
               v13,
               a3,
               0,
               0LL,
               1,
               (char)Irp,
               (char)Irp,
               0,
               0,
               0);
    }
  }
  else if ( (byte_140176523 & 2) != 0 )
  {
    return McTemplateK0uuuuxqbr5uppxxx_EtwWriteTransfer(
             v11,
             &EventLogoPerformanceMeasurement,
             &Guid,
             *(_BYTE *)(*((_QWORD *)DeviceExtension + 3) + 56LL),
             v11,
             v12,
             v13,
             v6,
             0,
             0LL,
             1,
             (char)Irp,
             (char)Irp,
             0,
             v6,
             v6);
  }
  return result;
}
