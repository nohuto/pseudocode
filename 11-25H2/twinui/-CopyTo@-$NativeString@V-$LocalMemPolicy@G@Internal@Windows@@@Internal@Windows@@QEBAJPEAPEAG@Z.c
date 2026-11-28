/*
 * XREFs of ?CopyTo@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1802F91D4
 * Callers:
 *     ?GetTargetDeviceIDs@MiracastConnection@@UEAAJPEAPEAG0@Z @ 0x1802F9730 (-GetTargetDeviceIDs@MiracastConnection@@UEAAJPEAPEAG0@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180019488 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801AFFB0 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::CopyTo(
        __int64 a1,
        _QWORD *a2)
{
  char *v3; // rdx
  unsigned __int64 v4; // r8
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v3 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    if ( v4 == -1LL )
    {
      do
        ++v4;
      while ( *(_WORD *)&v3[2 * v4] );
    }
    v5 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v7,
           v3,
           v4);
    if ( v5 >= 0 )
    {
      *a2 = v7;
      v7 = 0LL;
      v9 = 0LL;
      v8 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v5;
}
