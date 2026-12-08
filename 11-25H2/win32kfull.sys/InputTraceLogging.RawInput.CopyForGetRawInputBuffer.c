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

void __fastcall InputTraceLogging::RawInput::CopyForGetRawInputBuffer(struct tagHIDDATA *a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // r11
  int v4; // r10d
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 *v10; // r9
  int v11; // r10d
  int v12; // [rsp+60h] [rbp-20h] BYREF
  int v13; // [rsp+64h] [rbp-1Ch] BYREF
  int v14; // [rsp+68h] [rbp-18h] BYREF
  _QWORD v15[2]; // [rsp+70h] [rbp-10h] BYREF
  int v16; // [rsp+98h] [rbp+18h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+28h] BYREF

  if ( InputTraceLogging::Enabled(0x40000, 0) )
  {
    v4 = *(_DWORD *)(v2 + 56);
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        if ( (unsigned int)dword_1403BFC60 > 4 && tlgKeywordOn((__int64)&dword_1403BFC60, v3) )
        {
          LODWORD(v17) = *(_DWORD *)(v6 + 92);
          LODWORD(v18) = *(_DWORD *)(v6 + 88);
          LOWORD(v16) = *(_WORD *)(v6 + 82);
          v15[0] = *(_QWORD *)v6;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1403BFC60,
            byte_14038AE89,
            v5,
            v6,
            (__int64)v15,
            (__int64)&v16,
            (__int64)&v18,
            (__int64)&v17);
        }
      }
      else if ( v4 == 2 )
      {
        if ( (unsigned int)dword_1403BFC60 > 4 && tlgKeywordOn((__int64)&dword_1403BFC60, v3) )
        {
          v16 = *(_DWORD *)(v8 + 84);
          LODWORD(v17) = *(_DWORD *)(v8 + 80);
          v18 = *(_QWORD *)v8;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1403BFC60,
            byte_14038AD70,
            v7,
            v8,
            (__int64)&v18,
            (__int64)&v17,
            (__int64)&v16);
        }
      }
      else if ( (unsigned int)dword_1403BFC60 > 4 && tlgKeywordOn((__int64)&dword_1403BFC60, v3) )
      {
        v17 = *v10;
        v16 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1403BFC60,
          byte_14038ADBC,
          v9,
          (__int64)v10,
          (__int64)&v17,
          (__int64)&v16);
      }
    }
    else if ( (unsigned int)dword_1403BFC60 > 4
           && (v3 & qword_1403BFC70) != 0
           && (v3 & qword_1403BFC78) == qword_1403BFC78 )
    {
      v12 = *(_DWORD *)(v2 + 100);
      v13 = *(_DWORD *)(v2 + 96);
      v14 = *(_DWORD *)(v2 + 92);
      LOWORD(v16) = *(_WORD *)(v2 + 86);
      LOWORD(v17) = *(_WORD *)(v2 + 84);
      LOWORD(v18) = *(_WORD *)(v2 + 80);
      v15[0] = *(_QWORD *)v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1403BFC60,
        byte_14038AE05,
        v1,
        v2,
        (__int64)v15,
        (__int64)&v18,
        (__int64)&v17,
        (__int64)&v16,
        (__int64)&v14,
        (__int64)&v13,
        (__int64)&v12);
    }
  }
}
