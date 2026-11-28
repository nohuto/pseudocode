/*
 * XREFs of ?SetAppSearchContext@CTypeAheadFramework@@UEAAJPEBG@Z @ 0x180537C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E1A40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ @ 0x180538100 (-_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ.c)
 */

__int64 __fastcall CTypeAheadFramework::SetAppSearchContext(void **this, const unsigned __int16 *a2)
{
  int v4; // ebx
  void **v5; // rsi
  const unsigned __int16 *v6; // rax
  signed __int64 v7; // rcx
  int v8; // r8d
  int v9; // edx

  if ( *((_BYTE *)this + 44) )
  {
    v4 = 0;
    v5 = this + 21;
    if ( a2 )
    {
      if ( !*v5 )
        goto LABEL_8;
      v6 = a2;
      v7 = (_BYTE *)*v5 - (_BYTE *)a2;
      do
      {
        v8 = *(const unsigned __int16 *)((char *)v6 + v7);
        v9 = *v6 - v8;
        if ( v9 )
          break;
        ++v6;
      }
      while ( v8 );
      if ( v9 )
      {
LABEL_8:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v5);
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               v5,
               (__int64)a2,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v4 >= 0 && this[13] )
          return (unsigned int)CTypeAheadFramework::_InstantiateProviders((CTypeAheadFramework *)this);
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 21);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
