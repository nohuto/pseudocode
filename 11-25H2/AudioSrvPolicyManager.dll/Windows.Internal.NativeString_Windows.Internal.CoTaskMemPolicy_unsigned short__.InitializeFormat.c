/*
 * XREFs of ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 * Callers:
 *     _lambda_715f26a8cf03ec1bdf3d6747fabae5e9_::operator()
 *     _lambda_7a32b90734f372e87ecd5e5e89c702f7_::operator()
 *     _lambda_d1e543e32deb761d4b0a6b2d9b3a008a_::operator()
 * Callees:
 *     ??R_lambda_fe718337787c493ce2d833414db25eba_@@QEBAJPEBGPEADPEAG_K@Z
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
        __int64 a1,
        const unsigned __int16 *a2,
        ...)
{
  unsigned __int64 v3; // rcx
  __int64 v5; // rcx
  int v6; // ebx
  int v7; // eax
  unsigned __int64 v8; // rax
  va_list va; // [rsp+80h] [rbp+18h] BYREF

  va_start(va, a2);
  v3 = 32LL;
  while ( 1 )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(a1, v3);
    if ( v6 < 0 )
    {
      goto LABEL_6;
    }
    v7 = _lambda_fe718337787c493ce2d833414db25eba_::operator()(
           v5,
           a2,
           va,
           *(unsigned __int16 **)a1,
           *(_QWORD *)(a1 + 16));
    v6 = v7;
    if ( v7 != -2147024774 )
    {
      break;
    }
    v8 = *(_QWORD *)(a1 + 16);
    v3 = v8 + 32;
    if ( v8 + 32 < v8 )
    {
      v6 = -2147024362;
LABEL_6:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
      return (unsigned int)v6;
    }
  }
  if ( v7 < 0 )
  {
    goto LABEL_6;
  }
  *(_QWORD *)(a1 + 8) = -1LL;
  return (unsigned int)v6;
}
