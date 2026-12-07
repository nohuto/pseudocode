/*
 * XREFs of SleepQueueRequest
 * Callers:
 *     SleepStall
 * Callees:
 *     PushFrame
 */

__int64 __fastcall SleepQueueRequest(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rsi
  int v4; // ebx
  __int64 *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // rdx
  __int64 **v8; // r9
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v12; // rdx
  __int64 *v13; // rax
  _QWORD *v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = 0LL;
  v2 = a2;
  v4 = PushFrame(a1, 1346718803, 0x40u, (__int64)ProcessSleep, &v14);
  if ( v4 >= 0 )
  {
    byte_140088F30 = KeAcquireSpinLockRaiseToDpc(&gmutSleep);
    v5 = &SleepQueue;
    v6 = v14;
    v7 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + 10000 * v2;
    v14[6] = v7;
    v6[7] = a1;
    do
    {
      v8 = (__int64 **)(v5 + 1);
      v5 = (__int64 *)v5[1];
      if ( v5 == &SleepQueue )
      {
        goto LABEL_4;
      }
    }
    while ( v7 < v5[2] );
    v12 = *v5;
    v13 = v6 + 4;
    if ( *(__int64 **)(*v5 + 8) == v5 )
    {
      *v13 = v12;
      v6[5] = v5;
      *(_QWORD *)(v12 + 8) = v13;
      *v5 = (__int64)v13;
LABEL_4:
      if ( *v8 != &SleepQueue )
      {
        goto LABEL_7;
      }
      v9 = SleepQueue;
      v10 = v6 + 4;
      if ( *(__int64 **)(SleepQueue + 8) == &SleepQueue )
      {
        *v10 = SleepQueue;
        v6[5] = &SleepQueue;
        *(_QWORD *)(v9 + 8) = v10;
        SleepQueue = (__int64)(v6 + 4);
        ExSetTimer(SleepTimer, *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v6[6], 0LL, 0LL);
LABEL_7:
        KeReleaseSpinLock(&gmutSleep, byte_140088F30);
        return (unsigned int)v4;
      }
    }
    __fastfail(3u);
  }
  return (unsigned int)v4;
}
