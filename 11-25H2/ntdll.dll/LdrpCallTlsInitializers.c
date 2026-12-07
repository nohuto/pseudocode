/*
 * XREFs of LdrpCallTlsInitializers
 * Callers:
 *     LdrpInitializeNode
 *     LdrpInitializeProcess
 *     LdrpInitializeThread
 *     LdrpProcessDetachNode
 *     LdrShutdownProcess
 *     LdrShutdownThread
 * Callees:
 *     LdrpCallInitRoutine
 *     LdrpLogInternal
 *     NtSetInformationThread
 *     RtlpAcquireSRWLockSharedContended
 *     RtlRaiseStatus
 *     RtlReportException
 *     ZwAlertThreadByThreadIdEx
 */

int __fastcall LdrpCallTlsInitializers(unsigned int a1, __int64 a2)
{
  _QWORD *v4; // rdx
  _QWORD *SchedulerSharedDataSlot; // r8
  unsigned int i; // r9d
  signed __int64 v7; // rax
  char v8; // cl
  _UNKNOWN **v9; // rbx
  _UNKNOWN **j; // rax
  signed __int64 v11; // rax
  _BYTE *v12; // rsi
  struct _TEB *v13; // rax
  _QWORD *v14; // rcx
  __int64 *v15; // rbx
  __int64 v16; // rsi
  unsigned int n; // edx
  signed __int64 v18; // r8
  signed __int64 v19; // rtt
  _QWORD *v20; // rcx
  __int64 k; // rdx
  __int64 v22; // rcx
  signed __int64 v23; // r8
  __int64 v24; // rdx
  signed __int64 v25; // rdx
  signed __int64 v26; // rtt
  _RTL_SRWLOCK *v27; // r14
  _QWORD *v28; // r8
  __int64 m; // rcx
  __int64 v30; // rax
  bool v31; // zf
  signed __int64 v32; // rax
  __int64 v33; // rsi
  _QWORD *v34; // rax
  signed __int64 v35; // rax
  _QWORD ThreadInformation[5]; // [rsp+60h] [rbp-68h] BYREF
  HANDLE ThreadId; // [rsp+88h] [rbp-40h]
  __int128 v39; // [rsp+90h] [rbp-38h]

  v4 = 0LL;
  SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0; i < 8; ++i )
    {
      if ( !SchedulerSharedDataSlot[i] )
      {
        v4 = &SchedulerSharedDataSlot[i];
        break;
      }
    }
  }
  if ( v4 )
  {
    *v4 = &LdrpTlsLock;
  }
  v7 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpTlsLock, 17LL, 0LL);
  if ( v7 )
  {
    RtlpAcquireSRWLockSharedContended((volatile signed __int64 *)&LdrpTlsLock, (__int64)v4, v7);
  }
  v8 = 0;
  v9 = 0LL;
  for ( j = (_UNKNOWN **)LdrpTlsList; j != &LdrpTlsList; j = (_UNKNOWN **)*j )
  {
    v9 = j;
    if ( j[7] == (_UNKNOWN *)a2 )
    {
      v8 = 1;
      break;
    }
  }
  if ( !v8 )
  {
    v9 = 0LL;
  }
  v11 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpTlsLock, 0LL, 17LL);
  if ( v11 != 17 )
  {
    if ( (v11 & 1) == 0 )
    {
      RtlRaiseStatus(STATUS_RESOURCE_NOT_OWNED);
    }
    while ( (v11 & 2) == 0 )
    {
      v18 = 0LL;
      if ( (v11 & 0xFFFFFFFFFFFFFFF0uLL) != 0x10 )
      {
        v18 = v11 - 16;
      }
      v19 = v11;
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpTlsLock, v18, v11);
      if ( v19 == v11 )
      {
        goto LABEL_18;
      }
    }
    if ( (v11 & 8) != 0 )
    {
      v20 = (_QWORD *)(v11 & 0xFFFFFFFFFFFFFFF0uLL);
      for ( k = *(_QWORD *)((v11 & 0xFFFFFFFFFFFFFFF0uLL) + 8); !k; k = v20[1] )
      {
        v20 = (_QWORD *)*v20;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(k + 32), 0xFFFFFFFF) > 1 )
      {
        goto LABEL_18;
      }
      v22 = -9LL;
    }
    else
    {
      v22 = -1LL;
    }
    do
    {
      v23 = v11 & 6;
      v24 = v22 + 4;
      if ( v23 != 2 )
      {
        v24 = v22;
      }
      v25 = v11 + v24;
      v26 = v11;
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpTlsLock, v25, v11);
    }
    while ( v26 != v11 );
    if ( v23 == 2 )
    {
      v27 = &LdrpTlsLock;
      while ( 1 )
      {
        while ( (v25 & 1) != 0 )
        {
          v35 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpTlsLock, v25 - 4, v25);
          v31 = v25 == v35;
          v25 = v35;
          if ( v31 )
          {
            goto LABEL_18;
          }
        }
        v28 = (_QWORD *)(v25 & 0xFFFFFFFFFFFFFFF0uLL);
        for ( m = *(_QWORD *)((v25 & 0xFFFFFFFFFFFFFFF0uLL) + 8); !m; m = v28[1] )
        {
          v34 = v28;
          v28 = (_QWORD *)*v28;
          v28[2] = v34;
        }
        if ( v28 != (_QWORD *)(v25 & 0xFFFFFFFFFFFFFFF0uLL) )
        {
          *(_QWORD *)((v25 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = m;
        }
        if ( (*(_DWORD *)(m + 36) & 1) != 0 )
        {
          v30 = *(_QWORD *)(m + 16);
          if ( v30 )
          {
            break;
          }
        }
        v27 = 0LL;
        v32 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpTlsLock, 0LL, v25);
        v31 = v25 == v32;
        v25 = v32;
        if ( v31 )
        {
          goto LABEL_62;
        }
      }
      *(_QWORD *)((v25 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v30;
      *(_QWORD *)(m + 16) = 0LL;
      _InterlockedAnd64((volatile signed __int64 *)&LdrpTlsLock, 0xFFFFFFFFFFFFFFFBuLL);
      do
      {
LABEL_62:
        ThreadInformation[2] = 0LL;
        ThreadInformation[3] = 0LL;
        v39 = 0LL;
        v33 = *(_QWORD *)(m + 16);
        ThreadInformation[4] = v33;
        ThreadId = *(HANDLE *)(m + 24);
        _interlockedbittestandset((volatile signed __int32 *)(m + 36), 2u);
        if ( !_interlockedbittestandreset((volatile signed __int32 *)(m + 36), 1u) )
        {
          ZwAlertThreadByThreadIdEx(ThreadId, v27);
        }
        m = v33;
      }
      while ( v33 );
    }
  }
LABEL_18:
  v12 = 0LL;
  v13 = NtCurrentTeb();
  v14 = v13->SchedulerSharedDataSlot;
  if ( v14 )
  {
    for ( n = 0; n < 8; ++n )
    {
      v13 = (struct _TEB *)(v14[n] & 0x7FFFFFFFFFFFFFFCLL);
      if ( v13 == (struct _TEB *)((unsigned __int64)&LdrpTlsLock & 0x7FFFFFFFFFFFFFFCLL) )
      {
        v12 = &v14[n];
        break;
      }
    }
  }
  if ( v12 )
  {
    *v12 |= 2u;
    if ( (char)v12[7] < 0 )
    {
      ThreadInformation[1] = 0LL;
      ThreadInformation[0] = (v12 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
      LODWORD(v13) = NtSetInformationThread(
                       (HANDLE)0xFFFFFFFFFFFFFFFELL,
                       ThreadUpdateLockOwnership,
                       ThreadInformation,
                       0x10u);
    }
    *(_QWORD *)v12 = 0LL;
  }
  if ( v9 )
  {
    v15 = (__int64 *)v9[5];
    if ( v15 )
    {
      while ( 1 )
      {
        v16 = *v15;
        if ( !*v15 )
        {
          break;
        }
        ++v15;
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrtls.c",
          1187LL,
          "LdrpCallTlsInitializers",
          2,
          "Calling TLS callback %p for DLL \"%wZ\" at %p\n",
          v16,
          a2 + 72,
          *(_QWORD *)(a2 + 48));
        LODWORD(v13) = LdrpCallInitRoutine(
                         (__int64 (__fastcall *)(__int64, _QWORD, __int64))ImageTlsCallbackCaller,
                         *(_QWORD *)(a2 + 48),
                         a1,
                         v16);
      }
    }
  }
  return (int)v13;
}
