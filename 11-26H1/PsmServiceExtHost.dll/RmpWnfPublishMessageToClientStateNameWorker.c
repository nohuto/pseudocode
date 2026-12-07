/*
 * XREFs of ?RmpWnfPublishMessageToClientStateNameWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall RmpWnfPublishMessageToClientStateNameWorker(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_WORK Work)
{
  _RTL_SRWLOCK *v4; // rsi
  WNF_STATE_NAME *v5; // rbx
  char v6; // bl
  ULONGLONG Value; // rax
  int v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0;
  v4 = (_RTL_SRWLOCK *)(Context + 24);
LABEL_2:
  RtlAcquireSRWLockExclusive(v4);
  v5 = *(WNF_STATE_NAME **)Context;
  if ( *(char **)Context != Context )
  {
    if ( (char *)v5[1].Value != Context || (Value = v5->Value, *(WNF_STATE_NAME **)(v5->Value + 8) != v5) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)Context = Value;
    *(_QWORD *)(Value + 8) = Context;
    *(_OWORD *)&v5->Value = 0LL;
    RtlReleaseSRWLockExclusive(v4);
    v8 = 0;
    while ( 1 )
    {
      if ( (unsigned int)RtlWaitForWnfMetaNotification(v5[2].Value, 8LL, 15000LL, 1000LL, (__int64)&v8) != 258 )
      {
        RtlPublishWnfStateData(v5[2], 0LL, (char *)&v5[3].2 + 4, v5[3].Data[0], 0LL);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
        goto LABEL_2;
      }
      RtlAcquireSRWLockExclusive(v4);
      if ( Context[33] )
      {
        break;
      }
      RtlReleaseSRWLockExclusive(v4);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  }
  v6 = Context[33];
  Context[32] = 0;
  RtlReleaseSRWLockExclusive(v4);
  if ( v6 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Context);
  }
}
