/*
 * XREFs of ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x180047A70
 * Callers:
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x1800474A0 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x18006FE98 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall _PrivPathAddBackslashW(unsigned __int16 *a1)
{
  __int64 v1; // r11
  _WORD *v2; // rax
  __int64 v3; // r8
  __int64 v4; // rdx
  unsigned __int16 *v5; // r10
  unsigned __int16 *v6; // r9
  unsigned __int64 v7; // rax
  unsigned __int16 *v9; // rcx
  __int64 v10; // rax
  _WORD *v11; // rcx
  int v12; // eax
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  const WCHAR *v15; // r8
  _WORD *v16; // rax
  __int64 v17; // r9
  _WORD v18[264]; // [rsp+0h] [rbp-228h] BYREF

  v1 = 2147483646LL;
  v2 = v18;
  v3 = 2147483646LL;
  v4 = 260LL;
  v5 = a1;
  v6 = a1;
  while ( v3 && *v6 )
  {
    *v2++ = *v6++;
    --v3;
    if ( !--v4 )
      return 111LL;
  }
  *v2 = 0;
  v7 = -1LL;
  do
    ++v7;
  while ( v18[v7] );
  if ( v7 >= 0x104 )
    return 111LL;
  v11 = &v18[v7];
  if ( v7 && *(v11 - 1) != 92 )
  {
    v13 = 260 - v7;
    if ( 260 == v7 )
    {
      v12 = -2147024809;
    }
    else if ( v13 > 0x7FFFFFFF )
    {
      v12 = -2147024809;
      *v11 = 0;
    }
    else
    {
      v14 = 2147483646LL;
      v15 = L"\\";
      v16 = &v18[v7];
      v17 = 0LL;
      while ( 1 )
      {
        if ( !v14 )
          goto LABEL_18;
        if ( !*v15 )
          break;
        *v16++ = *v15++;
        --v14;
        ++v17;
        if ( !--v13 )
          goto LABEL_29;
      }
      if ( v13 )
      {
LABEL_18:
        *v16 = 0;
        v11 += v17;
        v12 = 0;
        goto LABEL_19;
      }
LABEL_29:
      *(v16 - 1) = 0;
      v11 = &v11[v17 - 1];
      v12 = -2147024774;
    }
LABEL_19:
    if ( v12 < 0 )
      return 111LL;
  }
  if ( !v11 )
    return 111LL;
  v9 = v18;
  v10 = 256LL;
  while ( v1 && *v9 )
  {
    *v5++ = *v9++;
    --v1;
    if ( !--v10 )
    {
      *(v5 - 1) = 0;
      return 111LL;
    }
  }
  *v5 = 0;
  return 0LL;
}
