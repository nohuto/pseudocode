/*
 * XREFs of ??$_InitializeHelper@V_lambda_fe718337787c493ce2d833414db25eba_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_fe718337787c493ce2d833414db25eba_@@@Z
 * Callers:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGPEAD@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     __security_check_cookie
 *     _vsnwprintf
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_fe718337787c493ce2d833414db25eba_>(
        LPVOID *a1,
        wchar_t *Format,
        va_list Args)
{
  unsigned __int64 v5; // rcx
  int v7; // ebx
  char *v9; // rsi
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
    {
      goto LABEL_3;
    }
    v9 = (char *)a1[2];
    v10 = (wchar_t *)*a1;
    _o__set_errno(0LL);
    if ( (unsigned __int64)(v9 - 1) > 0x7FFFFFFE )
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
      v11 = (size_t)(v9 - 1);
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
    {
      goto LABEL_15;
    }
    v14 = 0;
    _o__get_errno((__int64)&v14);
    if ( v14 == 22 )
    {
      break;
    }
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
  a1[1] = (LPVOID)-1LL;
  return (unsigned int)v7;
}
