/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800BE400
 * Callers:
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800BE2D8 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?_GetButtonStyles@CCommandModuleInner@@AEAAJXZ @ 0x1800BEDE4 (-_GetButtonStyles@CCommandModuleInner@@AEAAJXZ.c)
 *     ??$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@Z @ 0x18033D178 (--$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@-$NativeString@V-$LocalMemPoli.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18014FE38 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
        void **a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v4; // r10
  _QWORD *v5; // rcx
  _WORD *v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // r10
  unsigned __int64 v9; // rsi
  void *v10; // rcx
  SIZE_T v11; // rdx
  HLOCAL v12; // rax
  unsigned __int64 v14; // [rsp+20h] [rbp-28h] BYREF

  v2 = a2 + 1;
  if ( a2 + 1 < a2 )
    return (unsigned int)-2147024362;
  v4 = (unsigned __int64)a1[2];
  if ( v4 == -1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount();
    if ( *v5 )
      v4 = v5[1] + 1LL;
    else
      v4 = 0LL;
    v5[2] = v4;
  }
  if ( !v4 )
  {
    if ( is_mul_ok(v2, 2uLL) )
    {
      v6 = LocalAlloc(0, 2 * v2);
      if ( v6 )
      {
        a1[2] = (void *)v2;
        v7 = 0;
        *a1 = v6;
        *v6 = 0;
        return v7;
      }
      return (unsigned int)-2147024882;
    }
    return (unsigned int)-2147024362;
  }
  v7 = 0;
  if ( v2 > v4 )
  {
    v14 = 0LL;
    v7 = ULongLongMult(v4, 2uLL, &v14);
    if ( (v7 & 0x80000000) == 0 )
    {
      v9 = v14;
      if ( v14 - v8 > 0x800 )
        v9 = v8 + 2048;
      v10 = *a1;
      if ( v2 > v9 )
        v9 = v2;
      v11 = 2 * v9;
      if ( v10 )
        v12 = LocalReAlloc(v10, v11, 2u);
      else
        v12 = LocalAlloc(0, v11);
      if ( v12 )
      {
        a1[2] = (void *)v9;
        *a1 = v12;
        return v7;
      }
      return (unsigned int)-2147024882;
    }
  }
  return v7;
}
