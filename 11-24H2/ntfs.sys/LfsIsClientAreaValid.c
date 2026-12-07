/*
 * XREFs of LfsIsClientAreaValid
 * Callers:
 *     LfsReadRestart
 * Callees:
 *     <none>
 */

char __fastcall LfsIsClientAreaValid(__int64 a1, char a2, char a3)
{
  __int64 v3; // r10
  _WORD *v4; // r9
  __int64 v5; // rax
  char *v6; // rbx
  unsigned __int16 v7; // ax
  int v8; // r8d
  char v9; // r11
  __int16 v10; // dx
  __int64 v11; // rcx

  v3 = *(unsigned __int16 *)(a1 + 24);
  v4 = (_WORD *)(v3 + a1);
  if ( a3 && v3 + (unsigned __int64)(unsigned __int16)v4[10] > 0x1FE )
  {
    return 0;
  }
  if ( a2 )
  {
    v5 = (unsigned __int16)v4[11];
  }
  else
  {
    v5 = 40LL;
  }
  v6 = (char *)v4 + v5;
  v7 = v4[5];
  v8 = 2;
  do
  {
    v9 = 1;
    v10 = v4[4];
    while ( v7 != 0xFFFF )
    {
      if ( v10 )
      {
        if ( v7 < v4[4] )
        {
          --v10;
          v11 = 160LL * v7;
          v7 = *(_WORD *)&v6[v11 + 18];
          if ( !v9 )
          {
            continue;
          }
          v9 = 0;
          if ( *(_WORD *)&v6[v11 + 16] == 0xFFFF )
          {
            continue;
          }
        }
      }
      return 0;
    }
    v7 = v4[6];
    --v8;
  }
  while ( v8 );
  return 1;
}
