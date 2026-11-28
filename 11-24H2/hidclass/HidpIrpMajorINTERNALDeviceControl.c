/*
 * XREFs of HidpIrpMajorINTERNALDeviceControl @ 0x1800208F8
 * Callers:
 *     HidpMajorHandler @ 0x180005EE0 (HidpMajorHandler.c)
 * Callees:
 *     GetFdoExtension @ 0x18000B290 (GetFdoExtension.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqLd @ 0x18001A9AC (WPP_RECORDER_AND_TRACE_SF_qdqLd.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x180020BAC (TraceLoggingIrpInternalIoctlFailed.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqLd @ 0x180021524 (WPP_RECORDER_AND_TRACE_SF_qqLd.c)
 */

__int64 __fastcall HidpIrpMajorINTERNALDeviceControl(__int64 a1, _IRP *a2)
{
  unsigned int LowPart; // ebp
  __int64 FdoExtension; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdi
  __int64 v8; // rcx
  unsigned int v9; // esi
  const char *v10; // r8
  char v11; // dl

  LowPart = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  FdoExtension = GetFdoExtension(a1);
  v7 = FdoExtension;
  if ( !*(_BYTE *)(v8 + 24) )
  {
    v9 = -1073741585;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
      || (LOBYTE(v5) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
    {
      LOBYTE(v5) = 0;
    }
    if ( (_BYTE)v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qqLd(WPP_GLOBAL_Control->AttachedDevice, v5, v6, *(_QWORD *)(FdoExtension + 672));
    }
    v10 = "Ioctl sent to FDO";
    goto LABEL_19;
  }
  *(_QWORD *)(v5 + 56) = 0LL;
  if ( !*(_DWORD *)(FdoExtension + 1720) )
  {
    v9 = -1073741667;
    v10 = "Device not started";
LABEL_19:
    TraceLoggingIrpInternalIoctlFailed(v7, LowPart, v10);
    goto LABEL_20;
  }
  v9 = *(_DWORD *)(v5 + 48);
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
    || (v11 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
  {
    v11 = 0;
  }
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qdqLd(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v11,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(FdoExtension + 672),
      3u,
      4u,
      0x3Cu,
      (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v6 + 96) + 32LL),
      *(_DWORD *)(v6 + 40),
      *(_QWORD *)(v6 + 80),
      LowPart,
      v9);
LABEL_20:
  a2->IoStatus.Status = v9;
  IofCompleteRequest(a2, 0);
  return v9;
}
