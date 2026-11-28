/*
 * XREFs of HidpIrpMajorDefault @ 0x18000B0C4
 * Callers:
 *     HidpMajorHandler @ 0x180005EE0 (HidpMajorHandler.c)
 *     HidpIrpMajorSystemControl @ 0x1800408A0 (HidpIrpMajorSystemControl.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqqc @ 0x180004050 (WPP_RECORDER_AND_TRACE_SF_qdqqc.c)
 *     HidpCallDriver @ 0x18000A930 (HidpCallDriver.c)
 *     GetFdoExtension @ 0x18000B290 (GetFdoExtension.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqc @ 0x180021644 (WPP_RECORDER_AND_TRACE_SF_qqc.c)
 */

__int64 __fastcall HidpIrpMajorDefault(__int64 a1, _IRP *a2, __int64 a3)
{
  int v4; // edx
  __int64 *FdoExtension; // rdi
  __int64 v6; // rcx
  char v7; // dl
  char v8; // cl
  unsigned int Status; // edi
  PDEVICE_OBJECT *v10; // r8
  char v11; // r10
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v14; // [rsp+28h] [rbp-50h]

  FdoExtension = (__int64 *)GetFdoExtension(a1, a2, a3, a1);
  if ( *(_BYTE *)(v6 + 24) )
  {
    v7 = 1;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
      || (v8 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
    {
      v8 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      v7 = 0;
    if ( v8 || v7 )
      WPP_RECORDER_AND_TRACE_SF_qdqqc(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v8,
        v7,
        FdoExtension[84],
        5u,
        v14,
        0x12u,
        (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids);
    Status = a2->IoStatus.Status;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    v10 = &WPP_GLOBAL_Control;
    LOBYTE(v4) = 1;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
      || (v11 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
    {
      v11 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      LOBYTE(v4) = 0;
    if ( v11 || (_BYTE)v4 )
    {
      LOBYTE(v10) = v4;
      LOBYTE(v4) = v11;
      WPP_RECORDER_AND_TRACE_SF_qqc(WPP_GLOBAL_Control->AttachedDevice, v4, (_DWORD)v10, FdoExtension[84], 5);
    }
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    return (unsigned int)HidpCallDriver(*FdoExtension, (ULONG_PTR)a2);
  }
  return Status;
}
