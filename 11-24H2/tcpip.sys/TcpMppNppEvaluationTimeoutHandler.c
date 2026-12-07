/*
 * XREFs of TcpMppNppEvaluationTimeoutHandler
 * Callers:
 *     TcpPeriodicTimeoutHandler
 * Callees:
 *     <none>
 */

void __fastcall TcpMppNppEvaluationTimeoutHandler(int a1)
{
  int v2; // eax

  if ( dword_140232B50 )
  {
    v2 = dword_140232B90;
    if ( dword_140232B90 )
    {
      goto LABEL_7;
    }
    if ( !KeReadStateEvent(HighNonPagedPoolEvent) )
    {
      dword_140232B90 = a1;
    }
    v2 = dword_140232B90;
    if ( dword_140232B90 )
    {
LABEL_7:
      if ( v2 - a1 <= 0 )
      {
        if ( _InterlockedCompareExchange(&dword_140232BB0, 1, 0) )
        {
          if ( !++dword_140232BB4 )
          {
            dword_140232BB4 = 2;
          }
        }
        else
        {
          NetioInsertWorkQueue((__int64)&unk_140232B58, (__int64)&unk_140232B88);
          dword_140232BB4 = 0;
        }
        if ( !KeReadStateEvent(HighNonPagedPoolEvent) || _InterlockedExchangeAdd(&dword_140232B4C, 0) )
        {
          dword_140232B90 = a1 + 250;
          if ( a1 == -250 )
          {
            dword_140232B90 = 1;
          }
        }
        else
        {
          dword_140232B90 = 0;
        }
      }
    }
  }
}
