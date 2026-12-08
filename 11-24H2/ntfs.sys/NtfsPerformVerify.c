/*
 * XREFs of NtfsPerformVerify
 * Callers:
 *     NtfsPreRequestProcessingExtend
 * Callees:
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

NTSTATUS __fastcall NtfsPerformVerify(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  BOOLEAN v5; // dl
  PDEVICE_OBJECT DeviceObject; // rcx
  PFILE_OBJECT FileObject; // rsi
  _DEVICE_OBJECT *Flink; // r14
  _DWORD *SystemArgument2; // rax
  NTSTATUS result; // eax
  unsigned __int32 v11; // ebx
  char v12; // al
  NTSTATUS v13; // eax
  char v14; // al
  NTSTATUS v15; // eax
  LARGE_INTEGER Interval; // [rsp+60h] [rbp+8h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 0;
  DeviceObject = CurrentStackLocation->DeviceObject;
  FileObject = CurrentStackLocation->FileObject;
  Flink = (_DEVICE_OBJECT *)DeviceObject[1].DeviceLock.Header.WaitListHead.Blink[1].Flink;
  if ( !*(_BYTE *)(a1 + 28) && !FileObject->FileName.Length )
  {
    v5 = FileObject->RelatedFileObject == 0LL;
  }
  if ( (*((_DWORD *)&DeviceObject[20].Queue.Wcb.1 + 5) & 2) != 0 )
  {
    SystemArgument2 = DeviceObject[19].Dpc.SystemArgument2;
    if ( SystemArgument2 )
    {
      if ( (SystemArgument2[34] & 0x4000) != 0 )
      {
        Interval.QuadPart = -2500000LL;
        KeDelayExecutionThread(0, 0, &Interval);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000054, 0x2318DBu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000054, 0LL, 0LL, 2300123LL);
      }
    }
  }
  result = IoVerifyVolume(Flink, v5);
  v11 = result;
  if ( !*(_BYTE *)(a1 + 28) && !FileObject->RelatedFileObject && (!result || result == STATUS_WRONG_VOLUME) )
  {
    v12 = NtfsStatusDebugFlags;
    a2->IoStatus.Information = 1LL;
    *(_DWORD *)(a1 + 20) = 260;
    if ( v12 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0x104u, 0x2318F6u);
    }
    v13 = FsRtlNormalizeNtstatus(STATUS_REPARSE, STATUS_UNSUCCESSFUL);
    ExRaiseStatus(v13);
  }
  if ( result < 0 )
  {
    if ( (unsigned int)(result + 1073741662) <= 1
      || (unsigned int)(result + 1073741806) <= 2
      || result == STATUS_VERIFY_REQUIRED
      || result == STATUS_IO_TIMEOUT )
    {
      IoSetHardErrorOrVerifyDevice(a2, Flink);
    }
    v14 = NtfsStatusDebugFlags;
    *(_DWORD *)(a1 + 20) = v11;
    if ( v14
      && v11 < 0xFFFFFFED
      && v11 != -1073741802
      && v11 != -1073741807
      && v11 + 2147483643 > 1
      && v11 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v11, 0x231906u);
    }
    v15 = FsRtlNormalizeNtstatus(v11, STATUS_UNSUCCESSFUL);
    ExRaiseStatus(v15);
  }
  return result;
}
