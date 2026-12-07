/*
 * XREFs of ?lSizeDDA@rotate@@YAJPEAU_PLGDDA@1@@Z
 * Callers:
 *     EngPlgBlt
 * Callees:
 *     ?bAddOverflow@@YAHJJ@Z
 *     ?bMulOverflow@@YAHJJ@Z
 *     ?bSubOverflow@@YAHJJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall rotate::lSizeDDA(rotate *this, struct rotate::_PLGDDA *a2)
{
  int *v2; // r8
  int v3; // r9d
  __int64 v4; // r10
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  int v8; // eax
  int v9; // edx
  int v10; // r9d
  int v11; // r11d
  int v12; // r9d
  int v13; // r9d
  int v14; // ecx
  BOOL v15; // eax
  unsigned int v16; // r8d
  int v17; // ecx
  unsigned int v18; // ecx
  _DWORD v20[3]; // [rsp+24h] [rbp-24h] BYREF

  v2 = v20;
  v3 = *((_DWORD *)this + 1);
  v4 = 3LL;
  v20[0] = *((_DWORD *)this + 3);
  v5 = v3;
  v20[1] = *((_DWORD *)this + 5);
  v20[2] = *((_DWORD *)this + 7);
  do
  {
    v6 = *v2;
    v7 = *v2++;
    if ( v5 <= v6 )
    {
      v7 = v5;
    }
    v5 = v7;
    if ( v3 >= v6 )
    {
      v6 = v3;
    }
    v3 = v6;
    --v4;
  }
  while ( v4 );
  LOBYTE(v8) = bSubOverflow(v6, v7);
  if ( v8 )
  {
    return 0LL;
  }
  v12 = v10 - v9;
  if ( !v12 )
  {
    v12 = v11;
  }
  if ( bAddOverflow(v12) || bMulOverflow(v13 + 4) )
  {
    return 0LL;
  }
  v15 = bAddOverflow(8 * v14);
  v18 = v17 + 4;
  if ( v15 )
  {
    return v16;
  }
  return v18;
}
