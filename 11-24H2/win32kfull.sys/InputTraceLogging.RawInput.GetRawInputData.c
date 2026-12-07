/*
 * XREFs of ?GetRawInputData@RawInput@InputTraceLogging@@SAXPEAXIPEAUtagHIDDATA@@@Z
 * Callers:
 *     NtUserGetRawInputData
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$01@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$01@@44@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$01@@U3@U3@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$01@@55444@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::RawInput::GetRawInputData(void *a1, int a2, struct tagHIDDATA *a3)
{
  __int64 v5; // r8
  int v6; // r10d
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r11d
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // r11d
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // r11d
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // r10d
  int v19; // r11d
  __int16 v20; // [rsp+60h] [rbp-20h] BYREF
  __int16 v21; // [rsp+62h] [rbp-1Eh] BYREF
  int v22; // [rsp+64h] [rbp-1Ch] BYREF
  int v23; // [rsp+68h] [rbp-18h] BYREF
  int v24; // [rsp+6Ch] [rbp-14h] BYREF
  void *v25; // [rsp+70h] [rbp-10h] BYREF
  void *v26; // [rsp+78h] [rbp-8h] BYREF
  int v27; // [rsp+A8h] [rbp+28h] BYREF

  if ( dword_1403BEC60 )
  {
    if ( (qword_1403BEC70 & 0x40000) != 0 )
    {
      v5 = qword_1403BEC78 & 0x40000;
      if ( (qword_1403BEC78 & 0x40000) == qword_1403BEC78 )
      {
        if ( a3 )
        {
          v6 = *((_DWORD *)a3 + 14);
          if ( v6 )
          {
            if ( v6 == 1 )
            {
              if ( (unsigned int)dword_1403BEC60 > 4 && tlgKeywordOn((__int64)&dword_1403BEC60, 0x40000LL) )
              {
                LODWORD(v25) = *(_DWORD *)(v14 + 92);
                v24 = *(_DWORD *)(v14 + 88);
                LOWORD(v27) = *(_WORD *)(v14 + 82);
                v23 = v15;
                v26 = a1;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                  (__int64)&dword_1403BEC60,
                  byte_14038A002,
                  v13,
                  v14,
                  (__int64)&v26,
                  (__int64)&v23,
                  (__int64)&v27,
                  (__int64)&v24,
                  (__int64)&v25);
              }
            }
            else if ( v6 == 2 )
            {
              if ( (unsigned int)dword_1403BEC60 > 4 && tlgKeywordOn((__int64)&dword_1403BEC60, 0x40000LL) )
              {
                v27 = *(_DWORD *)(v8 + 84);
                LODWORD(v25) = *(_DWORD *)(v8 + 80);
                v24 = v9;
                v26 = a1;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                  (__int64)&dword_1403BEC60,
                  byte_14038A069,
                  v7,
                  v8,
                  (__int64)&v26,
                  (__int64)&v24,
                  (__int64)&v25,
                  (__int64)&v27);
              }
            }
            else if ( (unsigned int)dword_1403BEC60 > 4 && tlgKeywordOn((__int64)&dword_1403BEC60, 0x40000LL) )
            {
              v27 = v18;
              LODWORD(v25) = v19;
              v26 = a1;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                (__int64)&dword_1403BEC60,
                byte_140389FB9,
                v16,
                v17,
                (__int64)&v26,
                (__int64)&v25,
                (__int64)&v27);
            }
          }
          else if ( (unsigned int)dword_1403BEC60 > 4 && v5 == qword_1403BEC78 )
          {
            v22 = *((_DWORD *)a3 + 25);
            v23 = *((_DWORD *)a3 + 24);
            v24 = *((_DWORD *)a3 + 23);
            LOWORD(v27) = *((_WORD *)a3 + 43);
            v20 = *((_WORD *)a3 + 42);
            v21 = *((_WORD *)a3 + 40);
            LODWORD(v25) = a2;
            v26 = a1;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)&dword_1403BEC60,
              byte_140389F35,
              v5,
              (__int64)a3,
              (__int64)&v26,
              (__int64)&v25,
              (__int64)&v21,
              (__int64)&v20,
              (__int64)&v27,
              (__int64)&v24,
              (__int64)&v23,
              (__int64)&v22);
          }
        }
        else if ( (unsigned int)dword_1403BEC60 > 4 && tlgKeywordOn((__int64)&dword_1403BEC60, 0x40000LL) )
        {
          v27 = v12;
          v25 = a1;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1403BEC60,
            byte_140389EF0,
            v10,
            v11,
            (__int64)&v25,
            (__int64)&v27);
        }
      }
    }
  }
}
