/*
 * XREFs of ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x18019CF10
 * Callers:
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::operator() @ 0x1801822AC (_lambda_5a12ce77cac226cc097894d01f19b331_--operator().c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x18019CAF0 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800FFC10 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180125450 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x18019CE70 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_18019CE70.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18019CEB8 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x18019D558 (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LoggerHelpers::EncodeSuggestionsInSKFormat(
        LoggerHelpers *this,
        const unsigned __int16 *a2,
        struct IObjectArray *a3,
        _QWORD *a4)
{
  __int64 v6; // rax
  unsigned int v8; // r15d
  int QSFromSuggestionAtIndex; // ebx
  unsigned __int16 **v10; // r14
  unsigned int v11; // edi
  unsigned int v12; // esi
  int v13; // eax
  unsigned int v15[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v16; // [rsp+28h] [rbp-48h]
  __int64 v17; // [rsp+30h] [rbp-40h]
  unsigned int v18[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h]
  __int64 v20; // [rsp+48h] [rbp-28h]
  __int64 v21[4]; // [rsp+50h] [rbp-20h] BYREF
  int v23; // [rsp+B8h] [rbp+48h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)a2;
  v23 = 0;
  v8 = (unsigned int)a3;
  QSFromSuggestionAtIndex = (*(__int64 (__fastcall **)(const unsigned __int16 *, int *))(v6 + 24))(a2, &v23);
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    memset(v21, 0, 24);
    if ( !v8 )
      goto LABEL_15;
    *(_QWORD *)v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
    v16 = -1LL;
    v17 = -1LL;
    QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(
                                this,
                                a2,
                                0LL,
                                (unsigned int)v15,
                                *(unsigned __int16 ***)v15);
    if ( QSFromSuggestionAtIndex >= 0 )
    {
      v10 = *(unsigned __int16 ***)v15;
      v11 = 1;
      v12 = 1;
      while ( v12 < v8 )
      {
        *(_QWORD *)v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
        v19 = -1LL;
        v20 = -1LL;
        QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(
                                    this,
                                    a2,
                                    (struct IObjectArray *)v12,
                                    (unsigned int)v18,
                                    *(unsigned __int16 ***)v15);
        if ( QSFromSuggestionAtIndex >= 0 )
        {
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 (const WCHAR **)v15,
                 (__int64)v18) != 2 )
          {
            QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                        v21,
                                        L"%s%d",
                                        v10,
                                        v11);
            if ( QSFromSuggestionAtIndex >= 0 )
            {
              v11 = 0;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
              v16 = -1LL;
              v17 = -1LL;
              v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                      v18,
                      v15);
              v10 = *(unsigned __int16 ***)v15;
              QSFromSuggestionAtIndex = v13;
            }
          }
          ++v11;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
        ++v12;
        if ( QSFromSuggestionAtIndex < 0 )
          goto LABEL_14;
      }
      QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                  v21,
                                  L"%s%d",
                                  v10,
                                  v11);
    }
LABEL_14:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
    if ( QSFromSuggestionAtIndex >= 0 )
LABEL_15:
      QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                                  v21,
                                  a4);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
  }
  return (unsigned int)QSFromSuggestionAtIndex;
}
