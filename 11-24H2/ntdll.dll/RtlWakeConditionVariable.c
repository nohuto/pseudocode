/*
 * XREFs of RtlWakeConditionVariable
 * Callers:
 *     TppPoolUpdateTrimmedWorker
 * Callees:
 *     RtlpQueueWaitBlockToSRWLock
 *     ZwAlertThreadByThreadId
 */

void RtlWakeConditionVariable(PRTL_CONDITION_VARIABLE ConditionVariable)
{
  unsigned __int64 Value; // rax
  signed __int64 v3; // rdx
  unsigned __int64 v4; // rtt
  unsigned int v5; // ebx
  __int64 *v6; // rsi
  signed __int64 i; // rcx
  unsigned __int64 v8; // rcx
  _QWORD *v9; // r11
  unsigned int v10; // r10d
  _QWORD *v11; // rax
  __int64 *v12; // r11
  __int64 *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdi
  volatile signed __int64 *v16; // rdx
  unsigned __int64 v17; // rtt
  __int64 v18; // [rsp+30h] [rbp+8h] BYREF

  Value = ConditionVariable->Value;
  do
  {
    while ( 1 )
    {
      if ( !Value )
      {
        return;
      }
      if ( (Value & 8) == 0 )
      {
        break;
      }
      if ( (Value & 7) != 7 )
      {
        v17 = Value;
        Value = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, Value + 1, Value);
        if ( v17 != Value )
        {
          continue;
        }
      }
      return;
    }
    v3 = Value + 8;
    v4 = Value;
    Value = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, Value + 8, Value);
  }
  while ( v4 != Value );
  v5 = 0;
  v6 = &v18;
  v18 = 0LL;
  for ( i = v3; ; v3 = i )
  {
    v8 = i & 0xFFFFFFFFFFFFFFF0uLL;
    v9 = (_QWORD *)v8;
    if ( (v3 & 7) == 7 )
    {
      *v6 = _InterlockedExchange64((volatile __int64 *)ConditionVariable, 0LL) & 0xFFFFFFFFFFFFFFF0uLL;
      goto LABEL_18;
    }
    v10 = (v3 & 7) + 1;
    if ( !*(_QWORD *)(v8 + 8) )
    {
      do
      {
        v11 = v9;
        v9 = (_QWORD *)*v9;
        v9[2] = v11;
      }
      while ( !v9[1] );
    }
    v12 = (__int64 *)v9[1];
    if ( v10 > v5 )
    {
      while ( 1 )
      {
        v13 = (__int64 *)v12[2];
        if ( !v13 )
        {
          break;
        }
        *v6 = (__int64)v12;
        ++v5;
        *v12 = 0LL;
        v6 = v12;
        *(_QWORD *)(v8 + 8) = v13;
        v12 = v13;
        *v13 = 0LL;
        if ( v10 <= v5 )
        {
          goto LABEL_11;
        }
      }
      if ( v10 > v5 )
      {
        break;
      }
    }
LABEL_11:
    i = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, v8, v3);
    if ( v3 == i )
    {
      goto LABEL_18;
    }
LABEL_12:
    ;
  }
  i = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, 0LL, v3);
  if ( v3 != i )
  {
    goto LABEL_12;
  }
  *v6 = (__int64)v12;
  *v12 = 0LL;
LABEL_18:
  v14 = v18;
  if ( v18 )
  {
    do
    {
      v15 = *(_QWORD *)v14;
      if ( !_interlockedbittestandreset((volatile signed __int32 *)(v14 + 36), 1u) )
      {
        v16 = *(volatile signed __int64 **)(v18 + 40);
        if ( !v16 || !(unsigned __int8)RtlpQueueWaitBlockToSRWLock(v18, v16) )
        {
          _InterlockedOr((volatile signed __int32 *)(v14 + 36), 4u);
          ZwAlertThreadByThreadId(*(HANDLE *)(v18 + 24));
        }
      }
      v14 = v15;
      v18 = v15;
    }
    while ( v15 );
  }
}
