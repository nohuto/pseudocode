/*
 * XREFs of NtfsRemoveCachedRun
 * Callers:
 *     NtfsAllocateClustersPriv
 *     NtfsChangeVolumeSize
 *     NtfsEvalSmartTrimState
 *     NtfsInitializeMftZone
 * Callees:
 *     NtfsRemoveCachedRunInTier
 */

void __fastcall NtfsRemoveCachedRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v6; // rsi
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r13
  _QWORD *v10; // rbp
  bool v11; // r12
  _QWORD *v12; // rdi
  __int64 v13; // r8
  __int64 v14; // r9
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r9
  _QWORD *v19; // [rsp+20h] [rbp-38h]
  __int64 v20; // [rsp+78h] [rbp+20h]

  if ( a4 )
  {
    v6 = (_QWORD *)(a2 + 512);
    v7 = *(_QWORD **)(a2 + 512);
    v19 = (_QWORD *)(a2 + 512);
    if ( v7 != (_QWORD *)(a2 + 512) )
    {
      v8 = a3 + a4;
      v9 = a3 + a4 - 1;
      v20 = a3 + a4;
      do
      {
        v10 = v7 - 1;
        v11 = 0;
        v12 = 0LL;
        v13 = a3;
        v14 = v9;
        if ( v7 != (_QWORD *)8 )
        {
LABEL_5:
          if ( v10[4] )
          {
            v15 = v10 + 9;
            if ( !v12 )
            {
              v12 = v10 + 9;
            }
            while ( 1 )
            {
              v12 = (_QWORD *)*v12;
              if ( v12 == v15 )
              {
                break;
              }
              if ( v12[4] )
              {
                v16 = v12[2];
                if ( v8 > v16 )
                {
                  v17 = v12[3];
                  if ( a3 <= v17 )
                  {
                    if ( (_QWORD *)*v12 != v15 )
                    {
                      v11 = v14 > v17;
                    }
                    if ( a3 < v16 )
                    {
                      v13 = v12[2];
                    }
                    if ( v14 > v17 )
                    {
                      v14 = v12[3];
                    }
                    v18 = v14 - v13 + 1;
                    if ( v13 == -1 )
                    {
                      v8 = v20;
                      break;
                    }
                    NtfsRemoveCachedRunInTier(a1, (__int64)(v7 - 1), v13, v18);
                    v8 = v20;
                    if ( !v11 )
                    {
                      break;
                    }
                    v13 = a3;
                    v14 = v9;
                    v11 = 0;
                    goto LABEL_5;
                  }
                  v8 = v20;
                }
              }
            }
          }
          v6 = v19;
        }
        v7 = (_QWORD *)*v7;
      }
      while ( v7 != v6 );
    }
  }
}
