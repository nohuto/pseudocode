/*
 * XREFs of ??$_Guess_median_unchecked@PEAHU?$less@X@std@@@std@@YAXPEAH00U?$less@X@0@@Z @ 0x1801ADDE0
 * Callers:
 *     ??$_Sort_unchecked@PEAHU?$less@X@std@@@std@@YAXPEAH0_JU?$less@X@0@@Z @ 0x1801ADF30 (--$_Sort_unchecked@PEAHU-$less@X@std@@@std@@YAXPEAH0_JU-$less@X@0@@Z.c)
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
  int v9; // eax
  int v10; // r9d
  int v11; // r9d
  int *v12; // rax
  int v13; // r10d
  int v14; // r9d
  unsigned __int64 result; // rax
  int *v16; // r9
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
    v9 = a1[(unsigned __int64)v7 / 4];
    v10 = a1[(unsigned __int64)v6 / 4];
    if ( v9 < v10 )
    {
      a1[(unsigned __int64)v7 / 4] = v10;
      a1[(unsigned __int64)v6 / 4] = v9;
      if ( v9 < *a1 )
      {
        a1[(unsigned __int64)v6 / 4] = *a1;
        *a1 = v9;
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
    result = (unsigned __int64)&a3[v6 / 0xFFFFFFFFFFFFFFFCuLL];
    v16 = &a3[v7 / 0xFFFFFFFFFFFFFFFCuLL];
    v17 = a3[v6 / 0xFFFFFFFFFFFFFFFCuLL];
    v18 = a3[v7 / 0xFFFFFFFFFFFFFFFCuLL];
    if ( v17 < v18 )
    {
      *(_DWORD *)result = v18;
      *v16 = v17;
    }
    v19 = *a3;
    if ( *a3 < *(_DWORD *)result )
    {
      *a3 = *(_DWORD *)result;
      *(_DWORD *)result = v19;
      if ( v19 < *v16 )
      {
        *(_DWORD *)result = *v16;
        *v16 = v19;
      }
    }
    v20 = *a2;
    v21 = a1[(unsigned __int64)v6 / 4];
    if ( *a2 < v21 )
    {
      *a2 = v21;
      a1[(unsigned __int64)v6 / 4] = v20;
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
