/*
 * XREFs of ??$shuffle@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@std@@V?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@0@0$$QEAV?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@0@@Z @ 0x1800B1E30
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180039450 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     ??$_Next_linear_congruential_value@I$0LMIP@$0A@$0HPPPPPPP@@std@@YAII@Z @ 0x1800B1F50 (--$_Next_linear_congruential_value@I$0LMIP@$0A@$0HPPPPPPP@@std@@YAII@Z.c)
 */

unsigned __int64 __fastcall std::shuffle<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<_GUID>>>,std::linear_congruential_engine<unsigned int,48271,0,2147483647>>(
        __int128 *a1,
        __int128 *a2,
        unsigned int *a3)
{
  unsigned __int64 result; // rax
  char v4; // r14
  __int128 *v6; // r9
  __int128 *v7; // r10
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r11
  __int128 *i; // r8
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rbx
  unsigned int linear_congruential; // eax
  unsigned __int64 v17; // rcx
  __int128 v18; // xmm1
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (unsigned __int64)&retaddr;
  v4 = 64;
  v6 = a2;
  v7 = a1;
  v8 = -1LL;
  v9 = 1LL;
  do
  {
    --v4;
    v8 >>= 1;
  }
  while ( v8 > 0x7FFFFFFD );
  if ( a1 != a2 )
  {
    for ( i = a1 + 1; i != v6; ++i )
    {
      v11 = v9 + 1;
      do
      {
        v12 = 0LL;
        v13 = 0LL;
        if ( v9 )
        {
          v14 = *a3;
          do
          {
            v15 = 2 * (v12 << (v4 - 1));
            do
            {
              linear_congruential = std::_Next_linear_congruential_value<unsigned int,48271,0,2147483647>(
                                      (unsigned int)v14,
                                      v14,
                                      i,
                                      v6);
              v14 = linear_congruential;
              v17 = linear_congruential - 1;
            }
            while ( v17 > v8 );
            v12 = v17 | v15;
            v13 = v8 | (2 * (v13 << (v4 - 1)));
          }
          while ( v13 < v9 );
          *a3 = linear_congruential;
        }
      }
      while ( v12 / v11 >= v13 / v11 && v13 % v11 != v9 );
      result = v12 / v11;
      if ( v12 % v11 != v9 )
      {
        v18 = *i;
        *i = v7[v12 % v11];
        v7[v12 % v11] = v18;
      }
      v9 = v11;
    }
  }
  return result;
}
