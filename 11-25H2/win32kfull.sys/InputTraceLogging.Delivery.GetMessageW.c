/*
 * XREFs of ?GetMessageW@Delivery@InputTraceLogging@@SAXPEBUtagMSG@@PEBUtagTHREADINFO@@PEAUtagWND@@PEAUtagBWND@@_N@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$07@@U3@U3@U2@U3@U2@U2@U3@U?$_tlgWrapSz@G@@U2@U2@U2@U2@U4@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$07@@5545445AEBU?$_tlgWrapSz@G@@44446AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U1@U2@U1@U2@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@3434AEBU?$_tlgWrapSz@G@@33335AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U2@U2@U1@U2@U1@U1@U2@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@4434334AEBU?$_tlgWrapSz@G@@33335AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U2@U2@U1@U2@U1@U2@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@443434AEBU?$_tlgWrapSz@G@@33335AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U2@U2@U1@U2@U2@U1@U2@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@4434434AEBU?$_tlgWrapSz@G@@33335AEBU?$_tlgWrapSz@D@@@Z
 *     ?GetWindowDetails@InputTraceLogging@@SA?AUWindowDetails@1@PEBUtagWND@@PEBUtagBWND@@@Z
 *     ?IsMouseInputMessage@InputTraceLogging@@CA_NI@Z
 *     _tlgKeywordOn
 *     IsPointerInputMessage
 */

