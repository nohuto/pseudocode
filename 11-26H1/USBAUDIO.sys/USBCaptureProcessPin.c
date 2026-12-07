/*
 * XREFs of USBCaptureProcessPin
 * Callers:
 *     <none>
 * Callees:
 *     USBCaptureCopyRequestToBuffer
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall USBCaptureProcessPin(PKSPIN Pin)
{
  _QWORD *Context; // rax
  __int64 v3; // rbp
  KSPIN_LOCK *v4; // r12
  KIRQL v5; // al
  KIRQL v6; // r13
  struct _KSSTREAM_POINTER *LeadingEdgeStreamPointer; // r14
  __int64 *v8; // rdi
  __int64 *v9; // rsi
  __int64 v10; // rbx
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 **v13; // rcx
  _IO_WORKITEM *v14; // rcx
  PKSGATE i; // rax
  char v16; // dl
  char v17; // r8
  __int64 v19; // [rsp+20h] [rbp-78h]
  char v20; // [rsp+A0h] [rbp+8h] BYREF

  Context = Pin->Context;
  v3 = Context[19];
  v4 = Context + 14;
  v5 = KeAcquireSpinLockRaiseToDpc(Context + 14);
  *(_BYTE *)(v3 + 114) = 1;
  v6 = v5;
  LeadingEdgeStreamPointer = KsPinGetLeadingEdgeStreamPointer(Pin, KSSTREAM_POINTER_STATE_LOCKED);
  if ( LeadingEdgeStreamPointer )
  {
    v8 = (__int64 *)(v3 + 152);
    v9 = (__int64 *)(v3 + 136);
    do
    {
      v10 = *v8;
      if ( (__int64 *)*v8 == v8 )
      {
        break;
      }
      if ( !*(_BYTE *)(v3 + 112) )
      {
        goto LABEL_29;
      }
      v20 = 0;
      KeReleaseSpinLock(v4, v6);
      USBCaptureCopyRequestToBuffer(v10, LeadingEdgeStreamPointer, &v20);
      if ( v20 )
      {
        LeadingEdgeStreamPointer = KsPinGetLeadingEdgeStreamPointer(Pin, KSSTREAM_POINTER_STATE_LOCKED);
      }
      v6 = KeAcquireSpinLockRaiseToDpc(v4);
      if ( *(_DWORD *)(v10 + 32) == *(_DWORD *)(v3 + 124) && *(_BYTE *)(v3 + 112) )
      {
        *(_DWORD *)(v10 + 32) = 0;
        v11 = (__int64 *)*v8;
        if ( *(__int64 **)(*v8 + 8) != v8
          || (v12 = *v11, *(__int64 **)(*v11 + 8) != v11)
          || (*v8 = v12, *(_QWORD *)(v12 + 8) = v8, v13 = *(__int64 ***)(v3 + 144), *v13 != v9) )
        {
          __fastfail(3u);
        }
        *v11 = (__int64)v9;
        v11[1] = (__int64)v13;
        *v13 = v11;
        *(_QWORD *)(v3 + 144) = v11;
        if ( !*(_BYTE *)(v3 + 264) )
        {
          v14 = *(_IO_WORKITEM **)(v3 + 296);
          *(_BYTE *)(v3 + 264) = 1;
          IoQueueWorkItem(v14, USBCaptureRequeueWorker, CriticalWorkQueue, Pin);
        }
      }
    }
    while ( LeadingEdgeStreamPointer );
  }
  if ( *(_BYTE *)(v3 + 112) && *(_QWORD *)(v3 + 152) == v3 + 152 )
  {
    for ( i = KsPinGetAndGate(Pin); i; i = i->NextGate )
    {
      if ( _InterlockedExchangeAdd(&i->Count, 0xFFFFFFFF) != 1 )
      {
        break;
      }
    }
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v17 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v16 || v17 )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        WPP_GLOBAL_Control->AutoLogContext,
        v19,
        3u,
        0x15u,
        (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
    }
    *(_BYTE *)(v3 + 113) = 0;
  }
LABEL_29:
  if ( LeadingEdgeStreamPointer )
  {
    KsStreamPointerUnlock(LeadingEdgeStreamPointer, 0);
  }
  *(_BYTE *)(v3 + 114) = 0;
  KeReleaseSpinLock(v4, v6);
  return 0LL;
}
