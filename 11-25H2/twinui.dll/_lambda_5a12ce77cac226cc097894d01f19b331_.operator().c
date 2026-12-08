/*
 * XREFs of _lambda_5a12ce77cac226cc097894d01f19b331_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a12ce77cac226cc097894d01f19b331___::Run
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z
 *     ?SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qzqqz_EventWriteTransfer
 *     McTemplateU0zzq_EventWriteTransfer
 */

void __fastcall lambda_5a12ce77cac226cc097894d01f19b331_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  const unsigned __int16 *v4; // rsi
  unsigned int v5; // r15d
  LoggerHelpers *v6; // rcx
  int QSFromSuggestionAtIndex; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int16 *v10; // r12
  int CookieValue; // ebx
  LoggerHelpers *v12; // rcx
  __int64 v13; // rsi
  RTL_SRWLOCK *v14; // rbx
  RTL_SRWLOCK *v15; // rbx
  CJsonSerializer *v16; // rbx
  const unsigned __int16 *v17; // r8
  DWORD v18; // edx
  INTERNET_COOKIE2 *v19; // rcx
  unsigned __int16 **v20; // r9
  const wchar_t *Ptr; // r14
  int v22; // eax
  __int64 v23; // rcx
  unsigned int v24; // [rsp+30h] [rbp-D8h]
  unsigned __int16 *v25; // [rsp+50h] [rbp-B8h]
  unsigned int v26[2]; // [rsp+68h] [rbp-A0h] BYREF
  XMLSerializer *v27; // [rsp+70h] [rbp-98h] BYREF
  __int64 v28; // [rsp+78h] [rbp-90h]
  __int64 v29; // [rsp+80h] [rbp-88h]
  unsigned __int16 *v30; // [rsp+88h] [rbp-80h] BYREF
  __int64 v31; // [rsp+90h] [rbp-78h]
  __int64 v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-58h]
  unsigned __int16 *v36; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-48h]
  __int64 v38; // [rsp+C8h] [rbp-40h]
  unsigned __int16 *v39; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-30h]
  __int64 v41; // [rsp+E0h] [rbp-28h]
  unsigned __int16 *v42; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v43; // [rsp+F0h] [rbp-18h]
  __int64 v44; // [rsp+F8h] [rbp-10h]
  HSTRING_HEADER v45; // [rsp+100h] [rbp-8h] BYREF
  _EVENT_DATA_DESCRIPTOR v46; // [rsp+118h] [rbp+10h] BYREF
  __int64 v47; // [rsp+128h] [rbp+20h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogSuggestionEventBGEnter,
      a3,
      1u,
      &v46);
  }
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
  v4 = (const unsigned __int16 *)a1[5];
  v5 = *((_DWORD *)a1 + 20);
  v6 = (LoggerHelpers *)a1[1];
  v43 = -1LL;
  v44 = -1LL;
  QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(v6, v4, (struct IObjectArray *)v5, &v42);
  v10 = v42;
  CookieValue = QSFromSuggestionAtIndex;
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
    v12 = (LoggerHelpers *)a1[1];
    v40 = -1LL;
    v41 = -1LL;
    CookieValue = LoggerHelpers::EncodeSuggestionsInSKFormat(v12, v4, (struct IObjectArray *)v5, &v39);
    if ( CookieValue >= 0 )
    {
      v26[0] = 0;
      CookieValue = (*(__int64 (__fastcall **)(const unsigned __int16 *, unsigned int *))(*(_QWORD *)v4 + 24LL))(
                      v4,
                      v26);
      if ( CookieValue >= 0 )
      {
        v13 = *a1;
        v36 = 0LL;
        v37 = 0LL;
        v38 = 0LL;
        v14 = *(RTL_SRWLOCK **)(v13 + 264);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
        v37 = -1LL;
        v38 = -1LL;
        CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                        v14 + 11,
                        &v36);
        if ( CookieValue >= 0 )
        {
          v15 = *(RTL_SRWLOCK **)(v13 + 264);
          v33 = 0LL;
          v34 = 0LL;
          v35 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
          v34 = -1LL;
          v35 = -1LL;
          CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                          v15 + 8,
                          &v33);
          if ( CookieValue >= 0 )
          {
            memset(&v45, 0, sizeof(v45));
            CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                            &v45,
                            L"%s",
                            v33);
            if ( CookieValue >= 0 )
            {
              v16 = *(CJsonSerializer **)(v13 + 504);
              v30 = 0LL;
              v31 = 0LL;
              v32 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
              v17 = (const unsigned __int16 *)a1[6];
              v25 = (unsigned __int16 *)a1[11];
              v24 = *((_DWORD *)a1 + 21);
              v31 = -1LL;
              v32 = -1LL;
              CookieValue = CJsonSerializer::SerializeSuggestionClick(
                              v16,
                              v10,
                              v17,
                              v5,
                              v26[0],
                              v24,
                              v39,
                              v36,
                              (unsigned __int16 *)v45.Reserved.Reserved1,
                              v25,
                              &v30);
              if ( CookieValue >= 0 )
              {
                v27 = 0LL;
                v28 = 0LL;
                v29 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
                v28 = -1LL;
                v29 = -1LL;
                CookieValue = CConnectedSearchTransport::GetCookieValue(v19, v18, L"MUID", &v27);
                if ( CookieValue >= 0 )
                {
                  v46.Ptr = 0LL;
                  *(_QWORD *)&v46.Size = 0LL;
                  v47 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
                  *(_QWORD *)&v46.Size = -1LL;
                  v47 = -1LL;
                  CookieValue = XMLSerializer::SerializeLocalSuggestion(
                                  (const WCHAR *)v27,
                                  v30,
                                  (struct Windows::Data::Xml::Dom::IXmlDocument *)&v46,
                                  v20);
                  if ( CookieValue >= 0 )
                  {
                    Ptr = (const wchar_t *)v46.Ptr;
                    v22 = CConnectedSearchTransport::_HttpRequest(
                            *(RTL_SRWLOCK **)(v13 + 264),
                            0,
                            L"POST",
                            0LL,
                            (const wchar_t *)v46.Ptr,
                            0,
                            0LL,
                            0LL);
                    CookieValue = v22;
                    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                    {
                      McTemplateU0zzq_EventWriteTransfer(v23, &ConnectedSearch_UploadPayload, Ptr, &pszDefault, v22);
                    }
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzqqz_EventWriteTransfer(
      v8,
      &ConnectedSearch_LogSuggestionEventProcessingComplete,
      CookieValue,
      (const wchar_t *)a1[6],
      v5,
      *((_DWORD *)a1 + 21),
      v10);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogSuggestionEventBGExit,
      v9,
      1u,
      &v46);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
}
