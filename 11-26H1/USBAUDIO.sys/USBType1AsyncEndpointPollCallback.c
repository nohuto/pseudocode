/*
 * XREFs of USBType1AsyncEndpointPollCallback
 * Callers:
 *     <none>
 * Callees:
 *     KsGateTurnInputOn
 *     WPP_RECORDER_AND_TRACE_SF_DDDddd
 */

__int64 __fastcall USBType1AsyncEndpointPollCallback(__int64 a1, __int64 a2, struct _KSPIN *a3)
{
  _QWORD *Context; // rdi
  __int64 v6; // rbx
  __int64 v7; // rsi
  KIRQL v8; // r13
  unsigned int v10; // r8d
  unsigned int v11; // r14d
  unsigned int v12; // r15d
  unsigned int v13; // r9d
  unsigned int v14; // ecx
  unsigned int v15; // edx
  unsigned int v16; // esi
  char v17; // r10
  char v18; // r8
  struct _KSGATE *v19; // rax
  __int64 v20; // [rsp+20h] [rbp-88h]
  __int64 v21; // [rsp+28h] [rbp-80h]
  __int64 v22; // [rsp+30h] [rbp-78h]
  __int64 v23; // [rsp+38h] [rbp-70h]

  Context = a3->Context;
  v6 = Context[19];
  v7 = *(_QWORD *)(v6 + 888);
  v8 = KeAcquireSpinLockRaiseToDpc(Context + 14);
  if ( *(_DWORD *)(v6 + 932) )
  {
    *(_DWORD *)(v6 + 932) = *(_DWORD *)(v6 + 924) + 16;
  }
  *(_BYTE *)(v6 + 941) = 0;
  KeSetEvent((PRKEVENT)(v6 + 944), 0, 0);
  if ( *(int *)(a2 + 48) >= 0 && *(int *)(v7 + 4) >= 0 && *(_DWORD *)(v7 + 36) == 3 )
  {
    v10 = *(_DWORD *)(v6 + 880);
    v11 = (4 * *(unsigned __int8 *)(v6 + 1002)) | (*(unsigned __int8 *)(v6 + 1001) >> 6);
    v12 = 1000 * (*(_WORD *)(v6 + 1000) & 0x3FFF);
    v13 = (v12 >> 14) + 1000 * v11;
    v14 = v10 - v13;
    v15 = v10 / 0xA;
    if ( v10 <= v13 )
    {
      v14 = (v12 >> 14) + 1000 * v11 - v10;
    }
    if ( v14 > v15 )
    {
      v16 = v10 - v15;
      if ( v10 <= v13 )
      {
        v16 = v10 + v15;
      }
      v11 = v16 / 0x3E8;
      v12 = (v16 % 0x3E8) << 14;
    }
    else
    {
      v16 = (v12 >> 14) + 1000 * v11;
    }
    if ( v16 != *((_DWORD *)Context + 26) )
    {
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v18 = 0;
      }
      if ( v17 || v18 )
      {
        WPP_RECORDER_AND_TRACE_SF_DDDddd(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          WPP_GLOBAL_Control->AutoLogContext,
          v20,
          v21,
          v22,
          v23);
      }
      *((_DWORD *)Context + 26) = v16;
      *(_DWORD *)(v6 + 132) = v11;
      *(_DWORD *)(v6 + 136) = v12;
    }
  }
  if ( *((_BYTE *)Context + 44) )
  {
    *((_BYTE *)Context + 44) = 0;
    v19 = KsPinGetAndGate(a3);
    KsGateTurnInputOn(v19);
    if ( !*(_BYTE *)(v6 + 116) )
    {
      goto LABEL_24;
    }
    KsPinAttemptProcessing(a3, 1u);
  }
  if ( !*(_BYTE *)(v6 + 116) )
  {
LABEL_24:
    *(_BYTE *)(v6 + 940) = 0;
    goto LABEL_7;
  }
  *(_DWORD *)(v6 + 920) += *(_DWORD *)(v6 + 924);
  IoQueueWorkItem(*(PIO_WORKITEM *)(v6 + 992), USBType1AsyncEndpointPoll, CriticalWorkQueue, a3);
LABEL_7:
  KeReleaseSpinLock(Context + 14, v8);
  return 3221225494LL;
}
