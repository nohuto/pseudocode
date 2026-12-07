/*
 * XREFs of ESM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState
 * Callers:
 *     ESM_AddEvent
 *     ESM_RunStateMachine
 *     ESM_SmWorker
 * Callees:
 *     _guard_dispatch_icall
 *     ESM_ShouldQueueWorkItem
 *     WPP_RECORDER_SF_qLLL
 */

__int64 __fastcall ESM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState(unsigned int *Context)
{
  __int64 v1; // r13
  __int64 v3; // r15
  unsigned int v4; // ebp
  __int64 v5; // rsi
  unsigned int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rdx
  KIRQL v9; // r14
  __int64 v10; // r12
  __int64 result; // rax
  char v12; // r9
  unsigned __int8 v13; // r8
  int v14; // eax
  unsigned int v15; // r10d
  __int64 v16; // rcx
  char v17; // cl
  char v18; // r8
  __int64 i; // r8
  unsigned int v20; // ebx
  unsigned int v21; // r12d
  __int64 v22; // rax
  __int64 v23; // [rsp+30h] [rbp-58h]
  __int64 v24; // [rsp+38h] [rbp-50h]
  __int64 v25; // [rsp+40h] [rbp-48h]
  unsigned int v26; // [rsp+90h] [rbp+8h]

  v1 = *((_QWORD *)Context + 121);
  v3 = Context[220];
  v4 = Context[244];
  v5 = *(_QWORD *)(v1 + 8LL * (Context[v3 + 213] - v4));
  while ( 1 )
  {
    v6 = (*(__int64 (__fastcall **)(unsigned int *))(v5 + 8))(Context);
    v7 = *(_QWORD *)(v5 + 24);
    v26 = v6;
    if ( !v7 )
    {
      break;
    }
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v20 = *(_DWORD *)(v7 + 8 * i + 4);
      if ( v20 == 1002 )
      {
        v26 = 1001;
        goto LABEL_3;
      }
      if ( (Context[238] & *(_DWORD *)(v7 + 8 * i)) == Context[238] )
      {
        break;
      }
    }
    v3 = (unsigned int)(v3 + 1);
    Context[v3 + 213] = v20;
    Context[220] = v3;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && Context[244] == 2000 )
    {
      LODWORD(v25) = v20;
      LODWORD(v24) = 1000;
      LODWORD(v23) = Context[3 * ((*((_BYTE *)Context + 832) - 1) & 0x3F) + 1];
      WPP_RECORDER_SF_qLLL(
        WPP_GLOBAL_Control->AutoLogContext,
        v7,
        0x11u,
        0xCu,
        (LPGUID)&WPP_a377633157bf31b1028ec9b09d96ef8f_Traceguids,
        *((_QWORD *)Context + 120),
        v23,
        v24,
        v25);
    }
    Context[3 * *((unsigned __int8 *)Context + 832) + 1] = v20;
    Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v3;
    Context[3 * *((unsigned __int8 *)Context + 832)] = 1000;
    *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
    v5 = *(_QWORD *)(v1 + 8LL * (v20 - v4));
    if ( ESM_ShouldQueueWorkItem((__int64)Context, *(_BYTE *)(v5 + 16) & 0x10) )
    {
      IoQueueWorkItem(*((PIO_WORKITEM *)Context + 123), ESM_SmWorker, DelayedWorkQueue, Context);
      return 1003LL;
    }
  }
LABEL_3:
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
  while ( 1 )
  {
    v10 = 0LL;
    if ( *(_DWORD *)(v5 + 32) != 1000 )
    {
      do
      {
        if ( *(_DWORD *)(v5 + 8 * v10 + 36) != 1000 )
        {
          break;
        }
        v8 = *((unsigned __int8 *)Context + 948);
        v12 = 0;
        v13 = v8;
        v14 = *(_DWORD *)(v5 + 8 * v10 + 32);
        if ( (_BYTE)v8 == *((_BYTE *)Context + 949) )
        {
          *((_BYTE *)Context + 949) = v8;
        }
        else
        {
          do
          {
            v15 = Context[v13 + 221];
            if ( v15 == v14 )
            {
              v12 = 1;
            }
            else
            {
              v16 = (unsigned __int8)v8;
              LOBYTE(v8) = (v8 + 1) & 0xF;
              Context[v16 + 221] = v15;
            }
            v17 = *((_BYTE *)Context + 949);
            v13 = (v13 + 1) & 0xF;
          }
          while ( v13 != v17 );
          v18 = v8;
          if ( (_BYTE)v8 != v17 )
          {
            do
            {
              v22 = v18 & 0xF;
              v18 = (v18 + 1) & 0xF;
              Context[v22 + 221] = 1000;
            }
            while ( v18 != *((_BYTE *)Context + 949) );
          }
          *((_BYTE *)Context + 949) = v8;
          if ( v12 )
          {
            KeReleaseSpinLock((PKSPIN_LOCK)Context + 105, v9);
            v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
          }
        }
        v10 = (unsigned int)(v10 + 1);
      }
      while ( *(_DWORD *)(v5 + 8 * v10 + 32) != 1000 );
    }
    if ( (*(_DWORD *)(v5 + 16) & 8) == 0 )
    {
      break;
    }
    v3 = (unsigned int)(v3 - 1);
    v21 = Context[v3 + 213];
    if ( Context[244] == 2000 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v25) = Context[v3 + 213];
      LODWORD(v24) = 1000;
      LODWORD(v23) = Context[3 * ((*((_BYTE *)Context + 832) - 1) & 0x3F) + 1];
      WPP_RECORDER_SF_qLLL(
        WPP_GLOBAL_Control->AutoLogContext,
        v8,
        0x11u,
        0xCu,
        (LPGUID)&WPP_a377633157bf31b1028ec9b09d96ef8f_Traceguids,
        *((_QWORD *)Context + 120),
        v23,
        v24,
        v25);
    }
    Context[3 * *((unsigned __int8 *)Context + 832) + 1] = v21;
    Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v3;
    Context[3 * *((unsigned __int8 *)Context + 832)] = 1000;
    *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
    v5 = *(_QWORD *)(v1 + 8LL * (Context[v3 + 213] - v4));
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 105, v9);
  result = v26;
  Context[220] = v3;
  return result;
}
