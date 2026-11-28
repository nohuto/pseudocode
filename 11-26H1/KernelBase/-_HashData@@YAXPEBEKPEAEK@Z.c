/*
 * XREFs of ?_HashData@@YAXPEBEKPEAEK@Z @ 0x1800C2170
 * Callers:
 *     UrlHashA @ 0x180139340 (UrlHashA.c)
 * Callees:
 *     <none>
 */

void __fastcall _HashData(unsigned __int64 a1, int a2, unsigned __int8 *a3, int a4)
{
  unsigned __int64 v4; // r11
  __int64 v5; // r10
  bool v6; // zf
  __int64 v7; // rax

  v4 = a1;
  LODWORD(a1) = a4;
  LODWORD(v5) = a2;
  if ( a4 )
  {
    do
    {
      v6 = (_DWORD)a1 == 1;
      a1 = (unsigned int)(a1 - 1);
      a3[a1] = a1;
    }
    while ( !v6 );
  }
  if ( a2 )
  {
    do
    {
      v5 = (unsigned int)(v5 - 1);
      LODWORD(v7) = a4;
      if ( a4 )
      {
        do
        {
          v7 = (unsigned int)(v7 - 1);
          a3[v7] = byte_1802AB5A0[a3[v7] ^ *(_BYTE *)(v4 + v5)];
        }
        while ( (_DWORD)v7 );
      }
    }
    while ( (_DWORD)v5 );
  }
}
