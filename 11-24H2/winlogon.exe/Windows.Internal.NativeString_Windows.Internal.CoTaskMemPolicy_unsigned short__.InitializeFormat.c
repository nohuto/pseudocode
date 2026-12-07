/*
 * XREFs of ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 * Callers:
 *     _lambda_715f26a8cf03ec1bdf3d6747fabae5e9_::operator()
 *     _lambda_7a32b90734f372e87ecd5e5e89c702f7_::operator()
 *     _lambda_d1e543e32deb761d4b0a6b2d9b3a008a_::operator()
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     _get_errno
 *     _set_errno
 *     _vsnwprintf
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
        wchar_t **a1,
        const wchar_t *a2,
        ...)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rbp
  int v6; // ebx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rbx
  wchar_t *v10; // rax
  wchar_t *v11; // rbp
  wchar_t *v12; // r14
  size_t v13; // rbp
  int v14; // eax
  unsigned __int64 v15; // rax
  wchar_t *v16; // rax
  __int64 Value[3]; // [rsp+20h] [rbp-58h] BYREF
  va_list va; // [rsp+90h] [rbp+18h] BYREF

  va_start(va, a2);
  Value[0] = 0LL;
  v4 = 32LL;
  while ( 1 )
  {
    v5 = v4 + 1;
    if ( v4 + 1 < v4 )
    {
LABEL_3:
      v6 = -2147024362;
      goto LABEL_4;
    }
    v8 = (unsigned __int64)a1[2];
    if ( v8 == -1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
      if ( *a1 )
      {
        v8 = (unsigned __int64)a1[1] + 1;
      }
      else
      {
        v8 = 0LL;
      }
      a1[2] = (wchar_t *)v8;
    }
    if ( !v8 )
    {
      if ( !is_mul_ok(v5, 2uLL) )
      {
        goto LABEL_3;
      }
      v16 = (wchar_t *)CoTaskMemAlloc(2 * v5);
      if ( v16 )
      {
        a1[2] = (wchar_t *)v5;
        *a1 = v16;
        *v16 = 0;
        goto LABEL_16;
      }
      v6 = -2147024882;
LABEL_32:
      if ( v6 < 0 )
      {
        goto LABEL_4;
      }
      goto LABEL_16;
    }
    v6 = 0;
    if ( v5 <= v8 )
    {
      goto LABEL_32;
    }
    v9 = 2 * v8;
    if ( !is_mul_ok(v8, 2uLL) )
    {
      goto LABEL_3;
    }
    if ( v8 > 0x800 )
    {
      v9 = v8 + 2048;
    }
    if ( v5 > v9 )
    {
      v9 = v5;
    }
    v10 = (wchar_t *)CoTaskMemRealloc(*a1, 2 * v9);
    if ( !v10 )
    {
      v6 = -2147024882;
      goto LABEL_4;
    }
    a1[2] = (wchar_t *)v9;
    *a1 = v10;
LABEL_16:
    v11 = a1[2];
    v12 = *a1;
    set_errno(0);
    if ( (unsigned __int64)v11 - 1 > 0x7FFFFFFE )
    {
      v6 = -2147024809;
      if ( v11 )
      {
        *v12 = 0;
        goto LABEL_29;
      }
    }
    else
    {
      v13 = (size_t)v11 - 1;
      v6 = 0;
      v14 = vsnwprintf(v12, v13, a2, va);
      if ( v14 < 0 || v14 > v13 )
      {
        v12[v13] = 0;
        v6 = -2147024774;
      }
      else if ( v14 == v13 )
      {
        v12[v13] = 0;
      }
    }
    if ( v6 != -2147024774 )
    {
      goto LABEL_29;
    }
    LODWORD(Value[0]) = 0;
    get_errno((int *)Value);
    if ( LODWORD(Value[0]) == 22 )
    {
      break;
    }
    v15 = (unsigned __int64)a1[2];
    v4 = v15 + 32;
    if ( v15 + 32 < v15 )
    {
      goto LABEL_3;
    }
  }
  v6 = -2147024809;
LABEL_29:
  if ( v6 < 0 )
  {
LABEL_4:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a1);
    return (unsigned int)v6;
  }
  a1[1] = (wchar_t *)-1LL;
  return (unsigned int)v6;
}
