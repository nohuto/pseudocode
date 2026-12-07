/*
 * XREFs of USBCaptureResetWorker
 * Callers:
 *     <none>
 * Callees:
 *     PinWaitForStarvationTimeout
 *     USBCaptureStartTransfers
 *     USBCaptureWaitForWorkerComplete
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

void __fastcall USBCaptureResetWorker(PDEVICE_OBJECT DeviceObject, struct _KSPIN *Context)
{
  _QWORD *v2; // r15
  __int64 v4; // rdi
  KIRQL v5; // bp
  char v6; // bl
  char v7; // dl
  char v8; // r8
  KSPIN_LOCK *v9; // rcx
  _QWORD **v10; // rdx
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  unsigned int v13; // r8d
  __int64 v14; // r9
  unsigned int *v15; // rcx
  KIRQL v16; // bl
  __int64 v17; // [rsp+20h] [rbp-48h]

  v2 = Context->Context;
  v4 = v2[19];
  KsPinAcquireProcessingMutex(Context);
  USBCaptureWaitForWorkerComplete((__int64)v2, (_BYTE *)(v4 + 264), (_KEVENT *)(v4 + 272));
  v5 = KeAcquireSpinLockRaiseToDpc(v2 + 14);
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      WPP_GLOBAL_Control->AutoLogContext,
      v17,
      3u,
      0xAu,
      (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
  }
  v9 = v2 + 14;
  if ( *(_BYTE *)(v4 + 112) )
  {
    KeReleaseSpinLock(v9, v5);
    PinWaitForStarvationTimeout((__int64)Context, 0LL);
    *(_QWORD *)(v4 + 144) = v4 + 136;
    v10 = (_QWORD **)(v4 + 152);
    *(_QWORD *)(v4 + 136) = v4 + 136;
    while ( 1 )
    {
      v11 = *v10;
      if ( *v10 == v10 )
      {
        break;
      }
      if ( (_QWORD **)v11[1] != v10 || (v12 = (_QWORD *)*v11, *(_QWORD **)(*v11 + 8LL) != v11) )
      {
        __fastfail(3u);
      }
      *v10 = v12;
      v13 = 0;
      v12[1] = v10;
      v14 = v11[3];
      if ( *(_DWORD *)(v14 + 132) )
      {
        v15 = (unsigned int *)(v14 + 144);
        do
        {
          if ( (v15[1] & 0x80000000) == 0 )
          {
            v2[11] -= *v15;
          }
          ++v13;
          v15 += 3;
        }
        while ( v13 < *(_DWORD *)(v14 + 132) );
      }
    }
  }
  else
  {
    KeReleaseSpinLock(v9, v5);
  }
  KsPinReleaseProcessingMutex(Context);
  if ( *(_BYTE *)(v4 + 112) && (int)USBCaptureStartTransfers((__int64)Context, 1) < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v6 = 0;
    }
    if ( v6 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v17,
        8u,
        0xBu,
        (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
    }
  }
  v16 = KeAcquireSpinLockRaiseToDpc(v2 + 14);
  KeSetEvent((PRKEVENT)(v4 + 232), 0, 0);
  *(_BYTE *)(v4 + 224) = 0;
  KeReleaseSpinLock(v2 + 14, v16);
}
