/*
 * XREFs of HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x18000C85C
 * Callers:
 *     HIDSM_RunStateMachine @ 0x18000C24C (HIDSM_RunStateMachine.c)
 *     HIDSM_SmWorker @ 0x180019F20 (HIDSM_SmWorker.c)
 * Callees:
 *     TraceLoggingStateExit_Dx_NoWake @ 0x18000CF1C (TraceLoggingStateExit_Dx_NoWake.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLLL @ 0x18000D05C (WPP_RECORDER_AND_TRACE_SF_qLLL.c)
 *     TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake @ 0x1800269DC (TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake.c)
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState(unsigned int *Context)
{
  __int64 v1; // r15
  unsigned int v3; // r14d
  __int64 v4; // r13
  __int64 v5; // rbp
  int i; // eax
  __int64 v7; // r8
  _UNKNOWN **v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int k; // r12d
  __int64 v12; // r11
  unsigned int v13; // edi
  int *v15; // rcx
  unsigned __int8 v16; // r8
  char v17; // r9
  unsigned __int8 v18; // dl
  int m; // eax
  char v20; // cl
  __int64 v21; // r14
  unsigned int v22; // ebx
  unsigned int v23; // ebp
  __int64 j; // rdx
  unsigned int v25; // ebx
  bool v26; // zf
  __int64 v27; // rdi
  unsigned int v28; // ebp
  unsigned int v29; // r9d
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // [rsp+20h] [rbp-78h]
  int v33; // [rsp+28h] [rbp-70h]
  int v34; // [rsp+30h] [rbp-68h]
  int v35; // [rsp+38h] [rbp-60h]
  KIRQL NewIrql; // [rsp+A0h] [rbp+8h]
  int v37; // [rsp+A8h] [rbp+10h]

  v1 = Context[220];
  v3 = Context[244];
  v4 = *((_QWORD *)Context + 121);
  v5 = *(_QWORD *)(v4 + 8LL * (Context[v1 + 213] - v3));
  for ( i = (*(__int64 (**)(void))(v5 + 8))();
        ;
        i = (*(__int64 (__fastcall **)(unsigned int *, __int64, __int64, _UNKNOWN **))(v5 + 8))(Context, j, v7, v8) )
  {
    v7 = *(_QWORD *)(v5 + 24);
    v8 = &WPP_RECORDER_INITIALIZED;
    v37 = i;
    if ( !v7 )
      break;
    for ( j = 0LL; ; j = (unsigned int)(j + 1) )
    {
      v25 = *(_DWORD *)(v7 + 8 * j + 4);
      if ( v25 == 1002 )
      {
        v37 = 1001;
        goto LABEL_3;
      }
      if ( (Context[238] & *(_DWORD *)(v7 + 8 * j)) == Context[238] )
        break;
    }
    v1 = (unsigned int)(v1 + 1);
    Context[v1 + 213] = v25;
    v26 = Context[244] == 2000;
    v27 = *((_QWORD *)Context + 120);
    Context[220] = v1;
    if ( v26 )
    {
      v28 = Context[3 * ((*((_BYTE *)Context + 832) - 1) & 0x3F) + 1];
      LOBYTE(j) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      LOBYTE(v7) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)j || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qLLL(
          WPP_GLOBAL_Control->AttachedDevice,
          j,
          v7,
          *(_QWORD *)(v27 + 672),
          v32,
          v33,
          v34,
          v35,
          *(_QWORD *)v27,
          v28,
          232,
          v25);
      if ( v25 == 2071 )
      {
        *(_QWORD *)(v27 + 2192) = MEMORY[0xFFFFF78000000014];
        *(_BYTE *)(v27 + 2188) = v28 != 2017;
      }
      else if ( v25 == 2017 )
      {
        *(_QWORD *)(v27 + 2208) = MEMORY[0xFFFFF78000000014];
      }
      if ( v28 == 2017 )
      {
        *(_QWORD *)(v27 + 2216) = MEMORY[0xFFFFF78000000014];
        TraceLoggingStateExit_Dx_NoWake(v27, 0LL, *(unsigned int *)(*(_QWORD *)(v27 + 432) + 48LL));
      }
      else if ( v28 == 2071 )
      {
        *(_QWORD *)(v27 + 2200) = MEMORY[0xFFFFF78000000014];
        TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake(v27, j, v7);
      }
    }
    Context[3 * *((unsigned __int8 *)Context + 832) + 1] = v25;
    Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v1;
    Context[3 * *((unsigned __int8 *)Context + 832)] = 1000;
    *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
    v5 = *(_QWORD *)(v4 + 8LL * (v25 - v3));
    if ( (*(_DWORD *)(v5 + 16) & 0x10) != 0 && KeGetCurrentIrql() )
    {
      IoQueueWorkItem(*((PIO_WORKITEM *)Context + 123), HIDSM_SmWorker, DelayedWorkQueue, Context);
      return 1002;
    }
  }
LABEL_3:
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
  for ( k = v3; ; v5 = *(_QWORD *)(v4 + 8LL * (Context[v1 + 213] - k)) )
  {
    LODWORD(v12) = 0;
    if ( *(_DWORD *)(v5 + 32) != 1000 )
    {
      v15 = (int *)(v5 + 32);
      do
      {
        if ( v15[1] != 1000 )
          break;
        v16 = *((_BYTE *)Context + 948);
        v17 = *((_BYTE *)Context + 949);
        v18 = v16;
        for ( m = *v15; v18 != v17; v18 = (v18 + 1) & 0xF )
        {
          v29 = Context[v18 + 221];
          if ( v29 != m )
          {
            v30 = v16;
            v16 = (v16 + 1) & 0xF;
            Context[v30 + 221] = v29;
          }
          v17 = *((_BYTE *)Context + 949);
        }
        v20 = v16;
        if ( v16 != v17 )
        {
          do
          {
            v31 = v20 & 0xF;
            v20 = (v20 + 1) & 0xF;
            Context[v31 + 221] = 1000;
          }
          while ( v20 != *((_BYTE *)Context + 949) );
        }
        *((_BYTE *)Context + 949) = v16;
        v12 = (unsigned int)(v12 + 1);
        v15 = (int *)(v5 + 32 + 8 * v12);
      }
      while ( *v15 != 1000 );
    }
    if ( (*(_DWORD *)(v5 + 16) & 8) == 0 )
      break;
    v21 = *((_QWORD *)Context + 120);
    v1 = (unsigned int)(v1 - 1);
    v22 = Context[v1 + 213];
    if ( Context[244] == 2000 )
    {
      v23 = Context[3 * ((*((_BYTE *)Context + 832) - 1) & 0x3F) + 1];
      LOBYTE(v9) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qLLL(
          WPP_GLOBAL_Control->AttachedDevice,
          v9,
          v10,
          *(_QWORD *)(v21 + 672),
          v32,
          v33,
          v34,
          v35,
          *(_QWORD *)v21,
          v23,
          232,
          Context[v1 + 213]);
      if ( v22 == 2071 )
      {
        *(_QWORD *)(v21 + 2192) = MEMORY[0xFFFFF78000000014];
        *(_BYTE *)(v21 + 2188) = v23 != 2017;
      }
      else if ( v22 == 2017 )
      {
        *(_QWORD *)(v21 + 2208) = MEMORY[0xFFFFF78000000014];
      }
      if ( v23 == 2017 )
      {
        *(_QWORD *)(v21 + 2216) = MEMORY[0xFFFFF78000000014];
        TraceLoggingStateExit_Dx_NoWake(v21, 0LL, *(unsigned int *)(*(_QWORD *)(v21 + 432) + 48LL));
      }
      else if ( v23 == 2071 )
      {
        *(_QWORD *)(v21 + 2200) = MEMORY[0xFFFFF78000000014];
        TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake(v21, v9, v10);
      }
    }
    Context[3 * *((unsigned __int8 *)Context + 832) + 1] = v22;
    Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v1;
    Context[3 * *((unsigned __int8 *)Context + 832)] = 1000;
    *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 105, NewIrql);
  v13 = v37;
  Context[220] = v1;
  return v13;
}
