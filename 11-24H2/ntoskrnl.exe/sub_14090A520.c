/*
 * XREFs of sub_14090A520
 * Callers:
 *     sub_14090A808
 *     sub_14090AA70
 *     sub_14090BA9C
 *     sub_140A1313C
 * Callees:
 *     SddlpFree
 *     sub_14090A720
 */

__int64 __fastcall sub_14090A520(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  int *v4; // rsi
  int v7; // eax
  __int64 v8; // rbp
  __int64 v9; // r14
  __int64 v10; // rdi
  __int64 v12; // rdx

  v3 = 0;
  v4 = (int *)(a2 + 16);
  if ( a3 <= -1 )
  {
    a3 = *v4;
  }
  v7 = *v4;
  if ( a3 > (unsigned int)*v4 )
  {
    return (unsigned int)-1073741811;
  }
  else if ( a3 > 0 )
  {
    v8 = (unsigned int)a3;
    do
    {
      v9 = *(_QWORD *)(a2 + 24) + 32LL * (unsigned int)(v7 - 1);
      v10 = *(_QWORD *)v9;
      if ( *(_QWORD *)v9 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 80), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        v12 = *(_QWORD *)(v10 + 40);
        if ( v12 )
        {
          sub_14090A720(a1, v12);
          *(_QWORD *)(v10 + 40) = 0LL;
          *(_QWORD *)(v10 + 24) = 0LL;
          *(_QWORD *)(v10 + 32) = 0LL;
          *(_DWORD *)(v10 + 72) = 0;
        }
        SddlpFree((void *)v10);
      }
      *(_OWORD *)v9 = 0LL;
      *(_OWORD *)(v9 + 16) = 0LL;
      v7 = --*v4;
      --v8;
    }
    while ( v8 );
  }
  return v3;
}
