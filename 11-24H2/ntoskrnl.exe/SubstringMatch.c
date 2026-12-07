/*
 * XREFs of SubstringMatch
 * Callers:
 *     PropertyEval
 *     StringListElementSubstringMatch
 * Callees:
 *     _wcsistr
 *     wcsstr
 */

__int64 __fastcall SubstringMatch(char *a1, char *a2, int a3, int a4)
{
  unsigned int v4; // ebx
  char *v8; // rax
  char *v9; // r8
  bool v11; // zf
  __int64 v12; // rax
  __int64 v13; // rcx

  v4 = 0;
  if ( a3 )
  {
    v8 = wcsistr(a1, a2);
  }
  else
  {
    v8 = (char *)wcsstr((const wchar_t *)a1, (const wchar_t *)a2);
  }
  v9 = v8;
  if ( v8 )
  {
    if ( a4 == 9 )
    {
      v11 = v8 == a1;
    }
    else if ( a4 == 10 )
    {
      v12 = -1LL;
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( *(_WORD *)&v9[2 * v13] );
      do
      {
        ++v12;
      }
      while ( *(_WORD *)&a2[2 * v12] );
      v11 = v13 == v12;
    }
    else
    {
      v11 = a4 == 11;
    }
    if ( v11 )
    {
      return 1;
    }
  }
  return v4;
}
