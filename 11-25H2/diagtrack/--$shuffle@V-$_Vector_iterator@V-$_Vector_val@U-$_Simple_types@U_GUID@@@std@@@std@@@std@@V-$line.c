/*
 * XREFs of ??$shuffle@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@std@@V?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@0@0$$QEAV?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@0@@Z @ 0x1800EED98
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18003FD8C (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::shuffle<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<_GUID>>>,std::linear_congruential_engine<unsigned int,48271,0,2147483647>>(
        __int128 *a1,
        __int128 *a2,
        _DWORD *a3)
{
  __int64 result; // rax
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rbx
  __int128 *v8; // rdi
  char v9; // r14
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r8
  unsigned __int64 i; // r11
  __int64 v13; // r8
  int v14; // ecx
  unsigned __int64 v15; // rcx
  __int128 v16; // xmm1

  result = 64LL;
  v6 = -1LL;
  v7 = 1LL;
  do
  {
    --result;
    v6 >>= 1;
  }
  while ( v6 > 0x7FFFFFFD );
  if ( a1 != a2 )
  {
    v8 = a1 + 1;
    if ( a1 + 1 != a2 )
    {
      v9 = result - 1;
      do
      {
        v10 = v7 + 1;
        do
        {
          v11 = 0LL;
          for ( i = 0LL; i < v7; i = v6 | (2 * (i << v9)) )
          {
            v13 = 2 * (v11 << v9);
            do
            {
              v14 = 48271 * (unsigned __int64)(unsigned int)*a3 % 0x7FFFFFFF;
              *a3 = v14;
              v15 = (unsigned int)(v14 - 1);
            }
            while ( v15 > v6 );
            v11 = v15 | v13;
          }
        }
        while ( v11 / v10 >= i / v10 && i % v10 != v7 );
        result = v11 / v10;
        if ( v11 % v10 != v7 )
        {
          v16 = *v8;
          *v8 = a1[v11 % v10];
          a1[v11 % v10] = v16;
        }
        ++v8;
        ++v7;
      }
      while ( v8 != a2 );
    }
  }
  return result;
}
