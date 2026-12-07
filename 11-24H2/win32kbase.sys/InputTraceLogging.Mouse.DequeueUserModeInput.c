/*
 * XREFs of ?DequeueUserModeInput@Mouse@InputTraceLogging@@SAX_KPEBVCInputDest@@@Z
 * Callers:
 *     ?ResolveIdToMessage@BufferedMouseInputList@CMouseProcessor@@QEAAPEAUMouseInputMessage@2@_K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U2@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@5554AEBU?$_tlgWrapSz@D@@@Z
 *     ?Enabled@InputTraceLogging@@SA_NW4InputTraceKeywords@@E@Z
 *     ?GetBaseWindow@CInputDest@@QEBAPEAUtagBWND@@XZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?GetWindowDetails@InputTraceLogging@@SA?AUWindowDetails@1@PEBUtagWND@@PEBUtagBWND@@@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::Mouse::DequeueUserModeInput(__int64 a1, const struct CInputDest *a2, __int64 a3)
{
  __int64 v4; // rcx
  CInputDest *v5; // r9
  CInputDest *v6; // rcx
  struct tagWND *UserWindow; // rax
  __int64 v8; // r8
  __int64 WindowDetails; // rax
  __int128 v10; // xmm1
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // [rsp+60h] [rbp-29h] BYREF
  int v16; // [rsp+64h] [rbp-25h] BYREF
  __int128 v17; // [rsp+68h] [rbp-21h] BYREF
  const WCHAR *v18; // [rsp+78h] [rbp-11h] BYREF
  __int64 v19; // [rsp+80h] [rbp-9h] BYREF
  __int128 v20; // [rsp+88h] [rbp-1h]
  __int128 v21; // [rsp+98h] [rbp+Fh]
  __int64 v22; // [rsp+A8h] [rbp+1Fh]
  _BYTE v23[48]; // [rsp+B0h] [rbp+27h] BYREF
  __int64 v24; // [rsp+100h] [rbp+77h] BYREF
  int v25; // [rsp+108h] [rbp+7Fh] BYREF

  if ( InputTraceLogging::Enabled(64, 0, a3, a2) )
  {
    if ( v5 )
    {
      CInputDest::GetBaseWindow(v5);
      UserWindow = CInputDest::GetUserWindow(v6);
      WindowDetails = InputTraceLogging::GetWindowDetails((__int64)v23, (__int64)UserWindow, v8);
      v10 = *(_OWORD *)(WindowDetails + 16);
      v20 = *(_OWORD *)WindowDetails;
      v22 = *(_QWORD *)(WindowDetails + 32);
      v21 = v10;
      if ( (unsigned int)dword_1402ACF00 > 4 && tlgKeywordOn((__int64)&dword_1402ACF00, 64LL) )
      {
        v17 = v20;
        LODWORD(v24) = HIDWORD(v22);
        v25 = v22;
        v15 = HIDWORD(v21);
        v18 = (const WCHAR *)v21;
        v16 = DWORD2(v21);
        v19 = a1;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
          (__int64)&dword_1402ACF00,
          byte_14028E5C8,
          v11,
          v12,
          (__int64)&v19,
          &v18,
          (__int64)&v16,
          (__int64)&v15,
          (__int64)&v25,
          (__int64)&v24,
          (const WCHAR **)&v17 + 1,
          (void **)&v17);
      }
    }
    else if ( (unsigned int)dword_1402ACF00 > 4 && tlgKeywordOn((__int64)&dword_1402ACF00, v4) )
    {
      v24 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (__int64)&dword_1402ACF00,
        byte_14028E58D,
        v13,
        v14,
        (__int64)&v24);
    }
  }
}
