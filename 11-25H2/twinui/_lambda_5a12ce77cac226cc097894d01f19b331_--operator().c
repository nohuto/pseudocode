/*
 * XREFs of _lambda_5a12ce77cac226cc097894d01f19b331_::operator() @ 0x18018191C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a12ce77cac226cc097894d01f19b331___::Run @ 0x18018B040 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5a12ce77cac226cc097894d01f19b331___--Run.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001DF40 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001DF40.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180125170 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     McTemplateU0qzqqz_EventWriteTransfer @ 0x18018DA48 (McTemplateU0qzqqz_EventWriteTransfer.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x18018E56C (McTemplateU0zzq_EventWriteTransfer.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x180195DE4 (-GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180196C44 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z @ 0x180199DAC (-SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x18019C580 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x18019CBC8 (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x1801A0DB0 (-SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall lambda_5a12ce77cac226cc097894d01f19b331_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  const unsigned __int16 *v4; // rsi
  unsigned int v5; // r15d
  LoggerHelpers *v6; // rcx
  int QSFromSuggestionAtIndex; // eax
  int v8; // ecx
  __int64 v9; // r8
  unsigned __int16 *v10; // r12
  int CookieValue; // ebx
  LoggerHelpers *v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // rbx
  CJsonSerializer *v16; // rbx
  const unsigned __int16 *v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int16 **v20; // r9
  int v21; // r14d
  int v22; // eax
  int v23; // ecx
  unsigned __int16 **v24; // [rsp+28h] [rbp-E0h]
  unsigned __int16 **v25; // [rsp+28h] [rbp-E0h]
  unsigned int v26; // [rsp+30h] [rbp-D8h]
  unsigned int v27[2]; // [rsp+30h] [rbp-D8h]
  unsigned __int16 *v28; // [rsp+50h] [rbp-B8h]
  unsigned int v29[2]; // [rsp+68h] [rbp-A0h] BYREF
  XMLSerializer *v30; // [rsp+70h] [rbp-98h] BYREF
  __int64 v31; // [rsp+78h] [rbp-90h]
  __int64 v32; // [rsp+80h] [rbp-88h]
  unsigned __int16 *v33; // [rsp+88h] [rbp-80h] BYREF
  __int64 v34; // [rsp+90h] [rbp-78h]
  __int64 v35; // [rsp+98h] [rbp-70h]
  __int64 v36; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v37; // [rsp+A8h] [rbp-60h]
  __int64 v38; // [rsp+B0h] [rbp-58h]
  unsigned __int16 *v39; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v40; // [rsp+C0h] [rbp-48h]
  __int64 v41; // [rsp+C8h] [rbp-40h]
  unsigned __int16 *v42; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v43; // [rsp+D8h] [rbp-30h]
  __int64 v44; // [rsp+E0h] [rbp-28h]
  unsigned __int16 *v45; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v46; // [rsp+F0h] [rbp-18h]
  __int64 v47; // [rsp+F8h] [rbp-10h]
  unsigned __int16 *v48[3]; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int16 *v49; // [rsp+118h] [rbp+10h] BYREF
  __int64 v50; // [rsp+120h] [rbp+18h]
  __int64 v51; // [rsp+128h] [rbp+20h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogSuggestionEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v49);
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
  v4 = (const unsigned __int16 *)a1[5];
  v5 = *((_DWORD *)a1 + 20);
  v6 = (LoggerHelpers *)a1[1];
  v46 = -1LL;
  v47 = -1LL;
  QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(
                              v6,
                              v4,
                              (struct IObjectArray *)v5,
                              (unsigned int)&v45,
                              v24);
  v10 = v45;
  CookieValue = QSFromSuggestionAtIndex;
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
    v12 = (LoggerHelpers *)a1[1];
    v43 = -1LL;
    v44 = -1LL;
    CookieValue = LoggerHelpers::EncodeSuggestionsInSKFormat(
                    v12,
                    v4,
                    (struct IObjectArray *)v5,
                    (unsigned int)&v42,
                    v25);
    if ( CookieValue >= 0 )
    {
      v29[0] = 0;
      CookieValue = (*(__int64 (__fastcall **)(const unsigned __int16 *, unsigned int *))(*(_QWORD *)v4 + 24LL))(
                      v4,
                      v29);
      if ( CookieValue >= 0 )
      {
        v13 = *a1;
        v39 = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        v14 = *(_QWORD *)(v13 + 264);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
        v40 = -1LL;
        v41 = -1LL;
        CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                        (_QWORD *)(v14 + 88),
                        &v39);
        if ( CookieValue >= 0 )
        {
          v15 = *(_QWORD *)(v13 + 264);
          v36 = 0LL;
          v37 = 0LL;
          v38 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
          v37 = -1LL;
          v38 = -1LL;
          CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                          (_QWORD *)(v15 + 64),
                          &v36);
          if ( CookieValue >= 0 )
          {
            memset(v48, 0, sizeof(v48));
            CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                            (__int64)v48,
                            L"%s",
                            v36);
            if ( CookieValue >= 0 )
            {
              v16 = *(CJsonSerializer **)(v13 + 504);
              v33 = 0LL;
              v34 = 0LL;
              v35 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
              v17 = (const unsigned __int16 *)a1[6];
              v28 = (unsigned __int16 *)a1[11];
              v26 = *((_DWORD *)a1 + 21);
              v34 = -1LL;
              v35 = -1LL;
              CookieValue = CJsonSerializer::SerializeSuggestionClick(
                              v16,
                              v10,
                              v17,
                              v5,
                              v29[0],
                              v26,
                              v42,
                              v39,
                              v48[0],
                              v28,
                              &v33);
              if ( CookieValue >= 0 )
              {
                v30 = 0LL;
                v31 = 0LL;
                v32 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
                v31 = -1LL;
                v32 = -1LL;
                CookieValue = CConnectedSearchTransport::GetCookieValue(v19, v18, L"MUID", &v30);
                if ( CookieValue >= 0 )
                {
                  v49 = 0LL;
                  v50 = 0LL;
                  v51 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
                  v50 = -1LL;
                  v51 = -1LL;
                  CookieValue = XMLSerializer::SerializeLocalSuggestion(v30, v33, (const unsigned __int16 *)&v49, v20);
                  if ( CookieValue >= 0 )
                  {
                    v27[0] = 0;
                    v21 = (int)v49;
                    v22 = CConnectedSearchTransport::_HttpRequest(
                            *(_QWORD *)(v13 + 264),
                            0LL,
                            L"POST",
                            0LL,
                            v49,
                            *(_QWORD *)v27,
                            0LL,
                            0LL);
                    CookieValue = v22;
                    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                      McTemplateU0zzq_EventWriteTransfer(
                        v23,
                        (unsigned int)&ConnectedSearch_UploadPayload,
                        v21,
                        (unsigned int)&pszDefault,
                        v22);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v48);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzqqz_EventWriteTransfer(
      v8,
      (unsigned int)&ConnectedSearch_LogSuggestionEventProcessingComplete,
      CookieValue,
      a1[6],
      v5,
      *((_DWORD *)a1 + 21),
      (__int64)v10);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogSuggestionEventBGExit,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v49);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
}
