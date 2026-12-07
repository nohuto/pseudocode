/*
 * XREFs of ?CopyForGetRawInputBuffer@RawInput@InputTraceLogging@@SAXPEAUtagHIDDATA@@@Z
 * Callers:
 *     ?GRIB_CopyHidData@@YAIQEAUtagHIDDATA@@PEAI1PEAPEAUtagRAWINPUT@@I@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U2@U2@U?$_tlgWrapperByVal@$03@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@44AEBU?$_tlgWrapperByVal@$03@@55@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?Enabled@InputTraceLogging@@SA_NW4InputTraceKeywords@@E@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::RawInput::CopyForGetRawInputBuffer(struct tagHIDDATA *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r11
  int v6; // r10d
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 *v12; // r9
  int v13; // r10d
  int v14; // [rsp+60h] [rbp-20h] BYREF
  int v15; // [rsp+64h] [rbp-1Ch] BYREF
  int v16; // [rsp+68h] [rbp-18h] BYREF
  _QWORD v17[2]; // [rsp+70h] [rbp-10h] BYREF
  int v18; // [rsp+98h] [rbp+18h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+28h] BYREF

  if ( InputTraceLogging::Enabled(0x40000, 0, a3, a1) )
  {
    v6 = *(_DWORD *)(v4 + 56);
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        if ( (unsigned int)dword_1403BFC60 > 4 && tlgKeywordOn((__int64)&dword_1403BFC60, v5) )
        {
          LODWORD(v19) = *(_DWORD *)(v8 + 92);
          LODWORD(v20) = *(_DWORD *)(v8 + 88);
          LOWORD(v18) = *(_WORD *)(v8 + 82);
          v17[0] = *(_QWORD *)v8;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1403BFC60,
            byte_14038AE89,
            v7,
            v8,
            (__int64)v17,
            (__int64)&v18,
            (__int64)&v20,
            (__int64)&v19);
        }
      }
      else if ( v6 == 2 )
      {
        if ( (unsigned int)dword_1403BFC60 > 4 && tlgKeywordOn((__int64)&dword_1403BFC60, v5) )
        {
          v18 = *(_DWORD *)(v10 + 84);
          LODWORD(v19) = *(_DWORD *)(v10 + 80);
          v20 = *(_QWORD *)v10;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1403BFC60,
            byte_14038AD70,
            v9,
            v10,
            (__int64)&v20,
            (__int64)&v19,
            (__int64)&v18);
        }
      }
      else if ( (unsigned int)dword_1403BFC60 > 4 && tlgKeywordOn((__int64)&dword_1403BFC60, v5) )
      {
        v19 = *v12;
        v18 = v13;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1403BFC60,
          byte_14038ADBC,
          v11,
          (__int64)v12,
          (__int64)&v19,
          (__int64)&v18);
      }
    }
    else if ( (unsigned int)dword_1403BFC60 > 4
           && (v5 & qword_1403BFC70) != 0
           && (v5 & qword_1403BFC78) == qword_1403BFC78 )
    {
      v14 = *(_DWORD *)(v4 + 100);
      v15 = *(_DWORD *)(v4 + 96);
      v16 = *(_DWORD *)(v4 + 92);
      LOWORD(v18) = *(_WORD *)(v4 + 86);
      LOWORD(v19) = *(_WORD *)(v4 + 84);
      LOWORD(v20) = *(_WORD *)(v4 + 80);
      v17[0] = *(_QWORD *)v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1403BFC60,
        byte_14038AE05,
        v3,
        v4,
        (__int64)v17,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v16,
        (__int64)&v15,
        (__int64)&v14);
    }
  }
}
