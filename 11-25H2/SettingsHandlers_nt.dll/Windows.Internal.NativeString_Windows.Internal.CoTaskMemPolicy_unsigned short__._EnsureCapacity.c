/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z
 * Callers:
 *     ??$_InitializeHelper@V_lambda_fe718337787c493ce2d833414db25eba_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_fe718337787c493ce2d833414db25eba_@@@Z
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
        LPVOID *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v4; // r9
  _WORD *v5; // rax
  __int64 result; // rax
  _QWORD *v7; // rcx
  __int64 v8; // r9
  unsigned int v9; // ebp
  unsigned __int64 v10; // rsi
  LPVOID v11; // rax
  unsigned __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2 + 1;
  if ( a2 + 1 < a2 )
  {
    return 2147942934LL;
  }
  v4 = (unsigned __int64)a1[2];
  if ( v4 == -1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
    if ( *v7 )
    {
      v4 = v7[1] + 1LL;
    }
    else
    {
      v4 = 0LL;
    }
    v7[2] = v4;
  }
  if ( v4 )
  {
    if ( v2 <= v4 )
    {
      return 0LL;
    }
    v12 = 0LL;
    result = ULongLongMult(v4, 2uLL, &v12);
    v9 = result;
    if ( (int)result >= 0 )
    {
      v10 = v12;
      if ( v12 - v8 > 0x800 )
      {
        v10 = v8 + 2048;
      }
      if ( v2 > v10 )
      {
        v10 = v2;
      }
      v11 = CoTaskMemRealloc(*a1, 2 * v10);
      if ( v11 )
      {
        *a1 = v11;
        result = v9;
        a1[2] = (LPVOID)v10;
      }
      else
      {
        return 2147942414LL;
      }
    }
  }
  else if ( is_mul_ok(v2, 2uLL) )
  {
    v5 = CoTaskMemAlloc(2 * v2);
    if ( v5 )
    {
      a1[2] = (LPVOID)v2;
      *a1 = v5;
      *v5 = 0;
      return 0LL;
    }
    return 2147942414LL;
  }
  else
  {
    return 2147942934LL;
  }
  return result;
}
