/*
 * XREFs of StringListElementSubstringMatch
 * Callers:
 *     PropertyEval
 * Callees:
 *     SubstringMatch
 */

__int64 __fastcall StringListElementSubstringMatch(char *a1, int a2, char *a3, int a4, int a5)
{
  char *v6; // rdi
  unsigned int v9; // ebp
  int v10; // esi
  char *i; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx

  v6 = a3;
  v9 = 0;
  v10 = 0;
  switch ( a5 )
  {
    case 0x2000:
      v10 = 9;
      break;
    case 0x3000:
      v10 = 10;
      break;
    case 0x4000:
      v10 = 11;
      break;
  }
  if ( *(_WORD *)a3 )
  {
    do
    {
      for ( i = a1; *(_WORD *)i; i += 2 * v12 + 2 )
      {
        if ( (unsigned int)SubstringMatch(i, v6, a4, v10) )
        {
          v9 = 1;
          break;
        }
        v12 = -1LL;
        do
        {
          ++v12;
        }
        while ( *(_WORD *)&i[2 * v12] );
      }
      if ( a2 == 18 || a2 == 8210 && v9 )
      {
        break;
      }
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( *(_WORD *)&v6[2 * v13] );
      v6 += 2 * v13 + 2;
    }
    while ( *(_WORD *)v6 );
  }
  return v9;
}
