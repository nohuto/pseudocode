/*
 * XREFs of ?StopIoQueueThread@CSidebandDevice@@AEAAJXZ
 * Callers:
 *     ?DeInitIoQueue@CSidebandDevice@@UEAAJXZ
 *     ?InitializeIoQueue@CSidebandDevice@@UEAAJXZ
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CSidebandDevice::StopIoQueueThread(CSidebandDevice *this)
{
  char v2; // di
  char v3; // dl
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-48h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-48h]

  if ( *((_QWORD *)this + 21) )
  {
    v2 = 1;
    v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v3 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v3,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)Timeout,
        9u,
        0x12u,
        (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
    }
    KeSetEvent((PRKEVENT)((char *)this + 176), 0, 0);
    KeWaitForSingleObject(*((PVOID *)this + 21), Executive, 0, 0, 0LL);
    ObfDereferenceObject(*((PVOID *)this + 21));
    *((_QWORD *)this + 21) = 0LL;
    KeClearEvent((PRKEVENT)((char *)this + 176));
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v2 = 0;
    }
    if ( v2 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v2,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)Timeouta,
        9u,
        0x13u,
        (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
    }
  }
  return 0LL;
}
