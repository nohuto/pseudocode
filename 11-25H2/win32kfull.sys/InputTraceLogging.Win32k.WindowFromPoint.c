/*
 * XREFs of ?WindowFromPoint@Win32k@InputTraceLogging@@SAXAEBUtagPOINT@@PEAUtagWND@@@Z
 * Callers:
 *     xxxWindowFromPoint
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U2@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@33334AEBU?$_tlgWrapSz@D@@@Z
 *     ?GetWindowDetails@InputTraceLogging@@SA?AUWindowDetails@1@PEBUtagWND@@PEBUtagBWND@@@Z
 */

void __fastcall InputTraceLogging::Win32k::WindowFromPoint(const struct tagPOINT *a1, struct tagWND *a2)
{
  __int64 WindowDetails; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  __int128 v6; // xmm1
  int v7; // [rsp+70h] [rbp-29h] BYREF
  int v8; // [rsp+74h] [rbp-25h] BYREF
  LONG y; // [rsp+78h] [rbp-21h] BYREF
  LONG x; // [rsp+7Ch] [rbp-1Dh] BYREF
  __int128 v11; // [rsp+80h] [rbp-19h] BYREF
  const wchar_t *v12; // [rsp+90h] [rbp-9h] BYREF
  __int128 v13; // [rsp+98h] [rbp-1h]
  __int128 v14; // [rsp+A8h] [rbp+Fh]
  __int64 v15; // [rsp+B8h] [rbp+1Fh]
  _BYTE v16[48]; // [rsp+C0h] [rbp+27h] BYREF
  int v17; // [rsp+110h] [rbp+77h] BYREF
  int v18; // [rsp+118h] [rbp+7Fh] BYREF

  if ( dword_1403BFC60 )
  {
    if ( (qword_1403BFC70 & 2) != 0 && (qword_1403BFC78 & 2) == qword_1403BFC78 )
    {
      WindowDetails = InputTraceLogging::GetWindowDetails((__int64)v16, (__int64)a2);
      v6 = *(_OWORD *)(WindowDetails + 16);
      v13 = *(_OWORD *)WindowDetails;
      v15 = *(_QWORD *)(WindowDetails + 32);
      v14 = v6;
      if ( (unsigned int)dword_1403BFC60 > 4 && (qword_1403BFC70 & 2) != 0 && (qword_1403BFC78 & 2) == qword_1403BFC78 )
      {
        v11 = v13;
        v17 = HIDWORD(v15);
        v18 = v15;
        v7 = HIDWORD(v14);
        v12 = (const wchar_t *)v14;
        y = a1->y;
        x = a1->x;
        v8 = DWORD2(v14);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
          (__int64)&dword_1403BFC60,
          byte_14038B353,
          v4,
          v5,
          (__int64)&x,
          (__int64)&y,
          &v12,
          (__int64)&v8,
          (__int64)&v7,
          (__int64)&v18,
          (__int64)&v17,
          (const wchar_t **)&v11 + 1,
          (const size_t **)&v11);
      }
    }
  }
}
