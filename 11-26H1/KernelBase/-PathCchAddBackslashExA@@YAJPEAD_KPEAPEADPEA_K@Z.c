/*
 * XREFs of ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x180019564
 * Callers:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x18001A114 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     PathAddBackslashA @ 0x180142540 (PathAddBackslashA.c)
 * Callees:
 *     CharPrevA @ 0x180019890 (CharPrevA.c)
 */

__int64 __fastcall PathCchAddBackslashExA(char *a1, unsigned __int64 a2, char **a3, unsigned __int64 *a4)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v8; // rbx
  char *v9; // rdi
  int v10; // ecx
  const char *v11; // r10
  __int64 v12; // rdx
  __int64 v13; // r9
  unsigned __int64 v14; // r8
  char *v15; // rax

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a1[v6] );
  if ( v6 >= a2 )
    return 2147942522LL;
  v8 = a2 - v6;
  v9 = &a1[v6];
  if ( !v6 || *CharPrevA(a1, &a1[v6]) == 92 )
  {
    v10 = 1;
  }
  else
  {
    if ( v8 )
    {
      if ( v8 > 0x7FFFFFFF )
      {
        v10 = -2147024809;
        *v9 = 0;
      }
      else
      {
        v10 = 0;
        v11 = "\\";
        v12 = 0LL;
        v13 = 2147483646LL;
        v14 = v8;
        v15 = v9;
        while ( v13 )
        {
          if ( *v11 )
          {
            *v15++ = *v11++;
            --v13;
            ++v12;
            if ( --v14 )
              continue;
          }
          if ( !v14 )
          {
            --v15;
            v10 = -2147024774;
            --v12;
          }
          break;
        }
        *v15 = 0;
        if ( (int)(v10 + 0x80000000) < 0 || v10 == -2147024774 )
        {
          v9 += v12;
          v8 -= v12;
        }
      }
    }
    else
    {
      v10 = -2147024809;
    }
    if ( v10 < 0 )
      return (unsigned int)v10;
  }
  if ( a3 )
    *a3 = v9;
  if ( a4 )
    *a4 = v8;
  return (unsigned int)v10;
}
