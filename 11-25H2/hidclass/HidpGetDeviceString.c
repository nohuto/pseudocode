/*
 * XREFs of HidpGetDeviceString @ 0x18000A7FC
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x180007A30 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     HidpFdoResumeIdleForIo @ 0x180004B20 (HidpFdoResumeIdleForIo.c)
 *     HidpCallDriver @ 0x18000A930 (HidpCallDriver.c)
 */

__int64 __fastcall HidpGetDeviceString(__int64 a1, _IRP *a2, unsigned __int16 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  _MDL *MdlAddress; // rcx
  PVOID MappedSystemVa; // rax
  __int64 v9; // rcx
  _IO_STACK_LOCATION *v10; // rdx
  __int64 v11; // rax
  unsigned int v12; // edi

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MdlAddress = a2->MdlAddress;
  MappedSystemVa = 0LL;
  if ( MdlAddress )
  {
    if ( (MdlAddress->MdlFlags & 5) != 0 )
      MappedSystemVa = MdlAddress->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u);
  }
  a2->UserBuffer = MappedSystemVa;
  if ( MappedSystemVa )
  {
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 720915;
    CurrentStackLocation[-1].Parameters.Read.Length = CurrentStackLocation->Parameters.Read.Length;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = (_NAMED_PIPE_CREATE_PARAMETERS *)((unsigned int)a3
                                                                                                + 67698688);
    v9 = *(_QWORD *)a1;
    v10 = a2->Tail.Overlay.CurrentStackLocation;
    v11 = *(_QWORD *)(*(_QWORD *)a1 + 64LL) + 32LL;
    v10[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HidpAsynchronousCallCompletion;
    v10[-1].Context = (void *)v11;
    v10[-1].Control = -32;
    return (unsigned int)HidpCallDriver(v9, a2);
  }
  else
  {
    v12 = -1073741592;
    a2->IoStatus.Status = -1073741592;
    IofCompleteRequest(a2, 0);
    HidpFdoResumeIdleForIo(a1, (__int64)a2);
  }
  return v12;
}
