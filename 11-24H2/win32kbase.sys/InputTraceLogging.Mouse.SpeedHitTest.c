/*
 * XREFs of ?SpeedHitTest@Mouse@InputTraceLogging@@SAX_KAEBUtagPOINT@@1AEBVCInputDest@@K_N@Z
 * Callers:
 *     ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapSz@G@@U2@U2@U2@U2@U4@U3@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapSz@G@@4444654444@Z
 *     ?GetBaseWindow@CInputDest@@QEBAPEAUtagBWND@@XZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?GetWindowDetails@InputTraceLogging@@SA?AUWindowDetails@1@PEBUtagWND@@PEBUtagBWND@@@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?RoutingModeToString@InputTraceLogging@@CAPEBDW4INPUT_DESTINATION_ROUTING_MODE@@@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::Mouse::SpeedHitTest(
        void *a1,
        const struct tagPOINT *a2,
        const struct tagPOINT *a3,
        const struct CInputDest *a4,
        LONG a5,
        bool a6)
{
  CInputDest *v10; // rcx
  struct tagWND *UserWindow; // rax
  __int64 v12; // r8
  __int64 WindowDetails; // rax
  __int128 v14; // xmm1
  LONG v15; // eax
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // r9
  LONG y; // [rsp+A8h] [rbp-80h] BYREF
  LONG x; // [rsp+ACh] [rbp-7Ch] BYREF
  __int64 v24; // [rsp+B0h] [rbp-78h] BYREF
  unsigned __int64 v25; // [rsp+B8h] [rbp-70h] BYREF
  LONG v26; // [rsp+C0h] [rbp-68h] BYREF
  LONG v27; // [rsp+C4h] [rbp-64h] BYREF
  LONG v28; // [rsp+C8h] [rbp-60h] BYREF
  LONG v29; // [rsp+CCh] [rbp-5Ch] BYREF
  __int128 v30; // [rsp+D0h] [rbp-58h] BYREF
  const char *v31; // [rsp+E0h] [rbp-48h] BYREF
  const char *v32; // [rsp+E8h] [rbp-40h] BYREF
  const WCHAR *WindowHandle; // [rsp+F0h] [rbp-38h] BYREF
  void *v34; // [rsp+F8h] [rbp-30h] BYREF
  __int128 v35; // [rsp+100h] [rbp-28h]
  __int128 v36; // [rsp+110h] [rbp-18h]
  unsigned __int64 v37; // [rsp+120h] [rbp-8h]
  _BYTE v38[48]; // [rsp+128h] [rbp+0h] BYREF

  if ( dword_1402ACF00 && (qword_1402ACF10 & 0x40) != 0 && (qword_1402ACF18 & 0x40) == qword_1402ACF18 )
  {
    CInputDest::GetBaseWindow(a4);
    UserWindow = CInputDest::GetUserWindow(v10);
    WindowDetails = InputTraceLogging::GetWindowDetails((__int64)v38, (__int64)UserWindow, v12);
    v14 = *(_OWORD *)(WindowDetails + 16);
    v35 = *(_OWORD *)WindowDetails;
    v37 = *(_QWORD *)(WindowDetails + 32);
    v36 = v14;
    if ( a6 )
    {
      if ( (unsigned int)dword_1402ACF00 > 4
        && (qword_1402ACF10 & 0x40) != 0
        && (qword_1402ACF18 & 0x40) == qword_1402ACF18 )
      {
        y = a3->y;
        x = a3->x;
        LODWORD(v24) = a2->y;
        HIDWORD(v24) = a2->x;
        v30 = v35;
        v25 = __PAIR64__(v37, HIDWORD(v37));
        v26 = HIDWORD(v36);
        v31 = (const char *)v36;
        v15 = *((_DWORD *)a4 + 26);
        v27 = DWORD2(v36);
        v16 = *((_DWORD *)a4 + 1);
        v28 = v15;
        v32 = InputTraceLogging::RoutingModeToString(v16);
        v29 = a5;
        WindowHandle = (const WCHAR *)CInputDest::GetWindowHandle(a4);
        v34 = a1;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1402ACF00,
          byte_14028E714,
          v17,
          v18,
          (__int64)&v34,
          (__int64)&WindowHandle,
          (__int64)&v29,
          (void **)&v32,
          (__int64)&v28,
          (const WCHAR **)&v31,
          (__int64)&v27,
          (__int64)&v26,
          (__int64)&v25 + 4,
          (__int64)&v25,
          (const WCHAR **)&v30 + 1,
          (void **)&v30,
          (__int64)&v24 + 4,
          (__int64)&v24,
          (__int64)&x,
          (__int64)&y);
      }
    }
    else if ( (unsigned int)dword_1402ACF00 > 4 && tlgKeywordOn((__int64)&dword_1402ACF00, 64LL) )
    {
      v19 = *((_DWORD *)a4 + 1);
      v29 = a3->y;
      v28 = a3->x;
      v27 = a2->y;
      v26 = a2->x;
      WindowHandle = (const WCHAR *)*((_QWORD *)&v35 + 1);
      v34 = (void *)v35;
      v25 = v37;
      v24 = *((_QWORD *)&v36 + 1);
      v32 = (const char *)v36;
      x = *((_DWORD *)a4 + 26);
      v31 = InputTraceLogging::RoutingModeToString(v19);
      y = a5;
      *((_QWORD *)&v30 + 1) = CInputDest::GetWindowHandle(a4);
      *(_QWORD *)&v30 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1402ACF00,
        byte_14028E80E,
        v20,
        v21,
        (__int64)&v30,
        (__int64)&v30 + 8,
        (__int64)&y,
        (void **)&v31,
        (__int64)&x,
        (const WCHAR **)&v32,
        (__int64)&v24,
        (__int64)&v24 + 4,
        (__int64)&v25,
        (__int64)&v25 + 4,
        &WindowHandle,
        &v34,
        (__int64)&v26,
        (__int64)&v27,
        (__int64)&v28,
        (__int64)&v29);
    }
  }
}
