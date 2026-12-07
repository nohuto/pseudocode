/*
 * XREFs of StrNCmpW
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall StrNCmpW(WCHAR *lpsz, WCHAR *a2, int a3)
{
  unsigned int v3; // ebx
  int v5; // ebp
  LPCWSTR v7; // rdi
  LPWSTR v8; // r15
  LPWSTR v9; // r14
  WCHAR v10; // cx
  char *v11; // rsi
  WCHAR v12; // ax
  WCHAR v13; // dx
  char *v14; // rsi
  WCHAR v15; // ax

  v3 = 0;
  v5 = 0;
  v7 = lpsz;
  v8 = lpsz;
  v9 = a2;
  while ( 1 )
  {
    v10 = *v8;
    if ( v5 >= a3 )
    {
      break;
    }
    if ( !v10 || !*v9 )
    {
      v11 = (char *)((char *)a2 - (char *)v7);
      while ( 1 )
      {
        v12 = *v7;
        if ( *v7 != *(_WORD *)&v11[(_QWORD)v7] )
        {
          break;
        }
        ++v7;
        if ( !v12 )
        {
          return v3;
        }
      }
      return v12 < *(_WORD *)&v11[(_QWORD)v7] ? -1 : 1;
    }
    v8 = CharNextW(v8);
    v9 = CharNextW(v9);
    ++v5;
  }
  v13 = *v9;
  v14 = (char *)((char *)a2 - (char *)v7);
  *v9 = 0;
  *v8 = 0;
  while ( 1 )
  {
    v15 = *v7;
    if ( *v7 != *(_WORD *)&v14[(_QWORD)v7] )
    {
      break;
    }
    ++v7;
    if ( !v15 )
    {
      goto LABEL_16;
    }
  }
  v3 = v15 < *(_WORD *)&v14[(_QWORD)v7] ? -1 : 1;
LABEL_16:
  *v8 = v10;
  *v9 = v13;
  return v3;
}
