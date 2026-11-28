/*
 * XREFs of ?IsTextUTF8@@YAHPEBGK@Z @ 0x1801C8B38
 * Callers:
 *     ?PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z @ 0x18052D75C (-PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsTextUTF8(const unsigned __int16 *a1, int a2)
{
  int v2; // r9d
  const unsigned __int16 *v3; // r8
  unsigned int v4; // r10d
  unsigned __int16 v6; // dx
  __int64 v7; // r11
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rcx

  v2 = a2;
  v3 = a1;
  v4 = 0;
  if ( !a1 || !*a1 || !a2 )
    return 0LL;
  while ( v2-- )
  {
    v6 = *v3;
    if ( !*v3 )
      break;
    if ( v6 > 0xFFu )
      return 0LL;
    if ( (v6 & 0xC0) == 0xC0 )
    {
      LODWORD(v7) = 0;
      v8 = 0;
      do
      {
        v7 = (unsigned int)(v7 + 1);
        v9 = v8 + 1;
        if ( (v3[v7] & 0xC0) != 0x80 )
          v9 = v8;
        LOBYTE(v6) = 2 * (v6 & 0x7F);
        v8 = v9;
      }
      while ( (v6 & 0xC0) == 0xC0 );
      if ( (_DWORD)v7 == v9 )
        v4 = 1;
      v10 = 2LL * (unsigned int)(v7 + 1);
    }
    else
    {
      v10 = 2LL;
    }
    v3 = (const unsigned __int16 *)((char *)v3 + v10);
  }
  return v4;
}
