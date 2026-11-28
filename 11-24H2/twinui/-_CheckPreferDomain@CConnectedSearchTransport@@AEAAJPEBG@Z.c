/*
 * XREFs of ?_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z @ 0x180196CC8
 * Callers:
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x180196B14 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CCA58 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CConnectedSearchTransport::_CheckPreferDomain(
        CConnectedSearchTransport *this,
        const unsigned __int16 *a2)
{
  int v3; // ebx
  const WCHAR **v4; // r9
  const WCHAR *v5; // rdx
  const WCHAR *v6; // r10
  const WCHAR *v7; // r8
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  const WCHAR *v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h]

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v10,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v3 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v10);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 5);
    v5 = v4[1];
    if ( v11 == v5 )
      goto LABEL_13;
    v6 = &pszDefault;
    v7 = &pszDefault;
    v8 = v10 + 2 * ((char *)v11 - (char *)v5);
    if ( v8 )
      v7 = (const WCHAR *)(v10 + 2 * ((char *)v11 - (char *)v5));
    if ( v5 == (const WCHAR *)-1LL )
    {
      if ( *v4 )
      {
        do
          v5 = (const WCHAR *)((char *)v5 + 1);
        while ( (*v4)[(_QWORD)v5] );
      }
      else
      {
        LODWORD(v5) = 0;
      }
    }
    if ( *v4 )
      v6 = *v4;
    if ( CompareStringOrdinal(v6, (int)v5, v7, -(v8 != 0), 0) != 2 )
LABEL_13:
      v3 = -2147024809;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return (unsigned int)v3;
}
