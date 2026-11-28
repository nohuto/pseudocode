/*
 * XREFs of CopyRectangle @ 0x1800E7670
 * Callers:
 *     ReadConsoleOutputInternal @ 0x1800E6E34 (ReadConsoleOutputInternal.c)
 *     WriteConsoleOutputInternal @ 0x1800E72F4 (WriteConsoleOutputInternal.c)
 * Callees:
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 */

__int64 __fastcall CopyRectangle(char *Src, int a2, __int16 *a3, _DWORD *a4, unsigned int a5, int a6)
{
  __int16 v7; // ax
  __int16 v8; // r12
  unsigned int v9; // ecx
  __int16 v10; // r10
  __int16 v11; // r12
  char *v12; // rbx
  char v13; // r13
  _DWORD *v14; // r11
  char v15; // r15
  char *v16; // rbp
  unsigned __int64 v17; // rsi
  unsigned __int128 v18; // rax
  unsigned __int64 v19; // r8
  __int16 i; // r8
  __int16 j; // cx
  int v23; // eax
  int v24; // [rsp+60h] [rbp+8h]
  __int16 v26; // [rsp+80h] [rbp+28h]

  v7 = a5;
  v8 = a5 - a6;
  if ( (__int16)(a3[2] - *a3 + 1) <= (__int16)(a5 - a6 + 1) )
    v8 = a3[2] - *a3;
  v9 = HIWORD(a5);
  v10 = HIWORD(a5) - HIWORD(a6);
  v11 = v8 + 1;
  if ( (__int16)(a3[3] - a3[1] + 1) <= (__int16)(HIWORD(a5) - HIWORD(a6) + 1) )
    v10 = a3[3] - a3[1];
  v26 = v10 + 1;
  if ( v11 == (_WORD)a2 )
  {
    if ( a3[1] )
      v12 = &Src[4 * ((__int16)a2 * a3[1] + *a3)];
    else
      v12 = Src;
    v13 = 1;
  }
  else
  {
    v13 = 0;
    v12 = 0LL;
  }
  if ( v11 == v7 )
  {
    if ( HIWORD(a6) )
      v14 = (_DWORD *)((char *)a4 + (unsigned int)(4 * ((__int16)a6 + v7 * SHIWORD(a6))));
    else
      v14 = a4;
    v15 = 1;
  }
  else
  {
    v15 = 0;
    v14 = 0LL;
  }
  v16 = &Src[4 * (__int16)a2 * SHIWORD(a2)];
  v24 = v7;
  v17 = (unsigned __int64)&a4[v7 * (__int16)v9];
  if ( !v13 || !v15 )
  {
    for ( i = 0; i < v26; ++i )
    {
      if ( !v15 )
      {
        v14 = (_DWORD *)((char *)a4 + (unsigned int)(4 * ((__int16)a6 + v24 * (i + SHIWORD(a6)))));
        if ( (unsigned __int64)v14 >= v17 || v14 < a4 )
          return 3221225485LL;
      }
      if ( !v13 )
      {
        v12 = &Src[4 * ((__int16)a2 * (i + a3[1]) + *a3)];
        if ( v12 >= v16 || v12 < Src )
          return 3221225485LL;
      }
      for ( j = 0; j < v11; ++j )
      {
        if ( v12 >= v16 || (unsigned __int64)v14 >= v17 )
          return 3221225485LL;
        v23 = *(_DWORD *)v12;
        v12 += 4;
        *v14++ = v23;
      }
    }
    return 0LL;
  }
  v18 = (unsigned __int64)v11 * (unsigned __int128)(unsigned __int64)v26;
  v19 = v11 * (__int64)v26;
  if ( !is_mul_ok(v11, v26) )
    return 3221225621LL;
  if ( v12 < v16
    && v12 >= Src
    && &v12[4 * (_QWORD)v18] <= v16
    && (unsigned __int64)v14 < v17
    && v14 >= a4
    && (unsigned __int64)&v14[v18] <= v17 )
  {
    if ( !is_mul_ok(v19, (unsigned int)(DWORD2(v18) + 4)) )
      return 3221225621LL;
    memmove_0(v14, v12, v19 * (unsigned int)(DWORD2(v18) + 4));
    return 0LL;
  }
  return 3221225485LL;
}
