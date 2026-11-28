/*
 * XREFs of ??$_Sort_unchecked@PEADU?$less@X@std@@@std@@YAXPEAD0_JU?$less@X@0@@Z @ 0x1801A3A60
 * Callers:
 *     ??$_Sort_unchecked@PEADU?$less@X@std@@@std@@YAXPEAD0_JU?$less@X@0@@Z @ 0x1801A3A60 (--$_Sort_unchecked@PEADU-$less@X@std@@@std@@YAXPEAD0_JU-$less@X@0@@Z.c)
 *     re2::BuildShiftDFA @ 0x1801A4850 (re2--BuildShiftDFA.c)
 * Callees:
 *     ??$_Guess_median_unchecked@PEADU?$less@X@std@@@std@@YAXPEAD00U?$less@X@0@@Z @ 0x1801A33F0 (--$_Guess_median_unchecked@PEADU-$less@X@std@@@std@@YAXPEAD00U-$less@X@0@@Z.c)
 *     ??$_Sort_unchecked@PEADU?$less@X@std@@@std@@YAXPEAD0_JU?$less@X@0@@Z @ 0x1801A3A60 (--$_Sort_unchecked@PEADU-$less@X@std@@@std@@YAXPEAD0_JU-$less@X@0@@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

char *__fastcall std::_Sort_unchecked<char *,std::less<void>>(char *a1, char *a2, __int64 a3, unsigned __int8 a4)
{
  char *result; // rax
  char *v7; // r15
  char *v8; // r14
  __int64 v9; // r9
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
  char v26; // cl
  char v27; // al
  char v28; // cl
  char v29; // cl
  char *i; // rbx
  char v31; // di
  char *v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r10
  char v35; // r11
  __int64 v36; // rdx
  __int64 j; // rcx
  __int64 v38; // rax
  char v39; // cl
  __int64 v40; // r15
  char v41; // r9
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 k; // rcx
  __int64 v45; // rax
  char v46; // cl
  char v47; // cl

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
        v31 = *i;
        v32 = i;
        if ( *i >= *v8 )
        {
          v47 = *(i - 1);
          for ( result = i - 1; v31 < v47; --result )
          {
            *v32 = v47;
            v32 = result;
            v47 = *(result - 1);
          }
          *v32 = v31;
        }
        else
        {
          result = (char *)memmove_0(v8 + 1, v8, i - v8);
          *v8 = v31;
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
          --v17;
          if ( v16 == v7 )
          {
            if ( v17 != --v10 )
            {
              v26 = *v17;
              *v17 = *v10;
              *v10 = v26;
            }
            v27 = *--v11;
            v28 = *v10;
            *v10 = v27;
            *v11 = v28;
          }
          else
          {
            v29 = *v16;
            *v16++ = *v17;
            *v17 = v29;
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
    v33 = v9 >> 1;
    if ( v9 >> 1 > 0 )
    {
      v34 = (v9 - 1) >> 1;
      do
      {
        v35 = v8[v33 - 1];
        v36 = --v33;
        for ( j = v33; j < v34; v36 = j )
        {
          j = 2 * j + 2;
          if ( v8[j] < v8[j - 1] )
            --j;
          v8[v36] = v8[j];
        }
        if ( j == v34 && (v9 & 1) == 0 )
        {
          v8[v36] = *(v7 - 1);
          v36 = v9 - 1;
        }
        if ( v33 < v36 )
        {
          do
          {
            v38 = (v36 - 1) >> 1;
            v39 = v8[v38];
            if ( v39 >= v35 )
              break;
            v8[v36] = v39;
            v36 = (v36 - 1) >> 1;
          }
          while ( v33 < v38 );
        }
        v8[v36] = v35;
      }
      while ( v33 > 0 );
    }
    result = (char *)(v7 - v8);
    if ( v7 - v8 >= 2 )
    {
      v40 = v7 - v8 - 1;
      do
      {
        if ( v40 + 1 >= 2 )
        {
          v41 = v8[v40];
          v8[v40] = *v8;
          v42 = (v40 - 1) >> 1;
          v43 = 0LL;
          for ( k = 0LL; k < v42; v43 = k )
          {
            k = 2 * k + 2;
            if ( v8[k] < v8[k - 1] )
              --k;
            v8[v43] = v8[k];
          }
          if ( k == v42 && (v40 & 1) == 0 )
          {
            v8[v43] = v8[v40 - 1];
            v43 = v40 - 1;
          }
          if ( v43 > 0 )
          {
            do
            {
              v45 = (v43 - 1) >> 1;
              v46 = v8[v45];
              if ( v46 >= v41 )
                break;
              v8[v43] = v46;
              v43 = (v43 - 1) >> 1;
            }
            while ( v45 > 0 );
          }
          v8[v43] = v41;
        }
        result = (char *)v40--;
      }
      while ( v40 + 1 >= 2 );
    }
  }
  return result;
}
