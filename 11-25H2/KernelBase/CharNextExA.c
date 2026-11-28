/*
 * XREFs of CharNextExA @ 0x1800A2060
 * Callers:
 *     <none>
 * Callees:
 *     IsDBCSLeadByteEx @ 0x1800A20A0 (IsDBCSLeadByteEx.c)
 */

LPSTR __stdcall CharNextExA(WORD CodePage, LPCSTR lpCurrentChar, DWORD dwFlags)
{
  BOOL v4; // eax
  LPCSTR v5; // rcx
  LPSTR result; // rax

  if ( !lpCurrentChar )
    return 0LL;
  v4 = IsDBCSLeadByteEx(CodePage, *lpCurrentChar);
  v5 = lpCurrentChar + 1;
  if ( !v4 )
    v5 = lpCurrentChar;
  result = (LPSTR)(v5 + 1);
  if ( !*v5 )
    return (LPSTR)v5;
  return result;
}
