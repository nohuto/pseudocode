/*
 * XREFs of ?RawInputListener@RawInput@InputTraceLogging@@SAXPEBUtagPROCESS_HID_TABLE@@@Z
 * Callers:
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 *     _RegisterRawInputDevices
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333333AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@43333333333333@Z
 *     ?Enabled@InputTraceLogging@@SA_NW4InputTraceKeywords@@E@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::RawInput::RawInputListener(const struct tagPROCESS_HID_TABLE *a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // ecx
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 *i; // rbx
  _QWORD *v8; // rax
  int v9; // ecx
  __int64 v10; // rax
  __int64 *j; // rbx
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD *v14; // rax
  int v15; // ecx
  __int64 v16; // rax
  __int64 *k; // rbx
  __int64 v18; // r8
  __int64 v19; // r9
  _QWORD *v20; // rax
  int v21; // ecx
  __int64 v22; // rax
  int v23; // [rsp+A0h] [rbp-9h] BYREF
  int v24; // [rsp+A4h] [rbp-5h] BYREF
  int v25; // [rsp+A8h] [rbp-1h] BYREF
  int v26; // [rsp+ACh] [rbp+3h] BYREF
  _QWORD *v27; // [rsp+B0h] [rbp+7h] BYREF
  int v28; // [rsp+B8h] [rbp+Fh] BYREF
  int v29; // [rsp+BCh] [rbp+13h] BYREF
  int v30; // [rsp+C0h] [rbp+17h] BYREF
  int v31; // [rsp+C4h] [rbp+1Bh] BYREF
  int v32; // [rsp+C8h] [rbp+1Fh] BYREF
  int v33; // [rsp+CCh] [rbp+23h] BYREF
  int v34; // [rsp+D0h] [rbp+27h] BYREF
  _QWORD *v35; // [rsp+D8h] [rbp+2Fh] BYREF
  int v36; // [rsp+118h] [rbp+6Fh] BYREF
  int v37; // [rsp+120h] [rbp+77h] BYREF
  int v38; // [rsp+128h] [rbp+7Fh] BYREF

  if ( InputTraceLogging::Enabled(0x40000, 0) )
  {
    if ( (unsigned int)dword_1403BFC60 > 4
      && (qword_1403BFC70 & 0x40000) != 0
      && (qword_1403BFC78 & 0x40000) == qword_1403BFC78 )
    {
      v4 = *((_DWORD *)a1 + 25);
      v36 = -__CFSHR__(v4, 13);
      v37 = -__CFSHR__(v4, 11);
      v38 = -__CFSHR__(v4, 10);
      v28 = -__CFSHR__(v4, 8);
      v29 = -__CFSHR__(v4, 7);
      v30 = -__CFSHR__(v4, 6);
      v31 = -__CFSHR__(v4, 5);
      v32 = -__CFSHR__(v4, 12);
      v33 = -__CFSHR__(v4, 9);
      v34 = -__CFSHR__(v4, 4);
      v23 = -__CFSHR__(v4, 3);
      v24 = -__CFSHR__(v4, 2);
      v5 = (_QWORD *)*((_QWORD *)a1 + 9);
      v25 = -(v4 & 1);
      if ( v5 )
      {
        v5 = (_QWORD *)*v5;
      }
      v35 = v5;
      v6 = (_QWORD *)*((_QWORD *)a1 + 8);
      if ( v6 )
      {
        v6 = (_QWORD *)*v6;
      }
      v27 = v6;
      v26 = *(_DWORD *)(*((_QWORD *)a1 + 13) + 56LL);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1403BFC60,
        byte_14038876A,
        v2,
        v3,
        (__int64)&v26,
        (__int64)&v27,
        (__int64)&v35,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v38,
        (__int64)&v37,
        (__int64)&v36);
    }
    for ( i = (__int64 *)*((_QWORD *)a1 + 2); i != (__int64 *)((char *)a1 + 16); i = (__int64 *)*i )
    {
      if ( (unsigned int)dword_1403BFC60 > 4
        && (qword_1403BFC70 & 0x40000) != 0
        && (qword_1403BFC78 & 0x40000) == qword_1403BFC78 )
      {
        v8 = (_QWORD *)i[4];
        if ( v8 )
        {
          v8 = (_QWORD *)*v8;
        }
        v9 = *((_DWORD *)i + 5);
        v27 = v8;
        v36 = -__CFSHR__(v9, 4);
        v37 = -__CFSHR__(v9, 3);
        v38 = -__CFSHR__(v9, 2);
        v25 = *((unsigned __int16 *)i + 9);
        v24 = *((unsigned __int16 *)i + 8);
        v10 = *((_QWORD *)a1 + 13);
        v26 = -(v9 & 1);
        v23 = *(_DWORD *)(v10 + 56);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          (__int64)&dword_1403BFC60,
          byte_1403886DD,
          v2,
          v3,
          (__int64)&v23,
          (__int64)&v24,
          (__int64)&v25,
          (__int64)&v26,
          (__int64)&v38,
          (__int64)&v37,
          (__int64)&v36,
          (__int64)&v27);
      }
    }
    for ( j = (__int64 *)*((_QWORD *)a1 + 4); j != (__int64 *)((char *)a1 + 32); j = (__int64 *)*j )
    {
      if ( (unsigned int)dword_1403BFC60 > 4 && tlgKeywordOn((__int64)&dword_1403BFC60, 0x40000LL) )
      {
        v14 = (_QWORD *)j[4];
        if ( v14 )
        {
          v14 = (_QWORD *)*v14;
        }
        v15 = *((_DWORD *)j + 5);
        v27 = v14;
        v36 = -__CFSHR__(v15, 4);
        v37 = -__CFSHR__(v15, 3);
        v38 = -__CFSHR__(v15, 2);
        v25 = *((unsigned __int16 *)j + 9);
        v24 = *((unsigned __int16 *)j + 8);
        v16 = *((_QWORD *)a1 + 13);
        v26 = -(v15 & 1);
        v23 = *(_DWORD *)(v16 + 56);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          (__int64)&dword_1403BFC60,
          byte_140388914,
          v12,
          v13,
          (__int64)&v23,
          (__int64)&v24,
          (__int64)&v25,
          (__int64)&v26,
          (__int64)&v38,
          (__int64)&v37,
          (__int64)&v36,
          (__int64)&v27);
      }
    }
    for ( k = (__int64 *)*((_QWORD *)a1 + 6); k != (__int64 *)((char *)a1 + 48); k = (__int64 *)*k )
    {
      if ( (unsigned int)dword_1403BFC60 > 4 && tlgKeywordOn((__int64)&dword_1403BFC60, 0x40000LL) )
      {
        v20 = (_QWORD *)k[4];
        if ( v20 )
        {
          v20 = (_QWORD *)*v20;
        }
        v21 = *((_DWORD *)k + 5);
        v27 = v20;
        v36 = -__CFSHR__(v21, 4);
        v37 = -__CFSHR__(v21, 3);
        v38 = -__CFSHR__(v21, 2);
        v25 = *((unsigned __int16 *)k + 9);
        v24 = *((unsigned __int16 *)k + 8);
        v22 = *((_QWORD *)a1 + 13);
        v26 = -(v21 & 1);
        v23 = *(_DWORD *)(v22 + 56);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          (__int64)&dword_1403BFC60,
          byte_140388887,
          v18,
          v19,
          (__int64)&v23,
          (__int64)&v24,
          (__int64)&v25,
          (__int64)&v26,
          (__int64)&v38,
          (__int64)&v37,
          (__int64)&v36,
          (__int64)&v27);
      }
    }
  }
}
