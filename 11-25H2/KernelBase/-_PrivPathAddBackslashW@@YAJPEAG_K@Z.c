/*
 * XREFs of ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x1800AB310
 * Callers:
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x1800AAD20 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x180110F50 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall _PrivPathAddBackslashW(char *a1)
{
  char *v1; // rdx
  _WORD *v3; // rcx
  signed __int64 v4; // r9
  __int64 v5; // r8
  __int16 v6; // ax
  _WORD *v7; // rax
  unsigned __int64 v8; // rax
  __int64 v10; // r8
  signed __int64 v11; // rcx
  __int16 v12; // ax
  char *v13; // rcx
  _WORD *v14; // rax
  int v15; // r8d
  __int64 v16; // rax
  char *v17; // rcx
  unsigned __int64 v18; // r10
  __int64 v19; // r9
  _WORD *v20; // r8
  __int64 v21; // r11
  __int16 v22; // bx
  _WORD v23[264]; // [rsp+0h] [rbp-228h] BYREF

  v1 = a1;
  v3 = v23;
  v4 = a1 - (char *)v23;
  v5 = 260LL;
  do
  {
    if ( v5 == -2147483386 )
      break;
    v6 = *(_WORD *)((char *)v3 + v4);
    if ( !v6 )
      break;
    *v3++ = v6;
    --v5;
  }
  while ( v5 );
  v7 = v3 - 1;
  if ( v5 )
    v7 = v3;
  *v7 = 0;
  if ( !v5 )
    return 111LL;
  v8 = -1LL;
  do
    ++v8;
  while ( v23[v8] );
  if ( v8 >= 0x104 )
    return 111LL;
  v18 = 260 - v8;
  v17 = (char *)&v23[v8];
  if ( v8 )
  {
    if ( *((_WORD *)v17 - 1) != 92 )
    {
      v19 = 2147483646LL;
      if ( v18 - 1 > 0x7FFFFFFE )
      {
        v15 = -2147024809;
        if ( v18 )
          *(_WORD *)v17 = 0;
      }
      else
      {
        v20 = &v23[v8];
        v21 = 0LL;
        do
        {
          if ( !v19 )
            break;
          v22 = *(_WORD *)((char *)v20 + (char *)L"\\" - v17);
          if ( !v22 )
            break;
          *v20 = v22;
          --v19;
          ++v20;
          ++v21;
          --v18;
        }
        while ( v18 );
        v14 = v20 - 1;
        if ( v18 )
          v14 = v20;
        v15 = -2147024774;
        if ( v18 )
          v15 = 0;
        *v14 = 0;
        v16 = v21 - 1;
        if ( v18 )
          v16 = v21;
        v17 += 2 * v16;
      }
      if ( v15 < 0 )
        return 111LL;
    }
  }
  if ( !v17 )
    return 111LL;
  v10 = 256LL;
  v11 = (char *)v23 - v1;
  do
  {
    if ( v10 == -2147483390 )
      break;
    v12 = *(_WORD *)&v1[v11];
    if ( !v12 )
      break;
    *(_WORD *)v1 = v12;
    v1 += 2;
    --v10;
  }
  while ( v10 );
  v13 = v1 - 2;
  if ( v10 )
    v13 = v1;
  *(_WORD *)v13 = 0;
  if ( v10 )
    return 0LL;
  else
    return 111LL;
}