void __fastcall InputTraceLogging::Delivery::GetMessageW(
        const struct tagMSG *a1,
        const struct tagTHREADINFO *a2,
        struct tagWND *a3,
        struct tagBWND *a4,
        bool a5)
{
  __int64 WindowDetails; // rax
  UINT message; // ecx
  __int128 v9; // xmm1
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int8 *v15; // rdx
  const wchar_t *v16; // rcx
  const wchar_t *v17; // rdx
  const wchar_t *v18; // rcx
  __int16 wParam; // dx
  const size_t *v20; // rcx
  const wchar_t *v21; // rcx
  int v22; // [rsp+B0h] [rbp-80h] BYREF
  int v23; // [rsp+B4h] [rbp-7Ch] BYREF
  __int64 v24; // [rsp+B8h] [rbp-78h] BYREF
  __int64 v25; // [rsp+C0h] [rbp-70h] BYREF
  const size_t *v26; // [rsp+C8h] [rbp-68h] BYREF
  const wchar_t *hwnd; // [rsp+D0h] [rbp-60h] BYREF
  const size_t *v28; // [rsp+D8h] [rbp-58h] BYREF
  const wchar_t *lParam; // [rsp+E0h] [rbp-50h] BYREF
  const wchar_t *v30; // [rsp+E8h] [rbp-48h] BYREF
  const wchar_t *v31; // [rsp+F0h] [rbp-40h] BYREF
  const wchar_t *v32; // [rsp+F8h] [rbp-38h] BYREF
  const wchar_t *v33; // [rsp+100h] [rbp-30h] BYREF
  const size_t *v34; // [rsp+108h] [rbp-28h] BYREF
  __int128 v35; // [rsp+110h] [rbp-20h]
  __int128 v36; // [rsp+120h] [rbp-10h]
  __int64 v37; // [rsp+130h] [rbp+0h]
  int v38; // [rsp+138h] [rbp+8h] BYREF
  const wchar_t *v39; // [rsp+140h] [rbp+10h] BYREF
  _BYTE v40[40]; // [rsp+148h] [rbp+18h] BYREF
  struct tagBWND *v41; // [rsp+198h] [rbp+68h] BYREF

  v41 = a4;
  if ( !dword_1403BFC60 || (qword_1403BFC70 & 0x10) == 0 || (qword_1403BFC78 & 0x10) != qword_1403BFC78 )
  {
    return;
  }
  WindowDetails = InputTraceLogging::GetWindowDetails((__int64)v40, (__int64)a3);
  message = a1->message;
  v9 = *(_OWORD *)(WindowDetails + 16);
  v35 = *(_OWORD *)WindowDetails;
  v37 = *(_QWORD *)(WindowDetails + 32);
  v36 = v9;
  if ( IsPointerInputMessage(message) )
  {
    wParam = a1->wParam;
    if ( wParam == 1 )
    {
      if ( (unsigned int)dword_1403BFC60 > 4
        && (qword_1403BFC70 & 0x10) != 0
        && (qword_1403BFC78 & 0x10) == qword_1403BFC78 )
      {
        v32 = (const wchar_t *)*((_QWORD *)&v35 + 1);
        v26 = (const size_t *)v35;
        LODWORD(v41) = HIDWORD(v37);
        v38 = v37;
        LODWORD(v39) = HIDWORD(v36);
        v33 = (const wchar_t *)v36;
        v23 = a5;
        LODWORD(v24) = WORD1(a1->wParam);
        v28 = (const size_t *)*((_QWORD *)a2 + 59);
        HIDWORD(v24) = a1->time;
        lParam = (const wchar_t *)a1->lParam;
        v30 = (const wchar_t *)a1->wParam;
        v22 = DWORD2(v36);
        hwnd = (const wchar_t *)a1->hwnd;
        v31 = hwnd;
        LODWORD(v25) = v12;
        HIDWORD(v25) = v12;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
          (__int64)&dword_1403BFC60,
          byte_140389D6E,
          v11,
          v12,
          (__int64)&v25 + 4,
          (__int64)&v25,
          (__int64)&v31,
          (__int64)&v30,
          (__int64)&lParam,
          (__int64)&v24 + 4,
          (__int64)&v28,
          (__int64)&v24,
          (__int64)&v23,
          (__int64)&hwnd,
          &v33,
          (__int64)&v22,
          (__int64)&v39,
          (__int64)&v38,
          (__int64)&v41,
          &v32,
          &v26);
      }
    }
    else if ( (unsigned int)dword_1403BFC60 > 4
           && (qword_1403BFC70 & 0x10) != 0
           && (qword_1403BFC78 & 0x10) == qword_1403BFC78 )
    {
      v20 = (const size_t *)a1->hwnd;
      v30 = (const wchar_t *)*((_QWORD *)&v35 + 1);
      v31 = (const wchar_t *)v35;
      v25 = v37;
      v24 = *((_QWORD *)&v36 + 1);
      lParam = (const wchar_t *)v36;
      v23 = a5;
      v22 = WORD1(a1->wParam);
      hwnd = (const wchar_t *)*((_QWORD *)a2 + 59);
      LODWORD(v39) = a1->time;
      v33 = (const wchar_t *)a1->lParam;
      v32 = (const wchar_t *)a1->wParam;
      v28 = v20;
      v34 = v20;
      LOWORD(v41) = wParam;
      v38 = v12;
      LODWORD(v26) = v12;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
        (__int64)&dword_1403BFC60,
        byte_140389B6B,
        v11,
        v12,
        (__int64)&v41,
        (__int64)&v26,
        (__int64)&v38,
        (__int64)&v34,
        (__int64)&v32,
        (__int64)&v33,
        (__int64)&v39,
        (__int64)&hwnd,
        (__int64)&v22,
        (__int64)&v23,
        (__int64)&v28,
        &lParam,
        (__int64)&v24,
        (__int64)&v24 + 4,
        (__int64)&v25,
        (__int64)&v25 + 4,
        &v30,
        (const size_t **)&v31);
    }
  }
  else if ( InputTraceLogging::IsMouseInputMessage(v10) )
  {
    if ( (unsigned int)dword_1403BFC60 > 4
      && (qword_1403BFC70 & 0x10) != 0
      && (qword_1403BFC78 & 0x10) == qword_1403BFC78 )
    {
      v15 = (unsigned __int8 *)&unk_140389C7A;
      goto LABEL_18;
    }
  }
  else
  {
    if ( (unsigned int)v14 >= 0x100 )
    {
      if ( (unsigned int)v14 <= 0x109 )
      {
        if ( (unsigned int)dword_1403BFC60 > 4
          && (qword_1403BFC70 & 0x10) != 0
          && (qword_1403BFC78 & 0x10) == qword_1403BFC78 )
        {
          v21 = (const wchar_t *)a1->hwnd;
          v31 = (const wchar_t *)*((_QWORD *)&v35 + 1);
          v34 = (const size_t *)v35;
          LODWORD(v41) = HIDWORD(v37);
          LODWORD(v26) = v37;
          v25 = *((_QWORD *)&v36 + 1);
          v30 = (const wchar_t *)v36;
          HIDWORD(v24) = a5;
          v28 = (const size_t *)*((_QWORD *)a2 + 59);
          LODWORD(v24) = a1->time;
          lParam = v21;
          hwnd = v21;
          v23 = v14;
          v22 = v14;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
            (__int64)&dword_1403BFC60,
            byte_140389F5C,
            v13,
            v14,
            (__int64)&v22,
            (__int64)&v23,
            (__int64)&hwnd,
            (__int64)&v24,
            (__int64)&v28,
            (__int64)&v24 + 4,
            (__int64)&lParam,
            &v30,
            (__int64)&v25,
            (__int64)&v25 + 4,
            (__int64)&v26,
            (__int64)&v41,
            &v31,
            &v34);
        }
        return;
      }
    }
    else if ( (_DWORD)v14 == 255 )
    {
      if ( (unsigned int)dword_1403BFC60 > 4
        && (qword_1403BFC70 & 0x10) != 0
        && (qword_1403BFC78 & 0x10) == qword_1403BFC78 )
      {
        v17 = (const wchar_t *)a1->hwnd;
        v18 = (const wchar_t *)a1->lParam;
        v31 = (const wchar_t *)*((_QWORD *)&v35 + 1);
        v34 = (const size_t *)v35;
        LODWORD(v41) = HIDWORD(v37);
        LODWORD(v26) = v37;
        v25 = *((_QWORD *)&v36 + 1);
        v30 = (const wchar_t *)v36;
        HIDWORD(v24) = a5;
        v28 = (const size_t *)*((_QWORD *)a2 + 59);
        LODWORD(v24) = a1->time;
        v32 = (const wchar_t *)a1->wParam;
        lParam = v17;
        hwnd = v18;
        v33 = v18;
        v39 = v17;
        v23 = 255;
        v22 = 255;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
          (__int64)&dword_1403BFC60,
          byte_14038A043,
          v13,
          v14,
          (__int64)&v22,
          (__int64)&v23,
          (__int64)&v39,
          (__int64)&v32,
          (__int64)&v33,
          (__int64)&v24,
          (__int64)&hwnd,
          (__int64)&v28,
          (__int64)&v24 + 4,
          (__int64)&lParam,
          &v30,
          (__int64)&v25,
          (__int64)&v25 + 4,
          (__int64)&v26,
          (__int64)&v41,
          &v31,
          &v34);
      }
      return;
    }
    if ( ((_DWORD)v14 == 571 || (_DWORD)v14 == 572)
      && (unsigned int)dword_1403BFC60 > 4
      && tlgKeywordOn((__int64)&dword_1403BFC60, 16LL) )
    {
      v15 = (unsigned __int8 *)&unk_140389E6E;
LABEL_18:
      v16 = (const wchar_t *)a1->hwnd;
      v31 = (const wchar_t *)*((_QWORD *)&v35 + 1);
      v34 = (const size_t *)v35;
      LODWORD(v41) = HIDWORD(v37);
      LODWORD(v26) = v37;
      v25 = *((_QWORD *)&v36 + 1);
      v30 = (const wchar_t *)v36;
      HIDWORD(v24) = a5;
      v28 = (const size_t *)*((_QWORD *)a2 + 59);
      LODWORD(v24) = a1->time;
      hwnd = (const wchar_t *)a1->lParam;
      v33 = (const wchar_t *)a1->wParam;
      v32 = v16;
      lParam = v16;
      v22 = v14;
      v23 = v14;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
        (__int64)&dword_1403BFC60,
        v15,
        v13,
        v14,
        (__int64)&v22,
        (__int64)&v23,
        (__int64)&v32,
        (__int64)&v33,
        (__int64)&hwnd,
        (__int64)&v24,
        (__int64)&v28,
        (__int64)&v24 + 4,
        (__int64)&lParam,
        &v30,
        (__int64)&v25,
        (__int64)&v25 + 4,
        (__int64)&v26,
        (__int64)&v41,
        &v31,
        &v34);
    }
  }
}
