/*
 * XREFs of ??$_InitializeHelper@V_lambda_fe718337787c493ce2d833414db25eba_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_fe718337787c493ce2d833414db25eba_@@@Z @ 0x180116BE8
 * Callers:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGPEAD@Z @ 0x180115740 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_180115740.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180116BA4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1802C91B0 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x180116D18 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _vsnwprintf @ 0x180237868 (_vsnwprintf.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_fe718337787c493ce2d833414db25eba_>(
        wchar_t **a1,
        wchar_t *Format,
        va_list Args)
{
  __int64 v5; // rcx
  int v7; // ebx
  wchar_t *v9; // rsi
  wchar_t *v10; // r14
  size_t v11; // rsi
  int v12; // eax
  unsigned __int64 v13; // rax
  int v14; // [rsp+20h] [rbp-48h] BYREF

  v5 = 32LL;
  while ( 1 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(a1, v5);
    if ( v7 < 0 )
      goto LABEL_3;
    v9 = a1[2];
    v10 = *a1;
    _o__set_errno(0LL);
    if ( (unsigned __int64)v9 - 1 > 0x7FFFFFFE )
    {
      v7 = -2147024809;
      if ( v9 )
      {
        *v10 = 0;
        goto LABEL_15;
      }
    }
    else
    {
      v11 = (size_t)v9 - 1;
      v7 = 0;
      v12 = vsnwprintf(v10, v11, Format, Args);
      if ( v12 < 0 || v12 > v11 )
      {
        v10[v11] = 0;
        v7 = -2147024774;
      }
      else if ( v12 == v11 )
      {
        v10[v11] = 0;
      }
    }
    if ( v7 != -2147024774 )
      goto LABEL_15;
    v14 = 0;
    _o__get_errno(&v14);
    if ( v14 == 22 )
      break;
    v13 = (unsigned __int64)a1[2];
    v5 = v13 + 32;
    if ( v13 + 32 < v13 )
    {
      v7 = -2147024362;
      goto LABEL_3;
    }
  }
  v7 = -2147024809;
LABEL_15:
  if ( v7 < 0 )
  {
LABEL_3:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
    return (unsigned int)v7;
  }
  a1[1] = (wchar_t *)-1LL;
  return (unsigned int)v7;
}
