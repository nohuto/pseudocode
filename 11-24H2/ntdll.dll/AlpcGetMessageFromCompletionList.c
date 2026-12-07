/*
 * XREFs of AlpcGetMessageFromCompletionList
 * Callers:
 *     <none>
 * Callees:
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 */

PPORT_MESSAGE AlpcGetMessageFromCompletionList(PVOID CompletionList, PALPC_MESSAGE_ATTRIBUTES *MessageAttributes)
{
  _RTL_SRWLOCK *v2; // rdi
  unsigned int v3; // ebp
  char *SchedulerSharedDataSlot; // r9
  unsigned int i; // r8d
  _RTL_SRWLOCK **v8; // rcx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r9
  char *v11; // r10
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  __int64 v15; // rsi
  signed __int64 v16; // rcx
  _PORT_MESSAGE *v17; // rsi

  v2 = (_RTL_SRWLOCK *)((char *)CompletionList + 320);
  v3 = 0;
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0; i < 8; ++i )
    {
      v8 = (_RTL_SRWLOCK **)&SchedulerSharedDataSlot[8 * i];
      if ( !*v8 )
      {
        if ( v8 )
        {
          *v8 = v2;
        }
        break;
      }
    }
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)v2, (__int64)MessageAttributes);
  }
  v9 = *((_QWORD *)CompletionList + 8);
  v10 = (unsigned __int64)*((unsigned int *)CompletionList + 4) >> 2;
  v11 = (char *)CompletionList + *((unsigned int *)CompletionList + 3);
  do
  {
    v12 = v9;
    v13 = v9 & 0xFFFFFF;
    if ( v13 == 0xFFFFFF || v13 >= v10 || (v14 = (v9 >> 24) & 0xFFFFFF, v14 >= v10) )
    {
      v17 = 0LL;
      goto LABEL_21;
    }
    v15 = *(unsigned int *)&v11[4 * (v9 & 0xFFFFFF)];
    if ( v13 == v14 )
    {
      v16 = v9 | 0xFFFFFFFFFFFFLL;
    }
    else
    {
      v16 = ((v13 + 1) % v10) ^ (v9 ^ ((v13 + 1) % v10)) & 0xFFFFFFFFFF000000uLL;
    }
    v9 = _InterlockedCompareExchange64((volatile signed __int64 *)CompletionList + 8, v16, v9);
  }
  while ( v9 != v12 );
  v17 = (_PORT_MESSAGE *)((char *)CompletionList + *((unsigned int *)CompletionList + 7) + v15);
  if ( MessageAttributes )
  {
    if ( *((_DWORD *)CompletionList + 9) )
    {
      if ( (((_BYTE)v17 + (unsigned __int8)v17->u1.s1.TotalLength) & 7) != 0 )
      {
        v3 = 8 - (((_BYTE)v17 + (unsigned __int8)v17->u1.s1.TotalLength) & 7);
      }
      *MessageAttributes = (PALPC_MESSAGE_ATTRIBUTES)((char *)v17 + (unsigned __int16)v17->u1.s1.TotalLength + v3);
    }
    else
    {
      *MessageAttributes = 0LL;
    }
  }
LABEL_21:
  RtlReleaseSRWLockExclusive(v2);
  return v17;
}
