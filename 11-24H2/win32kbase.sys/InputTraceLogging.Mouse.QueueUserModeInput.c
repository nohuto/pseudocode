/*
 * XREFs of ?QueueUserModeInput@Mouse@InputTraceLogging@@SAX_KAEBVCInputDest@@@Z
 * Callers:
 *     ?AddInputToList@BufferedMouseInputList@CMouseProcessor@@QEAA_NAEBVCMouseEvent@2@AEAVCInputDest@@AEBUInputDeliveryContext@2@PEA_K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U2@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@5554AEBU?$_tlgWrapSz@D@@@Z
 *     ?Enabled@InputTraceLogging@@SA_NW4InputTraceKeywords@@E@Z
 *     ?GetBaseWindow@CInputDest@@QEBAPEAUtagBWND@@XZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?GetWindowDetails@InputTraceLogging@@SA?AUWindowDetails@1@PEBUtagWND@@PEBUtagBWND@@@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::Mouse::QueueUserModeInput(__int64 a1, const struct CInputDest *a2, __int64 a3)
{
  CInputDest *v4; // r9
  CInputDest *v5; // rcx
  struct tagWND *UserWindow; // rax
  __int64 v7; // r8
  __int64 WindowDetails; // rax
  __int128 v9; // xmm1
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // [rsp+60h] [rbp-29h] BYREF
  int v13; // [rsp+64h] [rbp-25h] BYREF
  __int128 v14; // [rsp+68h] [rbp-21h] BYREF
  const WCHAR *v15; // [rsp+78h] [rbp-11h] BYREF
  __int64 v16; // [rsp+80h] [rbp-9h] BYREF
  __int128 v17; // [rsp+88h] [rbp-1h]
  __int128 v18; // [rsp+98h] [rbp+Fh]
  __int64 v19; // [rsp+A8h] [rbp+1Fh]
  _BYTE v20[48]; // [rsp+B0h] [rbp+27h] BYREF
  int v21; // [rsp+100h] [rbp+77h] BYREF
  int v22; // [rsp+108h] [rbp+7Fh] BYREF

  if ( InputTraceLogging::Enabled(64, 0, a3, a2) )
  {
    CInputDest::GetBaseWindow(v4);
    UserWindow = CInputDest::GetUserWindow(v5);
    WindowDetails = InputTraceLogging::GetWindowDetails((__int64)v20, (__int64)UserWindow, v7);
    v9 = *(_OWORD *)(WindowDetails + 16);
    v17 = *(_OWORD *)WindowDetails;
    v19 = *(_QWORD *)(WindowDetails + 32);
    v18 = v9;
    if ( (unsigned int)dword_1402ACF00 > 4 && tlgKeywordOn((__int64)&dword_1402ACF00, 64LL) )
    {
      v14 = v17;
      v21 = HIDWORD(v19);
      v22 = v19;
      v12 = HIDWORD(v18);
      v15 = (const WCHAR *)v18;
      v13 = DWORD2(v18);
      v16 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
        (__int64)&dword_1402ACF00,
        byte_14028E686,
        v10,
        v11,
        (__int64)&v16,
        &v15,
        (__int64)&v13,
        (__int64)&v12,
        (__int64)&v22,
        (__int64)&v21,
        (const WCHAR **)&v14 + 1,
        (void **)&v14);
    }
  }
}
