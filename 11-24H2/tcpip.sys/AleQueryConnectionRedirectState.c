/*
 * XREFs of AleQueryConnectionRedirectState
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AleQueryConnectionRedirectState(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r10
  _QWORD *i; // r9
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rax

  v3 = 0LL;
  i = a1;
  if ( a1 )
  {
    if ( a1[59] == a2 )
    {
      v6 = a1[60];
      if ( v6 && a3 )
      {
        *a3 = v6;
      }
      v5 = 1;
    }
    else
    {
      for ( i = (_QWORD *)a1[6]; ; i = (_QWORD *)i[6] )
      {
        if ( !i )
        {
          v5 = 2;
          goto LABEL_17;
        }
        if ( i[59] == a2 )
        {
          break;
        }
      }
      v7 = i[60];
      if ( v7 && a3 )
      {
        *a3 = v7;
      }
      v5 = 3;
    }
  }
  else
  {
    v5 = 0;
  }
LABEL_17:
  if ( (unsigned int)dword_140229548 > 4 && (qword_140229558 & 4) != 0 && (qword_140229560 & 4) == qword_140229560 )
  {
    if ( i )
    {
      v3 = i[68];
    }
    WfpCalloutDiagTraceQueryConnectionRedirectState(v3, a2, v5);
  }
  return v5;
}
