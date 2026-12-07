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

  if ( dword_140232A10 )
  {
    v2 = dword_140232A50;
    if ( dword_140232A50 )
    {
      goto LABEL_7;
    }
    if ( !KeReadStateEvent(HighNonPagedPoolEvent) )
    {
      dword_140232A50 = a1;
    }
    v2 = dword_140232A50;
    if ( dword_140232A50 )
    {
LABEL_7:
      if ( v2 - a1 <= 0 )
      {
        if ( _InterlockedCompareExchange(&dword_140232A70, 1, 0) )
        {
          if ( !++dword_140232A74 )
          {
            dword_140232A74 = 2;
          }
        }
        else
        {
          NetioInsertWorkQueue((__int64)&unk_140232A18, (__int64)&unk_140232A48);
          dword_140232A74 = 0;
        }
        if ( !KeReadStateEvent(HighNonPagedPoolEvent) || _InterlockedExchangeAdd(&dword_140232A0C, 0) )
        {
          dword_140232A50 = a1 + 250;
          if ( a1 == -250 )
          {
            dword_140232A50 = 1;
          }
        }
        else
        {
          dword_140232A50 = 0;
        }
      }
    }
  }
}
