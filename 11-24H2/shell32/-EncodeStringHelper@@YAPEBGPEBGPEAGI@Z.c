/*
 * XREFs of ?EncodeStringHelper@@YAPEBGPEBGPEAGI@Z @ 0x1800F4B88
 * Callers:
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180511D70 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall EncodeStringHelper(const unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  __int64 v3; // r9
  const unsigned __int16 *v4; // r11
  unsigned __int16 *v5; // r10
  bool v6; // sf
  int v7; // r8d
  __int16 v8; // cx
  int v9; // ecx
  int v10; // ecx
  __int16 v11; // ax

  v3 = (unsigned int)(a3 - 1);
  v4 = a1;
  v5 = a2;
  LOWORD(a1) = -1;
  a2[v3] = 0;
  if ( a3 != 1 )
  {
    do
    {
      LODWORD(v3) = v3 - 1;
      if ( !(_WORD)a1 )
        break;
      LODWORD(a1) = *v4++;
      if ( (unsigned __int16)((_WORD)a1 - 97) <= 0x19u )
      {
        v9 = (_DWORD)a1 - 84;
        v6 = v9 % -26 < 0;
        v10 = v9 % -26;
        v11 = v10 + 26;
        if ( !v6 )
          v11 = v10;
        LOWORD(a1) = v11 + 97;
      }
      else if ( (unsigned __int16)((_WORD)a1 - 65) <= 0x19u )
      {
        v6 = ((int)a1 - 52) % -26 < 0;
        v7 = ((int)a1 - 52) % -26;
        v8 = v7 + 26;
        if ( !v6 )
          v8 = v7;
        LOWORD(a1) = v8 + 65;
      }
      *v5++ = (unsigned __int16)a1;
    }
    while ( (_DWORD)v3 );
  }
  return a2;
}
