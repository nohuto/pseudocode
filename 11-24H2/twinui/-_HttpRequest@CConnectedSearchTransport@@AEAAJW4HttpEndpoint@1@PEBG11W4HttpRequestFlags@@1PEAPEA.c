/*
 * XREFs of ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801975D4
 * Callers:
 *     _lambda_2db3897e18f161b6a2109038c2a61c3c_::operator() @ 0x180181CCC (_lambda_2db3897e18f161b6a2109038c2a61c3c_--operator().c)
 *     _lambda_4bcb10ded28efb1406062cf5318a9842_::operator() @ 0x1801820C4 (_lambda_4bcb10ded28efb1406062cf5318a9842_--operator().c)
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::operator() @ 0x1801822AC (_lambda_5a12ce77cac226cc097894d01f19b331_--operator().c)
 *     _lambda_6488f53b978baa2638293158811027ee_::operator() @ 0x180182674 (_lambda_6488f53b978baa2638293158811027ee_--operator().c)
 *     _lambda_9e95779234f678582c27d3c2640c6fa8_::operator() @ 0x180182E78 (_lambda_9e95779234f678582c27d3c2640c6fa8_--operator().c)
 *     _lambda_bcbb7e4b6593598590769be8d81de487_::operator() @ 0x1801834D8 (_lambda_bcbb7e4b6593598590769be8d81de487_--operator().c)
 *     _lambda_c44191c7fb058a798059f33641c0cff9_::operator() @ 0x180183A28 (_lambda_c44191c7fb058a798059f33641c0cff9_--operator().c)
 *     _lambda_1b34dd164eb668ba11ea321e306d9388_::operator() @ 0x18018F6BC (_lambda_1b34dd164eb668ba11ea321e306d9388_--operator().c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x1801935FC (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x18019F8AC (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18019FBFC (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?DeleteOnlineHistory@CSettingsManager@@QEAAJXZ @ 0x1801A2168 (-DeleteOnlineHistory@CSettingsManager@@QEAAJXZ.c)
 *     ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z @ 0x1801A221C (-DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800951D8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AB7C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9CC0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18010F718 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180125450 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     McTemplateU0qzz_EventWriteTransfer @ 0x18018E9AC (McTemplateU0qzz_EventWriteTransfer.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x180196868 (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 *     ?ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ @ 0x180196998 (-ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ.c)
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x180196B14 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 *     ?_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z @ 0x180196BF0 (-_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x180196DB0 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 *     ?_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z @ 0x180197178 (-_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z.c)
 *     ?_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z @ 0x180197A70 (-_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConnectedSearchTransport::_HttpRequest(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        const WCHAR *a3,
        char *a4,
        const wchar_t *a5,
        char a6,
        __int64 a7,
        struct IStream **dwBufferLength)
{
  struct IStream **v8; // r14
  struct CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION near **v11; // rsi
  struct CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION near *v12; // rdi
  int Error; // ebx
  __int64 v14; // rsi
  const wchar_t *v15; // r12
  void *v16; // rdi
  __int64 v17; // r8
  const WCHAR *v18; // rdx
  CConnectedSearchTransport *v19; // rcx
  unsigned __int16 v20; // ax
  CConnectedSearchTransport *v21; // rcx
  const unsigned __int16 *v22; // r8
  CConnectedSearchTransport *v23; // rcx
  int v24; // edi
  __int64 (__fastcall ***Ptr)(_QWORD, GUID *, struct IStream ***); // rcx
  __int64 v26; // rdi
  LPVOID lpOptional; // [rsp+40h] [rbp-49h] BYREF
  struct IStream *v29; // [rsp+48h] [rbp-41h] BYREF
  __int64 v30; // [rsp+50h] [rbp-39h]
  RTL_SRWLOCK *v31; // [rsp+58h] [rbp-31h] BYREF
  LPCWSTR lpszObjectName; // [rsp+60h] [rbp-29h] BYREF
  __int64 v33; // [rsp+68h] [rbp-21h]
  __int64 v34; // [rsp+70h] [rbp-19h]
  unsigned __int16 *v35; // [rsp+78h] [rbp-11h] BYREF
  __int64 v36; // [rsp+80h] [rbp-9h]
  __int64 v37; // [rsp+88h] [rbp-1h]
  DWORD Buffer; // [rsp+D8h] [rbp+4Fh] BYREF
  LPCWSTR lpszVerb; // [rsp+E0h] [rbp+57h]

  lpszVerb = a3;
  v8 = dwBufferLength;
  if ( dwBufferLength )
    *dwBufferLength = 0LL;
  lpszObjectName = 0LL;
  v11 = &CConnectedSearchTransport::s_rgEndpointRegMap + 25 * a2 + 5;
  v33 = 0LL;
  v31 = (RTL_SRWLOCK *)v11;
  v34 = 0LL;
  v29 = 0LL;
  v30 = 200LL * a2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszObjectName);
  lpszObjectName = 0LL;
  v33 = -1LL;
  v34 = -1LL;
  v12 = 0LL;
  Buffer = 0;
  Error = CConnectedSearchTransport::CConnectedEndpoint::_EnsureInitialized((CConnectedSearchTransport::CConnectedEndpoint *)v11);
  if ( Error >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&dwBufferLength, (RTL_SRWLOCK *)v11 + 4);
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
              v11 + 10,
              &lpszObjectName);
    if ( Error >= 0 )
    {
      v12 = v11[5];
      Buffer = *((_DWORD *)v11 + 12);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&dwBufferLength);
  }
  if ( Error < 0 )
    goto LABEL_42;
  if ( a4 )
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              &lpszObjectName,
              a4);
  lpOptional = 0LL;
  LODWORD(v14) = 0;
  if ( Error >= 0 )
  {
    v15 = a5;
    if ( !a5 )
      goto LABEL_15;
    Error = SHUnicodeToAnsiCPAlloc(65001LL, a5, &lpOptional);
    if ( Error >= 0 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( *((_BYTE *)lpOptional + v14) );
LABEL_15:
      v16 = HttpOpenRequestW(
              v12,
              lpszVerb,
              lpszObjectName,
              0LL,
              0LL,
              (LPCWSTR *)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v30 + 16),
              Buffer,
              0LL);
      if ( !v16 )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_40;
      }
      Error = CConnectedSearchTransport::_AddSQMIDHeader((CConnectedSearchTransport *)a1, v16);
      if ( Error < 0 )
        goto LABEL_39;
      v17 = -1LL;
      v18 = *(const WCHAR **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v30 + 8);
      do
        ++v17;
      while ( v18[v17] );
      if ( !HttpSendRequestW(v16, v18, v17, lpOptional, v14) )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_39;
      }
      Buffer = 200;
      LODWORD(dwBufferLength) = 4;
      if ( HttpQueryInfoW(v16, 0x20000013u, &Buffer, (LPDWORD)&dwBufferLength, 0LL) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_39;
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0qzz_EventWriteTransfer(
          (__int64)&CConnectedSearchTransport::s_rgEndpointRegMap,
          &ConnectedSearch_SentUploadRequest,
          Buffer,
          *(const wchar_t **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v30 + 8),
          v15);
      v20 = Buffer;
      if ( Buffer == 200 )
      {
        if ( v8 )
        {
          Error = CConnectedSearchTransport::_LoadResponseIntoStream(v19, v16, v8);
          if ( Error >= 0 )
          {
            v35 = 0LL;
            v36 = 0LL;
            v37 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
            v36 = -1LL;
            v37 = -1LL;
            if ( (int)CConnectedSearchTransport::_GetHeaderValue(v21, v16, v22, &v35) >= 0 && v35 && *v35 )
              CConnectedSearchTransport::SetPreferDomain((CConnectedSearchTransport *)a1, v35);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
          }
        }
        goto LABEL_39;
      }
      if ( Buffer != 204 )
        goto LABEL_38;
      if ( CompareStringOrdinal(L"POST", -1, lpszVerb, -1, 1) != 2 )
      {
        v20 = Buffer;
LABEL_38:
        Error = v20 | 0x80190000;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        CConnectedSearchTransport::_LoadResponseIntoStream(v23, v16, &v29);
      }
LABEL_39:
      InternetCloseHandle(v16);
    }
  }
LABEL_40:
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&lpOptional);
  if ( Error >= 0 )
    goto LABEL_55;
  v11 = (struct CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION near **)v31;
LABEL_42:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_HTTPRequestFailure,
      (unsigned int)Error);
  CConnectedSearchTransport::ResetPreferDomain(a1);
  dwBufferLength = 0LL;
  if ( (a6 & 1) == 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&dwBufferLength);
    dwBufferLength = 0LL;
    v24 = -2147023728;
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v31, a1 + 18);
    Ptr = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IStream ***))a1[19].Ptr;
    if ( Ptr )
      v24 = (**Ptr)(Ptr, &GUID_cdd7f6c3_a648_4fbf_b844_68d78dae9d95, &dwBufferLength);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v31);
    if ( v24 >= 0 )
    {
      v26 = a7;
      if ( a7 )
      {
        v35 = 0LL;
        v36 = 0LL;
        v37 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
        v36 = -1LL;
        v37 = -1LL;
        if ( (int)CConnectedSearchTransport::CConnectedEndpoint::GetUrl((RTL_SRWLOCK *)v11, &v35) >= 0
          && (!a4
           || (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v35, a4) >= 0) )
        {
          ((void (__fastcall *)(struct IStream **, __int64, unsigned __int16 *, _QWORD, struct IStream *))(*dwBufferLength)[14].__vftable)(
            dwBufferLength,
            v26,
            v35,
            (unsigned int)Error,
            v29);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&dwBufferLength);
LABEL_55:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszObjectName);
  return (unsigned int)Error;
}
