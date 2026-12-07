/*
 * XREFs of USBCaptureCompleteCallback
 * Callers:
 *     <none>
 * Callees:
 *     USBHwResetFrameTimestamps
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dD
 */

__int64 __fastcall USBCaptureCompleteCallback(__int64 a1, __int64 a2, _QWORD *a3)
{
  struct _KSPIN *v3; // r15
  int *v5; // rbx
  __int64 Context; // rbp
  __int64 v8; // r14
  KIRQL v9; // r13
  bool v10; // r12
  unsigned int v12; // eax
  unsigned int v13; // edx
  unsigned int *v14; // rcx
  _QWORD *v15; // rcx
  PKSGATE i; // rax
  char v17; // dl
  char v18; // r8
  char v19; // dl
  char v20; // r8
  char v21; // dl
  char v22; // r8
  bool v23; // zf
  _IO_WORKITEM *v24; // rcx
  __int64 v25; // [rsp+20h] [rbp-58h]
  __int64 v26; // [rsp+28h] [rbp-50h]
  __int64 v27; // [rsp+30h] [rbp-48h]
  __int64 v28; // [rsp+38h] [rbp-40h]

  v3 = (struct _KSPIN *)a3[5];
  v5 = (int *)a3[3];
  Context = (__int64)v3->Context;
  v8 = *(_QWORD *)(Context + 152);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 112));
  v10 = _InterlockedAdd((volatile signed __int32 *)(Context + 56), 0xFFFFFFFF) == 0;
  if ( *(int *)(a2 + 48) < 0 || v5[1] < 0 )
  {
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v18 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v17 || v18 )
    {
      WPP_RECORDER_AND_TRACE_SF_dD(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        WPP_GLOBAL_Control->AutoLogContext,
        v25,
        v26,
        v27,
        v28);
    }
  }
  if ( v10 )
  {
    USBHwResetFrameTimestamps(Context);
    KeSetEvent((PRKEVENT)(Context + 120), 0, 0);
    if ( *(_BYTE *)(v8 + 112) )
    {
      v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      v20 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
         && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
      if ( v19 || v20 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          WPP_GLOBAL_Control->AutoLogContext,
          v25,
          4u,
          0xDu,
          (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
      }
    }
  }
  if ( *(_BYTE *)(v8 + 112) && !*(_BYTE *)v8 )
  {
    v12 = (unsigned int)v5[1] >> 31;
    *(_BYTE *)v8 = v5[1] < 0;
    if ( !(_BYTE)v12 )
    {
      *(_BYTE *)(Context + 45) = 1;
      v13 = 0;
      *(_DWORD *)(v8 + 120) = v5[33] + v5[32];
      if ( v5[33] )
      {
        v14 = (unsigned int *)(v5 + 36);
        do
        {
          if ( (v14[1] & 0x80000000) == 0 )
          {
            *(_QWORD *)(Context + 88) += *v14;
          }
          ++v13;
          v14 += 3;
        }
        while ( v13 < v5[33] );
      }
      v15 = *(_QWORD **)(v8 + 160);
      if ( *v15 != v8 + 152 )
      {
        __fastfail(3u);
      }
      *a3 = v8 + 152;
      a3[1] = v15;
      *v15 = a3;
      *(_QWORD *)(v8 + 160) = a3;
      if ( !*(_BYTE *)(v8 + 113) )
      {
        *(_BYTE *)(v8 + 113) = 1;
        for ( i = KsPinGetAndGate(v3); i; i = i->NextGate )
        {
          if ( _InterlockedIncrement(&i->Count) != 1 )
          {
            break;
          }
        }
        KsPinAttemptProcessing(v3, 1u);
      }
    }
    if ( v10 )
    {
      *(_BYTE *)v8 = 1;
    }
    else if ( !*(_BYTE *)v8 )
    {
      goto LABEL_5;
    }
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v22 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v21 || v22 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        WPP_GLOBAL_Control->AutoLogContext,
        v25,
        4u,
        0xFu,
        (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
    }
    *(_BYTE *)(Context + 45) = 0;
    v23 = *(_BYTE *)(v8 + 224) == 0;
    *(_BYTE *)(v8 + 115) = 1;
    if ( v23 )
    {
      v24 = *(_IO_WORKITEM **)(v8 + 256);
      *(_BYTE *)(v8 + 224) = 1;
      IoQueueWorkItem(v24, USBCaptureResetWorker, CriticalWorkQueue, v3);
    }
  }
LABEL_5:
  KeReleaseSpinLock((PKSPIN_LOCK)(Context + 112), v9);
  return 3221225494LL;
}
