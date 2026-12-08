/*
 * XREFs of ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     UrlEncode
 */

__int64 __fastcall QueryStringSerializer::SerializeSuggestion(
        LoggerHelpers *a1,
        int a2,
        const WCHAR *a3,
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
  HSTRING_HEADER v16; // [rsp+58h] [rbp-49h] BYREF
  LPWSTR v17; // [rsp+70h] [rbp-31h] BYREF
  __int64 v18; // [rsp+78h] [rbp-29h]
  __int64 v19; // [rsp+80h] [rbp-21h]
  unsigned int v20[2]; // [rsp+88h] [rbp-19h] BYREF
  __int64 v21; // [rsp+90h] [rbp-11h]
  __int64 v22; // [rsp+98h] [rbp-9h]
  unsigned int v23[2]; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+7h]
  __int64 v25; // [rsp+B0h] [rbp+Fh]

  v8 = a8;
  v10 = a2;
  *(_QWORD *)v23 = 0LL;
  v24 = 0LL;
  *a8 = 0LL;
  v25 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
  v24 = -1LL;
  v25 = -1LL;
  QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(a1, a4, (struct IObjectArray *)a5, v23);
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    v14 = *(_QWORD *)a4;
    LODWORD(a8) = 0;
    QSFromSuggestionAtIndex = (*(__int64 (__fastcall **)(const unsigned __int16 *, _QWORD **))(v14 + 24))(a4, &a8);
    if ( QSFromSuggestionAtIndex >= 0 )
    {
      *(_QWORD *)v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
      v21 = -1LL;
      v22 = -1LL;
      QSFromSuggestionAtIndex = LoggerHelpers::EncodeSuggestionsInSKFormat(a1, a4, (struct IObjectArray *)a5, v20);
      if ( QSFromSuggestionAtIndex >= 0 )
      {
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        v18 = -1LL;
        v19 = -1LL;
        QSFromSuggestionAtIndex = UrlEncode(a3, &v17);
        if ( QSFromSuggestionAtIndex >= 0 )
        {
          memset(&v16, 0, sizeof(v16));
          QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                      &v16,
                                      L"QS=%s&PQ=%s&SC=%d-%d&SP=%d&SK=%s&CVID=%s",
                                      *(_QWORD *)v23,
                                      v17,
                                      (_DWORD)a8,
                                      a6,
                                      a5,
                                      *(_QWORD *)v20,
                                      a7);
          if ( QSFromSuggestionAtIndex >= 0 )
          {
            QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                        &v16,
                                        L"&form=WB%s%s",
                                        off_180403970[v10],
                                        L"AS");
            if ( QSFromSuggestionAtIndex >= 0 )
            {
              *v8 = v16.Reserved.Reserved1;
              memset(&v16, 0, sizeof(v16));
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
  return (unsigned int)QSFromSuggestionAtIndex;
}
