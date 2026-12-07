/*
 * XREFs of ?IsTextUTF8@@YAHPEBDH@Z
 * Callers:
 *     ?IsStreamUTF8@@YAHPEAUIStream@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IsTextUTF8(const char *a1, int a2)
{
  unsigned int v3; // r8d
  __int64 v4; // rbx
  int v5; // ecx
  __int64 v6; // r10
  int v7; // r11d
  char v8; // dl
  int v9; // eax
  int v10; // eax
  bool v11; // sf
  unsigned int v12; // eax

  v3 = 1;
  if ( a2 < 3 || *a1 != -17 || a1[1] != -69 || a1[2] != -65 )
  {
    v4 = a2;
    v5 = 0;
    v6 = 0LL;
    v7 = 1;
    do
    {
      if ( v6 >= v4 )
      {
        break;
      }
      v8 = a1[v6];
      v9 = 0;
      if ( v8 >= 0 )
      {
        v9 = v7;
      }
      v7 = v9;
      if ( v5 )
      {
        --v5;
        v12 = 0;
        if ( (v8 & 0xC0) == 0x80 )
        {
          v12 = v3;
        }
        v3 = v12;
      }
      else if ( (unsigned __int8)v8 >= 0x80u )
      {
        do
        {
          v10 = v5++;
          v11 = (v8 & 0x40) != 0;
          v8 *= 2;
        }
        while ( v11 );
        v5 = v10;
        if ( !v10 )
        {
          v3 = 0;
        }
      }
      ++v6;
    }
    while ( v3 );
    if ( v7 )
    {
      return 0;
    }
  }
  return v3;
}
