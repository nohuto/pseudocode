/*
 * XREFs of ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z @ 0x18034A164
 * Callers:
 *     ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z @ 0x18034922C (-_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800B73A8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x1800E19E8 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1801114A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180114EA4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::_SubstituteAlternative(
        CLinguisticAlternativeGenerator *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        unsigned __int16 **a6)
{
  unsigned __int16 **v6; // r12
  int v9; // ebx
  __int64 v10; // r11
  unsigned __int64 v11; // rsi
  unsigned __int16 **v12; // rdi
  LPVOID v14[4]; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v15; // [rsp+70h] [rbp+30h] BYREF

  v15 = (unsigned __int64)this;
  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  v9 = StringCchLengthW(a2, 0x12CuLL, (unsigned __int64 *)&a6);
  if ( v9 >= 0 )
  {
    v15 = 0LL;
    v9 = StringCchLengthW(a5, 0x12CuLL, &v15);
    if ( v9 >= 0 )
    {
      memset(v14, 0, 24);
      v11 = a3 + v10;
      v12 = a6;
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
             v14,
             (unsigned __int64)a6 + v15 - v10 + 1);
      if ( v9 >= 0 )
      {
        if ( !a3
          || (v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                     v14,
                     (__int64)a2,
                     a3),
              v9 >= 0) )
        {
          if ( !v15
            || (v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                       v14,
                       (__int64)a5,
                       v15),
                v9 >= 0) )
          {
            if ( v11 >= (unsigned __int64)v12
              || (v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                         v14,
                         (__int64)&a2[v11],
                         (unsigned __int64)v12 - v11),
                  v9 >= 0) )
            {
              v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                     (__int64 *)v14,
                     v6);
            }
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v14);
    }
  }
  return (unsigned int)v9;
}
