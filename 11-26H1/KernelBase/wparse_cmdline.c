/*
 * XREFs of wparse_cmdline @ 0x180130C90
 * Callers:
 *     _wsetargv @ 0x180130B9C (_wsetargv.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wparse_cmdline(__int16 *a1, __int16 **a2, __int16 *a3, int *a4, int *a5)
{
  int v5; // edi
  _DWORD *v7; // r15
  __int16 **v8; // rsi
  __int64 v9; // rbp
  __int16 *v10; // r14
  BOOL v11; // r10d
  __int16 v12; // ax
  __int16 *v13; // r9
  BOOL v14; // ebx
  __int16 v15; // cx
  __int64 result; // rax
  int v17; // r10d
  unsigned int v18; // ecx
  int v20; // [rsp+60h] [rbp+28h]

  v7 = a4;
  v20 = *a4;
  v5 = *a4;
  v8 = &a2[*a4];
  v9 = *a5;
  *a5 = 0;
  *a4 = 1;
  v10 = &a3[v9];
  if ( a2 && v5 >= 1 && a2 < v8 )
    *a2++ = a3;
  v11 = 0;
  do
  {
    if ( *a1 == 34 )
    {
      v11 = !v11;
      v12 = 34;
    }
    else
    {
      ++*a5;
      if ( a3 && *a5 <= (int)v9 && a3 < v10 )
        *a3++ = *a1;
      v12 = *a1;
      if ( !*a1 )
      {
        v13 = a1;
        goto LABEL_19;
      }
    }
    v13 = ++a1;
  }
  while ( v11 || v12 != 32 && v12 != 9 );
  if ( a3 )
    *(a3 - 1) = 0;
LABEL_19:
  v14 = 0;
  while ( 1 )
  {
    if ( *v13 )
    {
      while ( 1 )
      {
        v15 = *v13;
        if ( *v13 != 32 && v15 != 9 )
          break;
        ++v13;
      }
    }
    else
    {
      v15 = 0;
    }
    result = (unsigned int)(*v7 + 1);
    *v7 = result;
    if ( !v15 )
      break;
    if ( a2 && (int)result <= v5 && a2 < v8 )
      *a2++ = a3;
    while ( 1 )
    {
      v17 = 1;
      v18 = 0;
      while ( *v13 == 92 )
      {
        ++v13;
        ++v18;
      }
      if ( *v13 == 34 )
      {
        if ( (v18 & 1) == 0 )
        {
          if ( v14 && v13[1] == 34 )
            ++v13;
          else
            v17 = 0;
          v14 = !v14;
        }
        v18 >>= 1;
      }
      while ( v18 )
      {
        ++*a5;
        --v18;
        if ( a3 && *a5 <= (int)v9 && a3 < v10 )
          *a3++ = 92;
      }
      if ( !*v13 || !v14 && (*v13 == 32 || *v13 == 9) )
        break;
      if ( v17 )
      {
        ++*a5;
        if ( a3 )
        {
          if ( *a5 <= (int)v9 && a3 < v10 )
            *a3++ = *v13;
        }
      }
      ++v13;
    }
    ++*a5;
    v5 = v20;
    v7 = a4;
    if ( a3 && *a5 <= (int)v9 && a3 < v10 )
      *a3++ = 0;
  }
  if ( a2 && (int)result <= v5 && a2 < v8 )
    *a2 = 0LL;
  return result;
}
