/*
 * XREFs of PerfpEndQuery @ 0x180094BE8
 * Callers:
 *     PerfpNotificationCallback @ 0x1800924E0 (PerfpNotificationCallback.c)
 * Callees:
 *     PerfpReplyNotification @ 0x180092C38 (PerfpReplyNotification.c)
 *     PerfpFreeQuery @ 0x180094D2C (PerfpFreeQuery.c)
 *     PerfpFindQuery @ 0x180094DBC (PerfpFindQuery.c)
 *     PcwIsNotifierAlive @ 0x18015F210 (PcwIsNotifierAlive.c)
 */

__int64 __fastcall PerfpEndQuery(__int64 a1, _DWORD *a2)
{
  bool v2; // zf
  _RTL_SRWLOCK *v5; // rsi
  _QWORD *Query; // rax
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  _RTL_SRWLOCK *v14; // rbp
  _QWORD *v15; // r14
  char OutputBuffer; // [rsp+48h] [rbp+10h] BYREF

  v2 = *a2 == 0;
  OutputBuffer = 0;
  if ( !v2 || a2[1] )
  {
    v5 = (_RTL_SRWLOCK *)(a1 + 128);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
    Query = (_QWORD *)PerfpFindQuery(a1, a2);
    v7 = Query;
    if ( Query )
    {
      --*(_DWORD *)(a1 + 152);
      v8 = *Query;
      if ( *(_QWORD **)(*Query + 8LL) != Query || (v9 = (_QWORD *)Query[1], (_QWORD *)*v9 != v7) )
LABEL_17:
        __fastfail(3u);
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
    }
    RtlReleaseSRWLockExclusive(v5);
    if ( v7 )
      PerfpFreeQuery(*(_QWORD *)(a1 + 176), v7);
  }
  else
  {
    v14 = (_RTL_SRWLOCK *)(a1 + 128);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
    v13 = *(_QWORD **)(a1 + 136);
    if ( v13 != (_QWORD *)(a1 + 136) )
    {
      do
      {
        v15 = (_QWORD *)*v13;
        PcwIsNotifierAlive(&OutputBuffer);
        if ( !OutputBuffer )
        {
          --*(_DWORD *)(a1 + 152);
          v11 = (_QWORD *)*v13;
          if ( *(_QWORD **)(*v13 + 8LL) != v13 )
            goto LABEL_17;
          v12 = (_QWORD *)v13[1];
          if ( (_QWORD *)*v12 != v13 )
            goto LABEL_17;
          *v12 = v11;
          v11[1] = v12;
          PerfpFreeQuery(*(_QWORD *)(a1 + 176), v13);
        }
        v13 = v15;
      }
      while ( v15 != (_QWORD *)(a1 + 136) );
    }
    RtlReleaseSRWLockExclusive(v14);
  }
  return PerfpReplyNotification(a1, 0, 0LL, 0);
}
