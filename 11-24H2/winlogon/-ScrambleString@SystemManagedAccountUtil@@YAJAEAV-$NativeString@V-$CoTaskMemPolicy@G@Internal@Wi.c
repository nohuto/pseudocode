/*
 * XREFs of ?ScrambleString@SystemManagedAccountUtil@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x140078C28
 * Callers:
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x1400777E8 (-GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140009870 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000ABB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x14007AAB8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x14007AB28 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x14007AB58 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     memmove_0 @ 0x1400AC9F0 (memmove_0.c)
 */

__int64 __fastcall SystemManagedAccountUtil::ScrambleString(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  unsigned __int64 v5; // r14
  unsigned int i; // esi
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // r9
  __int64 v9; // rbx
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int16 v17; // [rsp+68h] [rbp+10h] BYREF
  __int16 v18; // [rsp+6Ah] [rbp+12h]

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &v13,
         &pPassword,
         -1LL);
  v3 = v2;
  if ( v2 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
    v5 = a1[1];
    for ( i = 0; i < v5; ++i )
    {
      v7 = (unsigned int)(rand() % (v5 - i));
      v17 = *(_WORD *)(*a1 + 2 * v7);
      v18 = 0;
      v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(&v13, &v17);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 65LL;
        goto LABEL_14;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
      v8 = a1[1];
      if ( v7 >= v8 )
      {
        v3 = -2147418113;
        v4 = 66LL;
        v10 = 2147549183LL;
        goto LABEL_15;
      }
      v9 = 1LL;
      if ( v8 - v7 <= 1 )
        v9 = v8 - v7;
      if ( v9 )
      {
        memmove_0((void *)(*a1 + 2 * v7), (const void *)(*a1 + 2 * (v9 + v7)), 2 * (v8 - v9 - v7));
        a1[1] -= v9;
        v8 = a1[1];
      }
      *(_WORD *)(*a1 + 2 * v8) = 0;
    }
    v11 = v14;
    if ( v14 == -1 )
    {
      if ( v13 )
      {
        do
          ++v11;
        while ( *(_WORD *)(v13 + 2 * v11) );
      }
      else
      {
        v11 = 0LL;
      }
    }
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(a1, v13, v11);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_24;
    }
    v4 = 68LL;
  }
  else
  {
    v4 = 59LL;
  }
LABEL_14:
  v10 = (unsigned int)v2;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
    (const char *)v10);
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return v3;
}
