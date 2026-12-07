/*
 * XREFs of USBCaptureStateChangePin
 * Callers:
 *     <none>
 * Callees:
 *     KsGateTurnInputOff
 *     USBCaptureStartTransfers
 *     USBCaptureWaitForWorkerComplete
 *     USBHwDataPipeReset
 *     USBHwSelectStreamingAudioInterface
 *     USBType1SetSampleRate
 *     WPP_RECORDER_AND_TRACE_SF_qd
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 */

__int64 __fastcall USBCaptureStateChangePin(PKSPIN Pin, int a2, int a3)
{
  PVOID Context; // rbp
  int started; // edi
  __int64 v8; // r14
  __int64 v9; // r13
  char v10; // r15
  char v11; // dl
  int v12; // ebx
  char v13; // dl
  char v14; // dl
  char v15; // dl
  KIRQL v16; // r12
  struct _KSGATE *v17; // rax
  KIRQL v18; // al
  KIRQL v19; // al
  int v20; // ebx
  __int64 v22; // [rsp+20h] [rbp-68h]

  Context = Pin->Context;
  started = 0;
  v8 = *((_QWORD *)Context + 19);
  v9 = *((_QWORD *)Context + 18);
  v10 = 1;
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qdd(
      WPP_GLOBAL_Control->Logger,
      v11,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v22,
      8u,
      0x16u,
      (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
  }
  if ( a2 != a3 )
  {
    if ( a3 )
    {
      v12 = a3 - 2;
      if ( v12 )
      {
        if ( v12 == 1 )
        {
          started = USBHwSelectStreamingAudioInterface((__int64)Pin, *(unsigned __int8 **)(v9 + 136));
          if ( started >= 0 )
          {
            started = USBType1SetSampleRate((__int64)Pin, *((_DWORD *)Context + 26));
            if ( started < 0 )
            {
              v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
                 && WPP_GLOBAL_Control->Level >= 2u;
              if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_qd(
                  WPP_GLOBAL_Control->Logger,
                  v14,
                  *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                  WPP_GLOBAL_Control->AutoLogContext,
                  v22,
                  8u,
                  0x18u,
                  (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
              }
              USBHwSelectStreamingAudioInterface((__int64)Pin, *(unsigned __int8 **)(v9 + 144));
            }
          }
          else
          {
            v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
               && WPP_GLOBAL_Control->Level >= 2u;
            if ( v13 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_qd(
                WPP_GLOBAL_Control->Logger,
                v13,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                WPP_GLOBAL_Control->AutoLogContext,
                v22,
                8u,
                0x17u,
                (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
            }
          }
          if ( !*((_BYTE *)Context + 47) && started >= 0 )
          {
            started = USBCaptureStartTransfers((__int64)Pin, 0);
            if ( started < 0 )
            {
              v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
                 && WPP_GLOBAL_Control->Level >= 2u;
              if ( v15 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_qd(
                  WPP_GLOBAL_Control->Logger,
                  v15,
                  *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                  WPP_GLOBAL_Control->AutoLogContext,
                  v22,
                  8u,
                  0x19u,
                  (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
              }
            }
          }
        }
      }
      else if ( a2 == 3 )
      {
        if ( !*((_BYTE *)Context + 47) )
        {
          KeWaitForSingleObject((PVOID)(v8 + 168), Executive, 0, 0, 0LL);
          v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 14);
          *(_BYTE *)v8 = 0;
          *(_BYTE *)(v8 + 112) = 0;
          *((_BYTE *)Context + 45) = 0;
          if ( *(_BYTE *)(v8 + 113) )
          {
            v17 = KsPinGetAndGate(Pin);
            KsGateTurnInputOff(v17);
            *(_BYTE *)(v8 + 113) = 0;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)Context + 14, v16);
          USBCaptureWaitForWorkerComplete((__int64)Context, (_BYTE *)(v8 + 264), (_KEVENT *)(v8 + 272));
          USBHwDataPipeReset((__int64)Pin);
          v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 14);
          *(_QWORD *)(v8 + 144) = v8 + 136;
          *(_QWORD *)(v8 + 136) = v8 + 136;
          *(_QWORD *)(v8 + 160) = v8 + 152;
          *(_QWORD *)(v8 + 152) = v8 + 152;
          KeReleaseSpinLock((PKSPIN_LOCK)Context + 14, v18);
          KeReleaseMutex((PRKMUTEX)(v8 + 168), 0);
        }
        started = USBHwSelectStreamingAudioInterface((__int64)Pin, *(unsigned __int8 **)(v9 + 144));
      }
    }
    else
    {
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 14);
      *(_BYTE *)(v8 + 115) = 0;
      *((_QWORD *)Context + 10) = 0LL;
      *((_QWORD *)Context + 11) = 0LL;
      *((_QWORD *)Context + 12) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)Context + 14, v19);
    }
  }
  v20 = 0;
  if ( started != -1073741632 )
  {
    v20 = started;
  }
  if ( v20 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v10 = 0;
    }
    if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v10,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v22,
        8u,
        0x1Au,
        (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
    }
  }
  return (unsigned int)v20;
}
