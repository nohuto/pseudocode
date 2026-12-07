/*
 * XREFs of ?SendToUserMode@Mouse@InputTraceLogging@@SAXPEBU_MIT_MOUSE_INPUT_MESSAGE@@AEBVCInputDest@@W4INPUT_DESTINATION_ROUTING_MODE@@@Z
 * Callers:
 *     ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U2@U2@U2@U2@U4@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@444465@Z
 *     ?Enabled@InputTraceLogging@@SA_NW4InputTraceKeywords@@E@Z
 *     ?GetBaseWindow@CInputDest@@QEBAPEAUtagBWND@@XZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?GetWindowDetails@InputTraceLogging@@SA?AUWindowDetails@1@PEBUtagWND@@PEBUtagBWND@@@Z
 *     ?RoutingModeToString@InputTraceLogging@@CAPEBDW4INPUT_DESTINATION_ROUTING_MODE@@@Z
 *     _tlgKeywordOn
 */

char __fastcall InputTraceLogging::Mouse::SendToUserMode(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 WindowDetails; // rax
  CInputDest *v6; // r9
  CInputDest *v7; // rcx
  struct tagWND *UserWindow; // rax
  __int64 v9; // r8
  __int128 v10; // xmm1
  __int64 v11; // r8
  __int64 v12; // r9
  int v14; // [rsp+70h] [rbp-39h] BYREF
  int v15; // [rsp+74h] [rbp-35h] BYREF
  int v16; // [rsp+78h] [rbp-31h] BYREF
  int v17; // [rsp+7Ch] [rbp-2Dh] BYREF
  __int128 v18; // [rsp+80h] [rbp-29h] BYREF
  const WCHAR *v19; // [rsp+90h] [rbp-19h] BYREF
  const char *v20; // [rsp+98h] [rbp-11h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v22; // [rsp+A8h] [rbp-1h]
  __int128 v23; // [rsp+B8h] [rbp+Fh]
  __int64 v24; // [rsp+C8h] [rbp+1Fh]
  _BYTE v25[48]; // [rsp+D0h] [rbp+27h] BYREF
  int v26; // [rsp+128h] [rbp+7Fh] BYREF

  v4 = a3;
  LOBYTE(WindowDetails) = InputTraceLogging::Enabled(64, 0, a3, a2);
  if ( (_BYTE)WindowDetails )
  {
    CInputDest::GetBaseWindow(v6);
    UserWindow = CInputDest::GetUserWindow(v7);
    WindowDetails = InputTraceLogging::GetWindowDetails((__int64)v25, (__int64)UserWindow, v9);
    v10 = *(_OWORD *)(WindowDetails + 16);
    v22 = *(_OWORD *)WindowDetails;
    v24 = *(_QWORD *)(WindowDetails + 32);
    v23 = v10;
    if ( (unsigned int)dword_1402ADF38 > 4 )
    {
      LOBYTE(WindowDetails) = tlgKeywordOn((__int64)&dword_1402ADF38, 64LL);
      if ( (_BYTE)WindowDetails )
      {
        v18 = v22;
        v26 = HIDWORD(v24);
        v14 = v24;
        v15 = HIDWORD(v23);
        v16 = DWORD2(v23);
        v19 = (const WCHAR *)v23;
        v20 = InputTraceLogging::RoutingModeToString(v4);
        v17 = *(_DWORD *)(a1 + 192);
        v21 = *(_QWORD *)(a1 + 40);
        LOBYTE(WindowDetails) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
                                  (__int64)&dword_1402ADF38,
                                  byte_14028F411,
                                  v11,
                                  v12,
                                  (__int64)&v21,
                                  (__int64)&v17,
                                  (void **)&v20,
                                  &v19,
                                  (__int64)&v16,
                                  (__int64)&v15,
                                  (__int64)&v14,
                                  (__int64)&v26,
                                  (const WCHAR **)&v18 + 1,
                                  (void **)&v18);
      }
    }
  }
  return WindowDetails;
}
