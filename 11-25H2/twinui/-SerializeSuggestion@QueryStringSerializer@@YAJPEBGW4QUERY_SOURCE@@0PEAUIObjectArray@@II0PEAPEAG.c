/*
 * XREFs of ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x18019C160
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x180188CC0 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001DF40 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001DF40.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800FFB60 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x18019C580 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x18019CBC8 (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     UrlEncode @ 0x180373B30 (UrlEncode.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall QueryStringSerializer::SerializeSuggestion(
        LoggerHelpers *a1,
        int a2,
        __int64 a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        _QWORD *a8)
{
  _QWORD *v8; // r14
  __int64 v10; // r13
  int QSFromSuggestionAtIndex; // ebx
  __int64 v14; // rax
  unsigned __int16 **v16; // [rsp+28h] [rbp-79h]
  unsigned __int16 **v17; // [rsp+28h] [rbp-79h]
  unsigned __int16 **v18; // [rsp+28h] [rbp-79h]
  __int64 v21; // [rsp+58h] [rbp-49h] BYREF
  __int64 v22; // [rsp+60h] [rbp-41h]
  __int64 v23; // [rsp+68h] [rbp-39h]
  __int64 v24; // [rsp+70h] [rbp-31h] BYREF
  __int64 v25; // [rsp+78h] [rbp-29h]
  __int64 v26; // [rsp+80h] [rbp-21h]
  unsigned int v27[2]; // [rsp+88h] [rbp-19h] BYREF
  __int64 v28; // [rsp+90h] [rbp-11h]
  __int64 v29; // [rsp+98h] [rbp-9h]
  unsigned int v30[2]; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v31; // [rsp+A8h] [rbp+7h]
  __int64 v32; // [rsp+B0h] [rbp+Fh]

  v8 = a8;
  v10 = a2;
  *(_QWORD *)v30 = 0LL;
  v31 = 0LL;
  *a8 = 0LL;
  v32 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
  v31 = -1LL;
  v32 = -1LL;
  QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(
                              a1,
                              a4,
                              (struct IObjectArray *)a5,
                              (unsigned int)v30,
                              v16);
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    v14 = *(_QWORD *)a4;
    LODWORD(a8) = 0;
    QSFromSuggestionAtIndex = (*(__int64 (__fastcall **)(const unsigned __int16 *, _QWORD **))(v14 + 24))(a4, &a8);
    if ( QSFromSuggestionAtIndex >= 0 )
    {
      *(_QWORD *)v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
      v28 = -1LL;
      v29 = -1LL;
      QSFromSuggestionAtIndex = LoggerHelpers::EncodeSuggestionsInSKFormat(
                                  a1,
                                  a4,
                                  (struct IObjectArray *)a5,
                                  (unsigned int)v27,
                                  v17);
      if ( QSFromSuggestionAtIndex >= 0 )
      {
        v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        v25 = -1LL;
        v26 = -1LL;
        QSFromSuggestionAtIndex = UrlEncode(a3, &v24);
        if ( QSFromSuggestionAtIndex >= 0 )
        {
          LODWORD(v18) = (_DWORD)a8;
          v21 = 0LL;
          v22 = 0LL;
          v23 = 0LL;
          QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                      (__int64)&v21,
                                      L"QS=%s&PQ=%s&SC=%d-%d&SP=%d&SK=%s&CVID=%s",
                                      *(_QWORD *)v30,
                                      v24,
                                      v18,
                                      a6,
                                      a5,
                                      *(_QWORD *)v27,
                                      a7);
          if ( QSFromSuggestionAtIndex >= 0 )
          {
            QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                        &v21,
                                        L"&form=WB%s%s",
                                        off_1804039A0[v10],
                                        L"AS");
            if ( QSFromSuggestionAtIndex >= 0 )
            {
              *v8 = v21;
              v21 = 0LL;
              v23 = 0LL;
              v22 = 0LL;
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
  return (unsigned int)QSFromSuggestionAtIndex;
}
