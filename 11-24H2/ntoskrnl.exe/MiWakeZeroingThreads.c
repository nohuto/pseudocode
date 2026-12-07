/*
 * XREFs of MiWakeZeroingThreads
 * Callers:
 *     MiInsertPageInFreeOrZeroedList
 *     MiWakePageZeroing
 *     MiWorkingSetManager
 *     MiZeroNodeExiting
 * Callees:
 *     KeSetActualBasePriorityThread
 *     MiAddZeroingThreads
 *     MiIncrementZeroEngineThread
 *     MiLogZeroPageDecision
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

void __fastcall MiWakeZeroingThreads(__int64 a1)
{
  __int64 v2; // rbp
  int v3; // ebx
  _QWORD **v4; // rbx
  _QWORD *i; // rdi
  _QWORD *v6; // rsi
  int v7; // r14d
  void *v8; // r15
  int v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = 3LL;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 92LL) )
  {
    v4 = (_QWORD **)(a1 + 328);
    do
    {
      if ( *((_BYTE *)v4 - 161) )
      {
        for ( i = *v4; i != v4; i = (_QWORD *)*i )
        {
          v6 = i - 52;
          v7 = *((_DWORD *)i - 8);
          if ( (v7 & 1) != 0 )
          {
            if ( (v7 & 4) == 0 )
            {
              v8 = (void *)v6[41];
              if ( ObReferenceObjectSafeWithTag(v8, 'eZmM') )
              {
                *((_DWORD *)v6 + 96) |= 8u;
                KeSetActualBasePriorityThread((ULONG_PTR)v8, 12);
                ObfDereferenceObjectWithTag(v8, 'eZmM');
              }
            }
            if ( (v7 & 2) != 0 )
            {
              MiIncrementZeroEngineThread((__int64)(i - 52));
            }
          }
          else
          {
            *((_DWORD *)v6 + 96) |= 0x10u;
          }
        }
      }
      v4 += 38;
      --v2;
    }
    while ( v2 );
  }
  else
  {
    v9 = 0;
    do
    {
      v3 = MiAddZeroingThreads(a1, 3, &v9);
      MiLogZeroPageDecision(a1 + 304LL * v9 + 136, v9, 0LL, 0LL, 0, v3);
    }
    while ( !v3 );
  }
}
