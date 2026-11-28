/*
 * XREFs of ??$_Guess_median_unchecked@PEADU?$less@X@std@@@std@@YAXPEAD00U?$less@X@0@@Z @ 0x180206E30
 * Callers:
 *     ??$_Sort_unchecked@PEADU?$less@X@std@@@std@@YAXPEAD0_JU?$less@X@0@@Z @ 0x1802073D0 (--$_Sort_unchecked@PEADU-$less@X@std@@@std@@YAXPEAD0_JU-$less@X@0@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::_Guess_median_unchecked<char *,std::less<void>>(char *a1, char *a2, char *a3)
{
  char v3; // r9
  __int64 v4; // r11
  char v5; // al
  __int64 v6; // rbx
  char v7; // al
  char v8; // r9
  char v9; // r9
  char *v10; // rax
  char v11; // r10
  char v12; // r9
  unsigned __int64 result; // rax
  char *v14; // r9
  char v15; // r10
  char v16; // bl
  char v17; // r10
  char v18; // r8
  char v19; // r9
  char v20; // r8
  char v21; // al

  v3 = *a1;
  if ( a3 - a1 <= 40 )
  {
    v21 = *a2;
    if ( *a2 < v3 )
    {
      *a2 = v3;
      *a1 = v21;
    }
    result = (unsigned __int8)*a3;
    if ( (char)result < *a2 )
    {
      *a3 = *a2;
      *a2 = result;
      if ( (char)result < *a1 )
      {
        *a2 = *a1;
        *a1 = result;
      }
    }
  }
  else
  {
    v4 = (a3 - a1 + 1) >> 3;
    v5 = a1[v4];
    v6 = 2 * v4;
    if ( v5 < v3 )
    {
      a1[v4] = v3;
      *a1 = v5;
    }
    v7 = a1[v6];
    v8 = a1[v4];
    if ( v7 < v8 )
    {
      a1[v6] = v8;
      a1[v4] = v7;
      if ( v7 < *a1 )
      {
        a1[v4] = *a1;
        *a1 = v7;
      }
    }
    v9 = *a2;
    v10 = &a2[-v4];
    v11 = a2[-v4];
    if ( *a2 < v11 )
    {
      *a2 = v11;
      *v10 = v9;
    }
    v12 = a2[v4];
    if ( v12 < *a2 )
    {
      a2[v4] = *a2;
      *a2 = v12;
      if ( v12 < *v10 )
      {
        *a2 = *v10;
        *v10 = v12;
      }
    }
    result = (unsigned __int64)&a3[-v4];
    v14 = &a3[-v6];
    v15 = a3[-v4];
    v16 = a3[-2 * v4];
    if ( v15 < v16 )
    {
      *(_BYTE *)result = v16;
      *v14 = v15;
    }
    v17 = *a3;
    if ( *a3 < *(char *)result )
    {
      *a3 = *(_BYTE *)result;
      *(_BYTE *)result = v17;
      if ( v17 < *v14 )
      {
        *(_BYTE *)result = *v14;
        *v14 = v17;
      }
    }
    v18 = *a2;
    v19 = a1[v4];
    if ( *a2 < v19 )
    {
      *a2 = v19;
      a1[v4] = v18;
    }
    v20 = *(_BYTE *)result;
    if ( *(char *)result < *a2 )
    {
      *(_BYTE *)result = *a2;
      *a2 = v20;
      result = (unsigned __int8)a1[v4];
      if ( v20 < (char)result )
      {
        *a2 = result;
        a1[v4] = v20;
      }
    }
  }
  return result;
}
