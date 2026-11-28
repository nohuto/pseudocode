/*
 * XREFs of ??$_Guess_median_unchecked@PEAHU?$less@X@std@@@std@@YAXPEAH00U?$less@X@0@@Z @ 0x180211D90
 * Callers:
 *     ??$_Sort_unchecked@PEAHU?$less@X@std@@@std@@YAXPEAH0_JU?$less@X@0@@Z @ 0x180211EE0 (--$_Sort_unchecked@PEAHU-$less@X@std@@@std@@YAXPEAH0_JU-$less@X@0@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::_Guess_median_unchecked<int *,std::less<void>>(int *a1, int *a2, int *a3)
{
  int v3; // r9d
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r11
  int v8; // eax
  int v9; // r9d
  int v10; // eax
  int v11; // r10d
  int *v12; // rax
  int v13; // r9d
  int v14; // r9d
  int *v15; // r9
  unsigned __int64 result; // rax
  int v17; // r10d
  int v18; // r11d
  int v19; // r10d
  int v20; // r8d
  int v21; // r9d
  int v22; // r8d
  int v23; // eax

  v3 = *a1;
  v4 = a3 - a1;
  if ( v4 <= 40 )
  {
    v23 = *a2;
    if ( *a2 < v3 )
    {
      *a2 = v3;
      *a1 = v23;
    }
    result = (unsigned int)*a3;
    if ( (int)result < *a2 )
    {
      *a3 = *a2;
      *a2 = result;
      if ( (int)result < *a1 )
      {
        *a2 = *a1;
        *a1 = result;
      }
    }
  }
  else
  {
    v5 = (v4 + 1) >> 3;
    v6 = 4 * v5;
    v7 = 8 * v5;
    v8 = a1[v5];
    if ( v8 < v3 )
    {
      a1[(unsigned __int64)v6 / 4] = v3;
      *a1 = v8;
    }
    v9 = a1[(unsigned __int64)v6 / 4];
    v10 = a1[(unsigned __int64)v7 / 4];
    if ( v10 < v9 )
    {
      a1[(unsigned __int64)v7 / 4] = v9;
      a1[(unsigned __int64)v6 / 4] = v10;
      if ( v10 < *a1 )
      {
        a1[(unsigned __int64)v6 / 4] = *a1;
        *a1 = v10;
      }
    }
    v11 = *a2;
    v12 = &a2[v6 / 0xFFFFFFFFFFFFFFFCuLL];
    v13 = a2[v6 / 0xFFFFFFFFFFFFFFFCuLL];
    if ( *a2 < v13 )
    {
      *a2 = v13;
      *v12 = v11;
    }
    v14 = a2[(unsigned __int64)v6 / 4];
    if ( v14 < *a2 )
    {
      a2[(unsigned __int64)v6 / 4] = *a2;
      *a2 = v14;
      if ( v14 < *v12 )
      {
        *a2 = *v12;
        *v12 = v14;
      }
    }
    v15 = &a3[v7 / 0xFFFFFFFFFFFFFFFCuLL];
    result = (unsigned __int64)&a3[v6 / 0xFFFFFFFFFFFFFFFCuLL];
    v17 = a3[v7 / 0xFFFFFFFFFFFFFFFCuLL];
    v18 = a3[v6 / 0xFFFFFFFFFFFFFFFCuLL];
    if ( v18 < v17 )
    {
      *(_DWORD *)result = v17;
      *v15 = v18;
    }
    v19 = *a3;
    if ( *a3 < *(_DWORD *)result )
    {
      *a3 = *(_DWORD *)result;
      *(_DWORD *)result = v19;
      if ( v19 < *v15 )
      {
        *(_DWORD *)result = *v15;
        *v15 = v19;
      }
    }
    v20 = a1[(unsigned __int64)v6 / 4];
    v21 = *a2;
    if ( *a2 < v20 )
    {
      *a2 = v20;
      a1[(unsigned __int64)v6 / 4] = v21;
    }
    v22 = *(_DWORD *)result;
    if ( *(_DWORD *)result < *a2 )
    {
      *(_DWORD *)result = *a2;
      *a2 = v22;
      result = (unsigned int)a1[(unsigned __int64)v6 / 4];
      if ( v22 < (int)result )
      {
        *a2 = result;
        a1[(unsigned __int64)v6 / 4] = v22;
      }
    }
  }
  return result;
}
