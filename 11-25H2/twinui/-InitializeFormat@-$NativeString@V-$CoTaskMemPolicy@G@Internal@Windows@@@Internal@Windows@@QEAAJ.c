/*
 * XREFs of ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGPEAD@Z @ 0x18001DD30
 * Callers:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800FFB60 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801E166C (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CC528 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _vsnwprintf @ 0x180111D44 (_vsnwprintf.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
        __int64 a1,
        const wchar_t *a2,
        va_list a3)
{
  unsigned __int64 v6; // rcx
  unsigned __int64 *v7; // rdi
  unsigned __int64 v8; // rbp
  int v9; // ebx
  unsigned __int64 v11; // r8
  _WORD *v12; // rax
  unsigned __int64 v13; // rbp
  wchar_t *v14; // r14
  size_t v15; // rbp
  int v16; // eax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rbx
  LPVOID v19; // rax
  int v20; // [rsp+78h] [rbp+20h] BYREF

  v6 = 32LL;
  v7 = (unsigned __int64 *)(a1 + 16);
  while ( 1 )
  {
    v8 = v6 + 1;
    if ( v6 + 1 < v6 )
    {
LABEL_3:
      v9 = -2147024362;
      goto LABEL_4;
    }
    v11 = *v7;
    if ( *v7 == -1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(a1);
      if ( *(_QWORD *)a1 )
        v11 = *(_QWORD *)(a1 + 8) + 1LL;
      else
        v11 = 0LL;
      *v7 = v11;
    }
    if ( !v11 )
    {
      if ( !is_mul_ok(v8, 2uLL) )
        goto LABEL_3;
      v12 = CoTaskMemAlloc(2 * v8);
      if ( v12 )
      {
        *v7 = v8;
        *(_QWORD *)a1 = v12;
        *v12 = 0;
        goto LABEL_13;
      }
      v9 = -2147024882;
LABEL_12:
      if ( v9 < 0 )
        goto LABEL_4;
      goto LABEL_13;
    }
    v9 = 0;
    if ( v8 <= v11 )
      goto LABEL_12;
    v18 = 2 * v11;
    if ( !is_mul_ok(v11, 2uLL) )
      goto LABEL_3;
    if ( v11 > 0x800 )
      v18 = v11 + 2048;
    if ( v8 > v18 )
      v18 = v8;
    v19 = CoTaskMemRealloc(*(LPVOID *)a1, 2 * v18);
    if ( !v19 )
    {
      v9 = -2147024882;
      goto LABEL_4;
    }
    *v7 = v18;
    *(_QWORD *)a1 = v19;
LABEL_13:
    v13 = *v7;
    v14 = *(wchar_t **)a1;
    _o__set_errno(0LL);
    if ( v13 - 1 > 0x7FFFFFFE )
    {
      v9 = -2147024809;
      if ( v13 )
      {
        *v14 = 0;
        goto LABEL_23;
      }
    }
    else
    {
      v15 = v13 - 1;
      v9 = 0;
      v16 = vsnwprintf(v14, v15, a2, a3);
      if ( v16 < 0 || v16 > v15 )
      {
        v14[v15] = 0;
        v9 = -2147024774;
      }
      else if ( v16 == v15 )
      {
        v14[v15] = 0;
      }
    }
    if ( v9 != -2147024774 )
      goto LABEL_23;
    v20 = 0;
    _o__get_errno(&v20);
    if ( v20 == 22 )
      break;
    v17 = *(_QWORD *)(a1 + 16);
    v6 = v17 + 32;
    if ( v17 + 32 < v17 )
      goto LABEL_3;
  }
  v9 = -2147024809;
LABEL_23:
  if ( v9 < 0 )
  {
LABEL_4:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
    return (unsigned int)v9;
  }
  *(_QWORD *)(a1 + 8) = -1LL;
  return (unsigned int)v9;
}
