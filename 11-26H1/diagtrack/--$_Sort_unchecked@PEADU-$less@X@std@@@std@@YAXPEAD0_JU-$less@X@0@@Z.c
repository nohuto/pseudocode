/*
 * XREFs of ??$_Sort_unchecked@PEADU?$less@X@std@@@std@@YAXPEAD0_JU?$less@X@0@@Z @ 0x1802073D0
 * Callers:
 *     ??$_Sort_unchecked@PEADU?$less@X@std@@@std@@YAXPEAD0_JU?$less@X@0@@Z @ 0x1802073D0 (--$_Sort_unchecked@PEADU-$less@X@std@@@std@@YAXPEAD0_JU-$less@X@0@@Z.c)
 *     re2::BuildShiftDFA @ 0x1802081D0 (re2--BuildShiftDFA.c)
 * Callees:
 *     ??$_Guess_median_unchecked@PEADU?$less@X@std@@@std@@YAXPEAD00U?$less@X@0@@Z @ 0x180206E30 (--$_Guess_median_unchecked@PEADU-$less@X@std@@@std@@YAXPEAD00U-$less@X@0@@Z.c)
 *     ??$_Sort_unchecked@PEADU?$less@X@std@@@std@@YAXPEAD0_JU?$less@X@0@@Z @ 0x1802073D0 (--$_Sort_unchecked@PEADU-$less@X@std@@@std@@YAXPEAD0_JU-$less@X@0@@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

char *__fastcall std::_Sort_unchecked<char *,std::less<void>>(char *a1, char *a2, __int64 a3, unsigned __int8 a4)
{
  char *result; // rax
  char *v7; // r15
  char *v8; // r14
  __int64 v9; // r11
  char *v10; // rdi
  char *v11; // rsi
  char v12; // cl
  char v13; // al
  char *v14; // rdx
  char v15; // cl
  char *v16; // rdx
  char *v17; // r8
  char v18; // cl
  char v19; // al
  bool v20; // zf
  char *v21; // rcx
  char v22; // r9
  char v23; // al
  char v24; // cl
  char v25; // cl
  char *v26; // r9
  char v27; // cl
  char v28; // al
  char v29; // cl
  char v30; // cl
  char *i; // rbx
  char v32; // di
  char *v33; // rdx
  __int64 v34; // r9
  __int64 v35; // rdi
  char v36; // bl
  __int64 v37; // r8
  __int64 j; // r10
  __int64 v39; // rcx
  __int64 v40; // rax
  char v41; // cl
  __int64 v42; // r15
  char v43; // r11
  __int64 v44; // r10
  __int64 v45; // r8
  __int64 k; // r9
  __int64 v47; // rcx
  __int64 v48; // rax
  char v49; // cl
  char v50; // cl

  result = (char *)(a2 - a1);
  v7 = a2;
  v8 = a1;
  if ( a2 - a1 <= 32 )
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
          for ( result = i - 1; v32 < v50; --result )
          {
            *v33 = v50;
            v33 = result;
            v50 = *(result - 1);
          }
          *v33 = v32;
        }
        else
        {
          result = (char *)memmove_0(v8 + 1, v8, i - v8);
          *v8 = v32;
        }
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v9 = v7 - v8;
      if ( a3 <= 0 )
        break;
      v10 = &v8[v9 >> 1];
      std::_Guess_median_unchecked<char *,std::less<void>>(v8, v10, v7 - 1);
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
        ++v11;
        v25 = *v10;
        *v10++ = *v16;
        *v16++ = v25;
      }
      a3 = (a3 >> 2) + (a3 >> 1);
      if ( v10 - v8 >= v7 - v11 )
      {
        std::_Sort_unchecked<char *,std::less<void>>(v11, v7, a3, a4);
        v7 = v10;
      }
      else
      {
        std::_Sort_unchecked<char *,std::less<void>>(v8, v10, a3, a4);
        v8 = v11;
      }
      result = (char *)(v7 - v8);
      if ( v7 - v8 <= 32 )
        goto LABEL_43;
    }
    v34 = v9 >> 1;
    if ( v9 >> 1 > 0 )
    {
      v35 = (v9 - 1) >> 1;
      do
      {
        v36 = v8[--v34];
        v37 = v34;
        for ( j = v34; j < v35; v37 = j )
        {
          v39 = 2 * j + 1;
          j = 2 * j + 2;
          if ( v8[j] < v8[j - 1] )
            j = v39;
          v8[v37] = v8[j];
        }
        if ( j == v35 && (v9 & 1) == 0 )
        {
          v8[v37] = *(v7 - 1);
          v37 = v9 - 1;
        }
        if ( v34 < v37 )
        {
          do
          {
            v40 = (v37 - 1) >> 1;
            v41 = v8[v40];
            if ( v41 >= v36 )
              break;
            v8[v37] = v41;
            v37 = (v37 - 1) >> 1;
          }
          while ( v34 < v40 );
        }
        v8[v37] = v36;
      }
      while ( v34 > 0 );
    }
    result = (char *)(v7 - v8);
    if ( v7 - v8 >= 2 )
    {
      v42 = v7 - v8 - 1;
      do
      {
        if ( v42 + 1 >= 2 )
        {
          v43 = v8[v42];
          v8[v42] = *v8;
          v44 = (v42 - 1) >> 1;
          v45 = 0LL;
          for ( k = 0LL; k < v44; v45 = k )
          {
            v47 = 2 * k + 1;
            k = 2 * k + 2;
            if ( v8[k] < v8[k - 1] )
              k = v47;
            v8[v45] = v8[k];
          }
          if ( k == v44 && (v42 & 1) == 0 )
          {
            v8[v45] = v8[v42 - 1];
            v45 = v42 - 1;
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
          v8[v45] = v43;
        }
        result = (char *)v42--;
      }
      while ( v42 + 1 >= 2 );
    }
  }
  return result;
}
