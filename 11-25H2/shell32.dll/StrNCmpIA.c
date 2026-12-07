/*
 * XREFs of StrNCmpIA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall StrNCmpIA(CHAR *lpString1, CHAR *lpString2, int a3)
{
  LPSTR v6; // rsi
  LPSTR v7; // rdi
  int i; // ebx
  CHAR v9; // r15
  int result; // eax
  CHAR v11; // bl

  v6 = lpString1;
  v7 = lpString2;
  for ( i = 0; ; ++i )
  {
    v9 = *v6;
    if ( i >= a3 )
    {
      break;
    }
    if ( !v9 || !*v7 )
    {
      return lstrcmpiA(lpString1, lpString2);
    }
    v6 = CharNextA(v6);
    v7 = CharNextA(v7);
  }
  v11 = *v7;
  *v7 = 0;
  *v6 = 0;
  result = lstrcmpiA(lpString1, lpString2);
  *v6 = v9;
  *v7 = v11;
  return result;
}
