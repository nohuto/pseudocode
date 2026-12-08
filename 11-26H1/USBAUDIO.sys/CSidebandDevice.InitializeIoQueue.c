/*
 * XREFs of ?InitializeIoQueue@CSidebandDevice@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?StartIoQueueThread@CSidebandDevice@@AEAAJXZ
 *     ?StopIoQueueThread@CSidebandDevice@@AEAAJXZ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::InitializeIoQueue(CSidebandDevice *this)
{
  char v2; // bl
  char v3; // dl
  char v4; // r8
  int started; // edi
  char v6; // dl
  char v7; // dl
  PIO_CSQ_ACQUIRE_LOCK CsqAcquireLock; // [rsp+20h] [rbp-68h]

  v2 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v3 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v3 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v4 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v4 = 0;
  }
  if ( v3 || v4 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)CsqAcquireLock,
      9u,
      0xAu,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  started = CSidebandDevice::StartIoQueueThread((char *)this);
  if ( started >= 0 )
  {
    started = IoCsqInitializeEx(
                (PIO_CSQ)(*((_QWORD *)this + 5) + 160LL),
                (PIO_CSQ_INSERT_IRP_EX)CSidebandDevice::staticCsqInsertIrpEx,
                (PIO_CSQ_REMOVE_IRP)CSidebandDevice::staticCsqRemoveIrp,
                (PIO_CSQ_PEEK_NEXT_IRP)CSidebandDevice::staticCsqPeekNextIrp,
                (PIO_CSQ_ACQUIRE_LOCK)CSidebandDevice::staticCsqAcquireLock,
                (PIO_CSQ_RELEASE_LOCK)CSidebandDevice::staticCsqReleaseLock,
                (PIO_CSQ_COMPLETE_CANCELED_IRP)CSidebandDevice::staticCsqCompleteCanceledIrp);
    if ( started < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v6 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v6 = 0;
      }
      if ( v6 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v6,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)CsqAcquireLock,
          9u,
          0xBu,
          (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
      }
      CSidebandDevice::StopIoQueueThread(this);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v2 = 0;
  }
  if ( v7 || v2 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v7,
      v2,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)CsqAcquireLock,
      9u,
      0xCu,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  return (unsigned int)started;
}
