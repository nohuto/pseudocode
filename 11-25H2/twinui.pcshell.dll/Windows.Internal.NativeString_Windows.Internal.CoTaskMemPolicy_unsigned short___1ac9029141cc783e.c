/*
 * XREFs of ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGPEAD@Z
 * Callers:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGPEAD@Z
 *     _vsnwprintf
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
        _QWORD *a1,
        wchar_t *a2,
        va_list a3)
{
  char v5; // al
  _WORD *v6; // r14
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r15
  _WORD *v10; // rax
  int v11; // ebx
  unsigned __int64 v12; // r15
  int v13; // eax
  unsigned __int64 v14; // rsi
  __int64 v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // r12
  unsigned __int64 v19; // r8
  _WORD *v20; // rax
  unsigned __int64 v21; // r8
  char *v22; // rdx
  signed __int64 v23; // rax
  __int16 v24; // cx
  char *v25; // rax
  unsigned __int64 v26; // rax
  _WORD *v27; // rax
  unsigned __int64 v28; // r15
  LPVOID v29; // rax
  _QWORD v30[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v31; // [rsp+30h] [rbp-10h]
  int v32; // [rsp+80h] [rbp+40h] BYREF
  wchar_t *Format; // [rsp+88h] [rbp+48h]

  Format = a2;
  if ( !*a1 || (v5 = 0, !*(_WORD *)*a1) )
  {
    v5 = 1;
  }
  if ( v5 )
  {
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                           a1,
                           a2,
                           a3);
  }
  v6 = 0LL;
  v30[0] = 0LL;
  v30[1] = 0LL;
  v7 = 0LL;
  v31 = 0LL;
  v8 = 32LL;
  while ( 1 )
  {
    v9 = v8 + 1;
    if ( v8 + 1 < v8 )
    {
LABEL_32:
      v11 = -2147024362;
      goto LABEL_33;
    }
    if ( v7 == -1LL )
    {
      if ( v6 )
      {
        v7 = 1LL;
        v31 = 1LL;
      }
      else
      {
        v7 = 0LL;
        v31 = 0LL;
      }
    }
    if ( !v7 )
    {
      if ( is_mul_ok(v9, 2uLL) )
      {
        v10 = CoTaskMemAlloc(2 * v9);
        if ( v10 )
        {
          v7 = v9;
          v31 = v9;
          v30[0] = v10;
          *v10 = 0;
          v11 = 0;
          v6 = v10;
        }
        else
        {
          v11 = -2147024882;
        }
      }
      else
      {
        v11 = -2147024362;
      }
LABEL_11:
      if ( v11 < 0 )
      {
        goto LABEL_33;
      }
      goto LABEL_12;
    }
    v11 = 0;
    if ( v9 <= v7 )
    {
      goto LABEL_11;
    }
    v26 = 2 * v7;
    if ( !is_mul_ok(v7, 2uLL) )
    {
      goto LABEL_32;
    }
    if ( v7 > 0x800 )
    {
      v26 = v7 + 2048;
    }
    v7 = v26;
    if ( v9 > v26 )
    {
      v7 = v9;
    }
    v27 = CoTaskMemRealloc(v6, 2 * v7);
    v6 = v27;
    if ( !v27 )
    {
      v11 = -2147024882;
LABEL_33:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
      v6 = (_WORD *)v30[0];
LABEL_29:
      if ( v6 )
      {
        CoTaskMemFree(v6);
      }
      return (unsigned int)v11;
    }
    v31 = v7;
    v30[0] = v27;
LABEL_12:
    _o__set_errno(0LL);
    if ( v7 - 1 > 0x7FFFFFFE )
    {
      break;
    }
    v11 = 0;
    v12 = v7 - 1;
    v13 = vsnwprintf(v6, v7 - 1, Format, a3);
    if ( v13 < 0 || v13 > v12 )
    {
      v11 = -2147024774;
    }
    else if ( v13 != v12 )
    {
      goto LABEL_16;
    }
    v6[v12] = 0;
LABEL_16:
    if ( v11 != -2147024774 )
    {
      goto LABEL_17;
    }
    v32 = 0;
    _o__get_errno((__int64)&v32);
    if ( v32 == 22 )
    {
      v11 = -2147024809;
      goto LABEL_17;
    }
    v8 = v7 + 32;
    if ( v7 + 32 < v7 )
    {
      goto LABEL_32;
    }
  }
  v11 = -2147024809;
  if ( !v7 )
  {
    goto LABEL_16;
  }
  *v6 = 0;
LABEL_17:
  if ( v11 < 0 )
  {
    goto LABEL_33;
  }
  if ( v6 )
  {
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( v6[v14] );
  }
  else
  {
    v14 = 0LL;
  }
  v11 = 0;
  if ( v6 )
  {
    v15 = a1[1];
    if ( v15 == -1 )
    {
      if ( *a1 )
      {
        v15 = -1LL;
        do
        {
          ++v15;
        }
        while ( *(_WORD *)(*a1 + 2 * v15) );
      }
      else
      {
        v15 = 0LL;
      }
      a1[1] = v15;
    }
    v16 = v14 + v15;
    v17 = v16 + 1;
    if ( v16 + 1 < v16 )
    {
      goto LABEL_28;
    }
    v19 = a1[2];
    if ( v19 == -1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
      if ( *a1 )
      {
        v19 = a1[1] + 1LL;
      }
      else
      {
        v19 = 0LL;
      }
      a1[2] = v19;
    }
    if ( v19 )
    {
      if ( v17 <= v19 )
      {
        goto LABEL_42;
      }
      v28 = 2 * v19;
      if ( is_mul_ok(v19, 2uLL) )
      {
        v11 = 0;
        if ( v19 > 0x800 )
        {
          v28 = v19 + 2048;
        }
        if ( v17 > v28 )
        {
          v28 = v17;
        }
        v29 = CoTaskMemRealloc((LPVOID)*a1, 2 * v28);
        if ( !v29 )
        {
          v11 = -2147024882;
          goto LABEL_29;
        }
        a1[2] = v28;
        *a1 = v29;
        goto LABEL_43;
      }
    }
    else if ( is_mul_ok(v17, 2uLL) )
    {
      v20 = CoTaskMemAlloc(2 * v17);
      if ( v20 )
      {
        a1[2] = v17;
        *a1 = v20;
        *v20 = 0;
        goto LABEL_43;
      }
      v11 = -2147024882;
LABEL_42:
      if ( v11 < 0 )
      {
        goto LABEL_29;
      }
LABEL_43:
      v21 = v14 + 1;
      v22 = (char *)(*a1 + 2LL * a1[1]);
      if ( v14 != -1LL )
      {
        if ( v21 > 0x7FFFFFFF || v14 > 0x7FFFFFFE )
        {
          *(_WORD *)v22 = 0;
        }
        else
        {
          v23 = (char *)v6 - v22;
          while ( v21 != 1 )
          {
            v24 = *(_WORD *)&v22[v23];
            if ( !v24 )
            {
              break;
            }
            *(_WORD *)v22 = v24;
            --v21;
            v22 += 2;
          }
          v25 = v22 - 2;
          if ( v21 )
          {
            v25 = v22;
          }
          *(_WORD *)v25 = 0;
        }
      }
      a1[1] += v14;
      goto LABEL_29;
    }
LABEL_28:
    v11 = -2147024362;
    goto LABEL_29;
  }
  return (unsigned int)v11;
}
