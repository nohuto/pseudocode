/*
 * XREFs of ??$_Sort_unchecked@PEAHU?$less@X@std@@@std@@YAXPEAH0_JU?$less@X@0@@Z @ 0x180211EE0
 * Callers:
 *     ??$_Sort_unchecked@PEAHU?$less@X@std@@@std@@YAXPEAH0_JU?$less@X@0@@Z @ 0x180211EE0 (--$_Sort_unchecked@PEAHU-$less@X@std@@@std@@YAXPEAH0_JU-$less@X@0@@Z.c)
 *     ?WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z @ 0x180214620 (-WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z.c)
 * Callees:
 *     ??$_Guess_median_unchecked@PEAHU?$less@X@std@@@std@@YAXPEAH00U?$less@X@0@@Z @ 0x180211D90 (--$_Guess_median_unchecked@PEAHU-$less@X@std@@@std@@YAXPEAH00U-$less@X@0@@Z.c)
 *     ??$_Sort_unchecked@PEAHU?$less@X@std@@@std@@YAXPEAH0_JU?$less@X@0@@Z @ 0x180211EE0 (--$_Sort_unchecked@PEAHU-$less@X@std@@@std@@YAXPEAH0_JU-$less@X@0@@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

__int64 __fastcall std::_Sort_unchecked<int *,std::less<void>>(int *a1, int *a2, __int64 a3, unsigned __int8 a4)
{
  __int64 result; // rax
  int *v7; // rbp
  int *v8; // r14
  __int64 v9; // r10
  int *v10; // rdi
  int *v11; // rsi
  int v12; // ecx
  int v13; // eax
  int *v14; // rdx
  int v15; // ecx
  int *v16; // rdx
  int *v17; // r8
  int v18; // ecx
  int v19; // eax
  bool v20; // zf
  int *v21; // rcx
  int v22; // r9d
  int v23; // eax
  int v24; // ecx
  int v25; // ecx
  int *v26; // r9
  int v27; // ecx
  int v28; // eax
  int v29; // ecx
  int v30; // ecx
  int *i; // rbx
  int v32; // edi
  _DWORD *v33; // rdx
  __int64 v34; // r10
  __int64 v35; // r9
  __int64 v36; // rbx
  int v37; // r11d
  __int64 v38; // r8
  __int64 j; // rcx
  __int64 v40; // rax
  int v41; // ecx
  int *v42; // rbp
  int v43; // r11d
  __int64 v44; // r9
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // r10
  __int64 v48; // rax
  int v49; // ecx
  int v50; // ecx

  result = ((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFFCuLL;
  v7 = a2;
  v8 = a1;
  if ( result <= 128 )
  {
LABEL_43:
    if ( v8 != v7 )
    {
      for ( i = v8 + 1; i != v7; ++i )
      {
        v32 = *i;
        v33 = i;
        if ( *i >= *v8 )
        {
          v50 = *(i - 1);
          for ( result = (__int64)(i - 1); v32 < v50; result -= 4LL )
          {
            *v33 = v50;
            v33 = (_DWORD *)result;
            v50 = *(_DWORD *)(result - 4);
          }
          *v33 = v32;
        }
        else
        {
          result = (__int64)memmove_0(v8 + 1, v8, (char *)i - (char *)v8);
          *v8 = v32;
        }
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v9 = (char *)v7 - (char *)v8;
      if ( a3 <= 0 )
        break;
      v10 = &v8[v9 >> 3];
      std::_Guess_median_unchecked<int *,std::less<void>>(v8, v10, v7 - 1);
      v11 = v10 + 1;
      if ( v8 < v10 )
      {
        v12 = *v10;
        do
        {
          v13 = *(v10 - 1);
          v14 = v10 - 1;
          if ( v13 < v12 )
            break;
          if ( v13 > v12 )
            break;
          --v10;
          v12 = v13;
        }
        while ( v8 < v14 );
      }
      if ( v11 < v7 )
      {
        v15 = *v10;
        do
        {
          if ( *v11 < v15 )
            break;
          if ( *v11 > v15 )
            break;
          ++v11;
        }
        while ( v11 < v7 );
      }
      v16 = v11;
      v17 = v10;
      while ( 1 )
      {
        while ( 1 )
        {
          for ( ; v16 < v7; ++v16 )
          {
            v18 = *v16;
            if ( *v10 >= *v16 )
            {
              if ( *v10 > v18 )
                break;
              if ( v11 != v16 )
              {
                v19 = *v11;
                *v11 = v18;
                *v16 = v19;
              }
              ++v11;
            }
          }
          v20 = v17 == v8;
          if ( v17 > v8 )
          {
            v21 = v17 - 1;
            do
            {
              v22 = *v21;
              if ( *v21 >= *v10 )
              {
                if ( v22 > *v10 )
                  break;
                if ( --v10 != v21 )
                {
                  v23 = *v10;
                  *v10 = v22;
                  *v21 = v23;
                }
              }
              --v17;
              --v21;
            }
            while ( v8 < v17 );
            v20 = v17 == v8;
          }
          if ( v20 )
            break;
          v26 = --v17;
          if ( v16 == v7 )
          {
            if ( v26 != --v10 )
            {
              v27 = *v26;
              *v26 = *v10;
              *v10 = v27;
            }
            v28 = *--v11;
            v29 = *v10;
            *v10 = v28;
            *v11 = v29;
          }
          else
          {
            v30 = *v16;
            *v16++ = *v26;
            *v26 = v30;
          }
        }
        if ( v16 == v7 )
          break;
        if ( v11 != v16 )
        {
          v24 = *v10;
          *v10 = *v11;
          *v11 = v24;
        }
        v25 = *v10;
        ++v11;
        *v10++ = *v16;
        *v16++ = v25;
      }
      a3 = (a3 >> 2) + (a3 >> 1);
      if ( (__int64)(((char *)v10 - (char *)v8) & 0xFFFFFFFFFFFFFFFCuLL) >= (__int64)(((char *)v7 - (char *)v11) & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        std::_Sort_unchecked<int *,std::less<void>>(v11, v7, a3, a4);
        v7 = v10;
      }
      else
      {
        std::_Sort_unchecked<int *,std::less<void>>(v8, v10, a3, a4);
        v8 = v11;
      }
      result = ((char *)v7 - (char *)v8) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( result <= 128 )
        goto LABEL_43;
    }
    v34 = v9 >> 2;
    v35 = v34 >> 1;
    if ( v34 >> 1 > 0 )
    {
      v36 = (v34 - 1) >> 1;
      do
      {
        v37 = v8[--v35];
        v38 = v35;
        for ( j = v35; j < v36; v38 = j )
        {
          j = 2 * j + (v8[2 * j + 2] >= v8[2 * j + 1]) + 1LL;
          v8[v38] = v8[j];
        }
        if ( v38 == v36 && (v34 & 1) == 0 )
        {
          v8[v38] = v8[v34 - 1];
          v38 = v34 - 1;
        }
        if ( v35 < v38 )
        {
          do
          {
            v40 = (v38 - 1) >> 1;
            v41 = v8[v40];
            if ( v41 >= v37 )
              break;
            v8[v38] = v41;
            v38 = (v38 - 1) >> 1;
          }
          while ( v35 < v40 );
        }
        v8[v38] = v37;
      }
      while ( v35 > 0 );
    }
    result = ((char *)v7 - (char *)v8) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( result >= 8 )
    {
      v42 = v7 - 1;
      do
      {
        v43 = *v42;
        v44 = v42 - v8;
        v45 = 0LL;
        v46 = 0LL;
        *v42 = *v8;
        v47 = (v44 - 1) >> 1;
        if ( v47 > 0 )
        {
          do
          {
            v46 = 2 * v46 + (v8[2 * v46 + 2] >= v8[2 * v46 + 1]) + 1LL;
            v8[v45] = v8[v46];
            v45 = v46;
          }
          while ( v46 < v47 );
        }
        if ( v45 == v47 && (v44 & 1) == 0 )
        {
          v8[v45] = v8[v44 - 1];
          v45 = v44 - 1;
        }
        if ( v45 > 0 )
        {
          do
          {
            v48 = (v45 - 1) >> 1;
            v49 = v8[v48];
            if ( v49 >= v43 )
              break;
            v8[v45] = v49;
            v45 = (v45 - 1) >> 1;
          }
          while ( v48 > 0 );
        }
        --v42;
        v8[v45] = v43;
        result = ((unsigned __int64)v42 + 4LL - (_QWORD)v8) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( result >= 8 );
    }
  }
  return result;
}
