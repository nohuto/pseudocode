/*
 * XREFs of ?SetSystemCapture@Mouse@InputTraceLogging@@SAXAEBVCInputDest@@@Z
 * Callers:
 *     ?Set@MouseOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U1@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4443AEBU?$_tlgWrapSz@D@@@Z
 *     ?Enabled@InputTraceLogging@@SA_NW4InputTraceKeywords@@E@Z
 *     ?GetBaseWindow@CInputDest@@QEBAPEAUtagBWND@@XZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?GetWindowDetails@InputTraceLogging@@SA?AUWindowDetails@1@PEBUtagWND@@PEBUtagBWND@@@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::Mouse::SetSystemCapture(const struct CInputDest *a1, __int64 a2, __int64 a3)
{
  CInputDest *v3; // r9
  CInputDest *v4; // rcx
  struct tagWND *UserWindow; // rax
  __int64 v6; // r8
  __int64 WindowDetails; // rax
  __int128 v8; // xmm1
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // [rsp+60h] [rbp-19h] BYREF
  __int128 v12; // [rsp+68h] [rbp-11h] BYREF
  const WCHAR *v13; // [rsp+78h] [rbp-1h] BYREF
  __int128 v14; // [rsp+80h] [rbp+7h]
  __int128 v15; // [rsp+90h] [rbp+17h]
  __int64 v16; // [rsp+A0h] [rbp+27h]
  _BYTE v17[40]; // [rsp+A8h] [rbp+2Fh] BYREF
  int v18; // [rsp+E8h] [rbp+6Fh] BYREF
  int v19; // [rsp+F0h] [rbp+77h] BYREF
  int v20; // [rsp+F8h] [rbp+7Fh] BYREF

  if ( InputTraceLogging::Enabled(64, 0, a3, a1) )
  {
    CInputDest::GetBaseWindow(v3);
    UserWindow = CInputDest::GetUserWindow(v4);
    WindowDetails = InputTraceLogging::GetWindowDetails((__int64)v17, (__int64)UserWindow, v6);
    v8 = *(_OWORD *)(WindowDetails + 16);
    v14 = *(_OWORD *)WindowDetails;
    v16 = *(_QWORD *)(WindowDetails + 32);
    v15 = v8;
    if ( (unsigned int)dword_1402ACF00 > 4 && tlgKeywordOn((__int64)&dword_1402ACF00, 64LL) )
    {
      v12 = v14;
      v18 = HIDWORD(v16);
      v19 = v16;
      v20 = HIDWORD(v15);
      v13 = (const WCHAR *)v15;
      v11 = DWORD2(v15);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
        (__int64)&dword_1402ACF00,
        byte_14028E4B2,
        v9,
        v10,
        &v13,
        (__int64)&v11,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18,
        (const WCHAR **)&v12 + 1,
        (void **)&v12);
    }
  }
}
