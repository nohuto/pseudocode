/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1801AFDC0
 * Callers:
 *     ??$_InitializeHelper@V_lambda_f4fd2d72ce92a84e59df66f4c628c6bd_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_f4fd2d72ce92a84e59df66f4c628c6bd_@@@Z @ 0x1801AB584 (--$_InitializeHelper@V_lambda_f4fd2d72ce92a84e59df66f4c628c6bd_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801AFFB0 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ??$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@Z @ 0x18037AB28 (--$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@-$NativeString@V-$LocalMemPoli.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18007D330 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CC528 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
        void **a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v4; // rcx
  int v5; // ebx
  _WORD *v6; // rax
  __int64 v7; // rcx
  SIZE_T v8; // rsi
  void *v9; // rcx
  SIZE_T v10; // rdx
  HLOCAL v11; // rax
  SIZE_T uBytes; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2 + 1;
  if ( a2 + 1 < a2 )
    return (unsigned int)-2147024362;
  v4 = (unsigned __int64)a1[2];
  if ( v4 == -1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(a1);
    if ( *a1 )
      v4 = (unsigned __int64)a1[1] + 1;
    else
      v4 = 0LL;
    a1[2] = (void *)v4;
  }
  if ( v4 )
  {
    v5 = 0;
    if ( v2 > v4 )
    {
      uBytes = 0LL;
      v5 = ULongLongMult(v4, 2uLL, &uBytes);
      if ( v5 >= 0 )
      {
        v8 = uBytes;
        if ( uBytes - v7 > 0x800 )
          v8 = v7 + 2048;
        v9 = *a1;
        if ( v2 > v8 )
          v8 = v2;
        v10 = 2 * v8;
        if ( v9 )
          v11 = LocalReAlloc(v9, v10, 2u);
        else
          v11 = LocalAlloc(0, v10);
        if ( v11 )
        {
          a1[2] = (void *)v8;
          *a1 = v11;
          return (unsigned int)v5;
        }
        return (unsigned int)-2147024882;
      }
    }
  }
  else
  {
    uBytes = 0LL;
    v5 = ULongLongMult(v2, 2uLL, &uBytes);
    if ( v5 >= 0 )
    {
      v6 = LocalAlloc(0, uBytes);
      if ( v6 )
      {
        a1[2] = (void *)v2;
        *a1 = v6;
        *v6 = 0;
        return (unsigned int)v5;
      }
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v5;
}
