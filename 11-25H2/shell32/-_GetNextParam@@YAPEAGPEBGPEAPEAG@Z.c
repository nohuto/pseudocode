/*
 * XREFs of ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x180462F90
 * Callers:
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x180462820 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180114EA4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

PWSTR __fastcall _GetNextParam(const WCHAR *pszStart, unsigned __int16 **a2)
{
  PWSTR v3; // r15
  WCHAR v4; // bp
  const WCHAR *v5; // rsi
  PWSTR v6; // rax
  PWSTR v7; // r14
  PWSTR v8; // rax
  PWSTR v9; // rbx
  unsigned __int64 v10; // r8
  PWSTR v11; // rdi
  WCHAR v12; // bx
  unsigned __int16 *v13; // rcx
  unsigned __int16 *v15; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+28h] [rbp-40h]
  __int64 v17; // [rsp+30h] [rbp-38h]

  v15 = 0LL;
  v3 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  while ( 1 )
  {
    v4 = *pszStart;
    if ( *pszStart != 32 )
      break;
    ++pszStart;
  }
  if ( v4 )
  {
    v5 = pszStart + 1;
    if ( v4 != 34 )
      v5 = pszStart;
    while ( 1 )
    {
      v6 = StrChrW(v5, 0x22u);
      v7 = v6;
      if ( v4 == 34 )
      {
        if ( !v6 )
          break;
      }
      else
      {
        v8 = StrChrW(v5, 0x20u);
        v9 = v8;
        if ( v8 )
        {
          if ( !v7 || v8 < v7 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              &v15,
              (__int64)v5,
              (unsigned int)(v8 - v5));
            v3 = v9;
            break;
          }
        }
        else if ( !v7 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( v5[v10] );
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            &v15,
            (__int64)v5,
            v10);
          break;
        }
      }
      v11 = v7 + 1;
      v12 = v7[1];
      if ( v12 != 34 )
        v11 = v7;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
        &v15,
        (__int64)v5,
        (unsigned int)(v11 - v5));
      v5 = v11 + 1;
      if ( v12 != 34 )
      {
        v3 = v11 + 1;
        break;
      }
    }
  }
  if ( a2 )
  {
    v13 = v15;
    v15 = 0LL;
    v17 = 0LL;
    v16 = 0LL;
    *a2 = v13;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v15);
  return v3;
}
