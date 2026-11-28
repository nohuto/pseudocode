/*
 * XREFs of CharPrevExA @ 0x18010BA60
 * Callers:
 *     <none>
 * Callees:
 *     IsDBCSLeadByteEx @ 0x1800394A0 (IsDBCSLeadByteEx.c)
 */

LPSTR __stdcall CharPrevExA(WORD CodePage, LPCSTR lpStart, LPCSTR lpCurrentChar, DWORD dwFlags)
{
  CHAR *v4; // rbx
  int v6; // ebp
  CHAR *v7; // r15
  int v8; // r14d
  BYTE *v9; // rdi
  UINT v10; // r12d

  v4 = (CHAR *)lpCurrentChar;
  if ( lpCurrentChar > lpStart )
  {
    v6 = 0;
    v7 = (CHAR *)(lpCurrentChar - 2);
    v4 = (CHAR *)(lpCurrentChar - 1);
    v8 = 0;
    v9 = (BYTE *)(lpCurrentChar - 2);
    if ( lpCurrentChar - 2 >= lpStart )
    {
      v10 = CodePage;
      do
      {
        if ( !IsDBCSLeadByteEx(v10, *v9) )
          break;
        v6 ^= 1u;
        --v9;
        v8 = v6;
      }
      while ( v9 >= (BYTE *)lpStart );
      if ( v8 )
        return v7;
    }
  }
  return v4;
}
