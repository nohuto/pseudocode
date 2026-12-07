/*
 * XREFs of ?ScanSysQueue@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagMSG@@PEBUtagTHREADINFO@@_N@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U1@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@433344444@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@434444@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapperByVal@$03@@U1@U3@U3@U1@U1@U1@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapperByVal@$03@@3553335555@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U1@U1@U1@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@344333444@Z
 *     __security_check_cookie
 *     IsPointerInputClientMessage
 */

void __fastcall InputTraceLogging::Delivery::ScanSysQueue(
        const struct tagQMSG *a1,
        const struct tagMSG *a2,
        const struct tagTHREADINFO *a3,
        unsigned __int8 a4)
{
  UINT message; // r10d
  const struct tagTHREADINFO *v5; // r11
  int v6; // edi
  BOOL v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 wParam_low; // r9
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  int v17; // [rsp+90h] [rbp-80h] BYREF
  int v18; // [rsp+94h] [rbp-7Ch] BYREF
  DWORD time; // [rsp+98h] [rbp-78h] BYREF
  DWORD v20; // [rsp+9Ch] [rbp-74h] BYREF
  UINT v21; // [rsp+A0h] [rbp-70h] BYREF
  UINT v22; // [rsp+A4h] [rbp-6Ch] BYREF
  HWND v23; // [rsp+A8h] [rbp-68h] BYREF
  WPARAM v24; // [rsp+B0h] [rbp-60h] BYREF
  LPARAM v25; // [rsp+B8h] [rbp-58h] BYREF
  WPARAM hwnd; // [rsp+C0h] [rbp-50h] BYREF
  WPARAM wParam; // [rsp+C8h] [rbp-48h] BYREF
  LPARAM lParam; // [rsp+D0h] [rbp-40h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+D8h] [rbp-38h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+F0h] [rbp-20h] BYREF
  void *v32; // [rsp+100h] [rbp-10h]
  int v33; // [rsp+108h] [rbp-8h]
  int v34; // [rsp+10Ch] [rbp-4h]
  LPARAM *p_lParam; // [rsp+110h] [rbp+0h]
  __int64 v36; // [rsp+118h] [rbp+8h]
  WPARAM *v37; // [rsp+120h] [rbp+10h]
  __int64 v38; // [rsp+128h] [rbp+18h]
  int *v39; // [rsp+130h] [rbp+20h]
  __int64 v40; // [rsp+138h] [rbp+28h]
  int *v41; // [rsp+140h] [rbp+30h]
  __int64 v42; // [rsp+148h] [rbp+38h]
  LPARAM *v43; // [rsp+150h] [rbp+40h]
  __int64 v44; // [rsp+158h] [rbp+48h]
  WPARAM *p_hwnd; // [rsp+160h] [rbp+50h]
  __int64 v46; // [rsp+168h] [rbp+58h]
  WPARAM *p_wParam; // [rsp+170h] [rbp+60h]
  __int64 v48; // [rsp+178h] [rbp+68h]
  DWORD *p_time; // [rsp+180h] [rbp+70h]
  __int64 v50; // [rsp+188h] [rbp+78h]
  DWORD *v51; // [rsp+190h] [rbp+80h]
  __int64 v52; // [rsp+198h] [rbp+88h]
  UINT *v53; // [rsp+1A0h] [rbp+90h]
  __int64 v54; // [rsp+1A8h] [rbp+98h]
  UINT *v55; // [rsp+1B0h] [rbp+A0h]
  __int64 v56; // [rsp+1B8h] [rbp+A8h]

  message = a2->message;
  v5 = a3;
  v6 = a4;
  if ( message - 577 <= 3 || (v8 = IsPointerInputClientMessage(message), v10 = 0LL, v8) )
  {
    wParam_low = LOWORD(a2->wParam);
    if ( (_WORD)wParam_low == 1 )
    {
      if ( (unsigned int)dword_1403BEC60 > 4
        && (qword_1403BEC70 & 0x10) != 0
        && (qword_1403BEC78 & 0x10) == qword_1403BEC78 )
      {
        v13 = *((_QWORD *)v5 + 172);
        v22 = v6;
        LODWORD(v23) = (v13 >> 29) & 1;
        v20 = WORD1(a2->wParam);
        time = a2->time;
        lParam = a2->lParam;
        wParam = a2->wParam;
        hwnd = (WPARAM)a2->hwnd;
        v25 = *((_QWORD *)v5 + 59);
        v24 = *((_QWORD *)a1 + 20);
        v21 = (v13 >> 13) & 1;
        v18 = message;
        v17 = message;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1403BEC60,
          byte_140387FB9,
          1LL,
          wParam_low,
          (__int64)&v24,
          (__int64)&v25,
          (__int64)&v17,
          (__int64)&v18,
          (__int64)&hwnd,
          (__int64)&wParam,
          (__int64)&lParam,
          (__int64)&time,
          (__int64)&v20,
          (__int64)&v21,
          (__int64)&v22,
          (__int64)&v23);
      }
    }
    else if ( (unsigned int)dword_1403BEC60 > 4
           && (qword_1403BEC70 & 0x10) != 0
           && (qword_1403BEC78 & 0x10) == qword_1403BEC78 )
    {
      v12 = *((_QWORD *)v5 + 172);
      v22 = v6;
      LODWORD(v23) = (v12 >> 29) & 1;
      v20 = a2->time;
      lParam = a2->lParam;
      wParam = a2->wParam;
      hwnd = (WPARAM)a2->hwnd;
      v25 = *((_QWORD *)v5 + 59);
      LODWORD(v24) = WORD1(a2->wParam);
      v30 = *((_QWORD *)a1 + 5);
      *(_QWORD *)&EventDescriptor.Id = *((_QWORD *)a1 + 20);
      v21 = (v12 >> 13) & 1;
      time = message;
      v18 = message;
      LOWORD(v17) = wParam_low;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1403BEC60,
        byte_140388145,
        1LL,
        wParam_low,
        (__int64)&EventDescriptor,
        (__int64)&v17,
        (__int64)&v30,
        (__int64)&v24,
        (__int64)&v25,
        (__int64)&v18,
        (__int64)&time,
        (__int64)&hwnd,
        (__int64)&wParam,
        (__int64)&lParam,
        (__int64)&v20,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v23);
    }
  }
  else if ( message - 512 <= 0xE || message - 160 <= 0xD )
  {
    if ( (unsigned int)dword_1403BEC60 > 4
      && (qword_1403BEC70 & 0x10) != 0
      && (qword_1403BEC78 & 0x10) == qword_1403BEC78 )
    {
      v14 = *(_QWORD *)(v9 + 1376);
      v21 = v6;
      v22 = (v14 >> 29) & 1;
      time = a2->time;
      wParam = a2->lParam;
      hwnd = a2->wParam;
      v25 = (LPARAM)a2->hwnd;
      v24 = *((_QWORD *)v5 + 59);
      lParam = *((_QWORD *)a1 + 20);
      v55 = &v22;
      v53 = &v21;
      v51 = &v20;
      p_time = &time;
      p_wParam = &wParam;
      p_hwnd = &hwnd;
      v43 = &v25;
      v41 = &v18;
      v39 = &v17;
      v37 = &v24;
      p_lParam = &lParam;
      v20 = (v14 >> 13) & 1;
      UserData.Ptr = (ULONGLONG)off_1403BEC68;
      *(_DWORD *)&EventDescriptor.Level = 4;
      v18 = message;
      v17 = message;
      v56 = 4LL;
      v54 = 4LL;
      v52 = 4LL;
      v50 = 4LL;
      v48 = 8LL;
      v46 = 8LL;
      v44 = 8LL;
      v42 = 4LL;
      v40 = 4LL;
      v38 = 8LL;
      v36 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 16LL;
      UserData.Size = *(unsigned __int16 *)off_1403BEC68;
      v32 = &unk_140388090;
      v34 = 1;
      UserData.Reserved = 2;
      v33 = 180;
      LODWORD(v23) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xDu, &UserData);
    }
  }
  else if ( message >= 0x100 )
  {
    if ( (unsigned int)dword_1403BEC60 > 4
      && message <= 0x109
      && (qword_1403BEC70 & 0x10) != 0
      && (qword_1403BEC78 & 0x10) == qword_1403BEC78 )
    {
      v16 = *(_QWORD *)(v9 + 1376);
      v18 = v6;
      v17 = (v16 >> 29) & 1;
      v20 = a2->time;
      v24 = (WPARAM)a2->hwnd;
      v23 = (HWND)*((_QWORD *)v5 + 59);
      v25 = *((_QWORD *)a1 + 20);
      time = (v16 >> 13) & 1;
      v21 = message;
      v22 = message;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1403BEC60,
        byte_1403882ED,
        1LL,
        0LL,
        (__int64)&v25,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v24,
        (__int64)&v20,
        (__int64)&time,
        (__int64)&v18,
        (__int64)&v17);
    }
  }
  else if ( (unsigned int)dword_1403BEC60 > 4
         && message == 255
         && (qword_1403BEC70 & 0x10) != 0
         && (qword_1403BEC78 & 0x10) == qword_1403BEC78 )
  {
    v15 = *(unsigned int *)(v9 + 1376);
    v24 = a2->wParam;
    v22 = (v15 >> 29) & 1;
    v20 = a2->time;
    LOBYTE(v10) = (_BYTE)v24 == 1;
    v25 = a2->lParam;
    v23 = a2->hwnd;
    hwnd = *((_QWORD *)v5 + 59);
    wParam = *((_QWORD *)a1 + 20);
    v21 = v6;
    time = 255;
    v18 = 255;
    v17 = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BEC60,
      byte_14038822E,
      1LL,
      v10,
      (__int64)&wParam,
      (__int64)&v17,
      (__int64)&hwnd,
      (__int64)&v18,
      (__int64)&time,
      (__int64)&v23,
      (__int64)&v24,
      (__int64)&v25,
      (__int64)&v20,
      (__int64)&v21,
      (__int64)&v22);
  }
}
