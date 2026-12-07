/*
 * XREFs of NtfsInsertCachedRun
 * Callers:
 *     NtfsRestoreCachedRunsOnKsr
 * Callees:
 *     NtfsInsertCachedRunInTier
 */

char __fastcall NtfsInsertCachedRun(__int64 **a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 **v7; // r10
  _QWORD *v8; // rsi
  _QWORD *i; // rbx
  _QWORD *v10; // rbp
  bool v11; // r12
  _QWORD *v12; // rdi
  __int64 v13; // r13
  __int64 v14; // r9
  __int64 v15; // r8
  _QWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r9

  v7 = a1;
  if ( !a4 )
  {
    return 0;
  }
  v8 = (_QWORD *)(a2 + 512);
  for ( i = *(_QWORD **)(a2 + 512); i != v8; i = (_QWORD *)*i )
  {
    v10 = i - 1;
    v11 = 0;
    v12 = 0LL;
    v13 = a3 + a4;
    v14 = a3 + a4 - 1;
    v15 = a3;
    if ( i != (_QWORD *)8 )
    {
LABEL_5:
      if ( v10[4] )
      {
        v16 = v10 + 9;
        if ( !v12 )
        {
          v12 = v10 + 9;
        }
        while ( 1 )
        {
          v12 = (_QWORD *)*v12;
          if ( v12 == v16 )
          {
            break;
          }
          if ( v12[4] )
          {
            v17 = v12[2];
            if ( v13 > v17 )
            {
              v18 = v12[3];
              if ( a3 <= v18 )
              {
                if ( (_QWORD *)*v12 != v16 )
                {
                  v11 = v14 > v18;
                }
                if ( a3 < v17 )
                {
                  v15 = v12[2];
                }
                if ( v14 > v18 )
                {
                  v14 = v12[3];
                }
                v19 = v14 - v15 + 1;
                if ( v15 != -1 )
                {
                  if ( !NtfsInsertCachedRunInTier(v7, (__int64)(i - 1), v15, v19, a5) )
                  {
                    return 0;
                  }
                  v7 = a1;
                  if ( v11 )
                  {
                    v15 = a3;
                    v14 = v13 - 1;
                    v11 = 0;
                    goto LABEL_5;
                  }
                }
                break;
              }
            }
          }
        }
      }
    }
  }
  return 1;
}
