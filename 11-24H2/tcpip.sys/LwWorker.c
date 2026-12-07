/*
 * XREFs of LwWorker
 * Callers:
 *     LwDpcWorker
 *     LwIOWorker
 * Callees:
 *     _guard_dispatch_icall
 *     LwDequeueAll
 *     LwLockQueue
 *     LwUninitializeQueueIfSafe
 *     LwUnlockQueue
 */

void __fastcall LwWorker(_DWORD *P, char a2)
{
  unsigned int v2; // ebp
  _QWORD *v5; // rdi
  int v6; // eax
  _QWORD *v7; // rsi
  KIRQL v8; // si
  char v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0;
  v2 = 0;
  v9 = 0;
  v5 = (_QWORD *)LwDequeueAll(P, a2, &v10);
  if ( v5 )
  {
    while ( 1 )
    {
      v6 = P[14];
      if ( v6 )
      {
        v7 = 0LL;
        if ( v6 == 2 )
        {
          v2 += v10;
        }
      }
      else
      {
        v7 = (_QWORD *)*v5;
      }
      (*((void (__fastcall **)(_QWORD, _QWORD *))P + 5))(*((_QWORD *)P + 10), v5);
      v5 = v7;
      if ( P[14] == 2 && v2 >= P[29] )
      {
        break;
      }
      if ( !v7 )
      {
        v5 = (_QWORD *)LwDequeueAll(P, a2, &v10);
LABEL_14:
        if ( !v5 )
        {
          if ( v9 == 1 )
          {
            ExFreePoolWithTag(P, 'iWqL');
          }
          return;
        }
      }
    }
    v8 = LwLockQueue((__int64)P, a2);
    if ( P[28] )
    {
      KeInsertQueueDpc(*((PRKDPC *)P + 8), 0LL, 0LL);
    }
    else
    {
      *((_BYTE *)P + 32) = 0;
      LwUninitializeQueueIfSafe((__int64)P, &v9);
    }
    LwUnlockQueue((__int64)P, v8);
    goto LABEL_14;
  }
}
