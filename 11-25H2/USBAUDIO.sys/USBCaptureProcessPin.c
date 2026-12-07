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
  __int64 v3; // rsi
  KSPIN_LOCK *v4; // r15
  KIRQL v5; // al
  KIRQL v6; // r12
  struct _KSSTREAM_POINTER *LeadingEdgeStreamPointer; // rbp
  __int64 *v8; // rdi
  __int64 v9; // rbx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 **v12; // rdx
  _IO_WORKITEM *v13; // rcx
  PKSGATE i; // rax
  char v15; // dl
  char v16; // r8
  __int64 v18; // [rsp+20h] [rbp-58h]
  char v19; // [rsp+80h] [rbp+8h] BYREF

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
    do
    {
      v9 = *v8;
      if ( (__int64 *)*v8 == v8 )
      {
        break;
      }
      if ( !*(_BYTE *)(v3 + 112) )
      {
        goto LABEL_29;
      }
      v19 = 0;
      KeReleaseSpinLock(v4, v6);
      USBCaptureCopyRequestToBuffer(v9, LeadingEdgeStreamPointer, &v19);
      if ( v19 )
      {
        LeadingEdgeStreamPointer = KsPinGetLeadingEdgeStreamPointer(Pin, KSSTREAM_POINTER_STATE_LOCKED);
      }
      v6 = KeAcquireSpinLockRaiseToDpc(v4);
      if ( *(_DWORD *)(v9 + 32) == *(_DWORD *)(v3 + 124) && *(_BYTE *)(v3 + 112) )
      {
        *(_DWORD *)(v9 + 32) = 0;
        v10 = (__int64 *)*v8;
        if ( *(__int64 **)(*v8 + 8) != v8
          || (v11 = *v10, *(__int64 **)(*v10 + 8) != v10)
          || (*v8 = v11, *(_QWORD *)(v11 + 8) = v8, v12 = *(__int64 ***)(v3 + 144), *v12 != (__int64 *)(v3 + 136)) )
        {
          __fastfail(3u);
        }
        *v10 = v3 + 136;
        v10[1] = (__int64)v12;
        *v12 = v10;
        *(_QWORD *)(v3 + 144) = v10;
        if ( !*(_BYTE *)(v3 + 264) )
        {
          v13 = *(_IO_WORKITEM **)(v3 + 296);
          *(_BYTE *)(v3 + 264) = 1;
          IoQueueWorkItem(v13, USBCaptureRequeueWorker, CriticalWorkQueue, Pin);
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
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v16 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v15 || v16 )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        WPP_GLOBAL_Control->AutoLogContext,
        v18,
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
