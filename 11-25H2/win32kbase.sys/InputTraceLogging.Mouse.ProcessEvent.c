/*
 * XREFs of ?ProcessEvent@Mouse@InputTraceLogging@@SAX_KAEBUtagPOINT@@GGAEBUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callers:
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapSz@D@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapSz@D@@5@Z
 *     ?DeviceTypeToString@InputTraceLogging@@CAPEBDK@Z
 *     ?OriginIdToString@InputTraceLogging@@CAPEBDW4tagINPUT_MESSAGE_ORIGIN_ID@@@Z
 */

void __fastcall InputTraceLogging::Mouse::ProcessEvent(
        __int64 a1,
        const struct tagPOINT *a2,
        __int64 a3,
        __int64 a4,
        const struct tagINPUT_MESSAGE_SOURCE *a5)
{
  const char *v6; // rax
  int *v7; // rdx
  int v8; // ecx
  __int64 v9; // r9
  __int64 v10; // r8
  int *v11; // r11
  int v12; // [rsp+60h] [rbp+1Fh] BYREF
  int v13; // [rsp+64h] [rbp+23h] BYREF
  int v14; // [rsp+68h] [rbp+27h] BYREF
  int v15; // [rsp+6Ch] [rbp+2Bh] BYREF
  const char *v16; // [rsp+70h] [rbp+2Fh] BYREF
  const char *v17; // [rsp+78h] [rbp+37h] BYREF
  __int64 v18; // [rsp+80h] [rbp+3Fh] BYREF

  if ( (unsigned int)dword_1402ADF38 > 4 && (qword_1402ADF48 & 0x40) != 0 && (qword_1402ADF50 & 0x40) == qword_1402ADF50 )
  {
    v6 = InputTraceLogging::OriginIdToString(a5->originId);
    v8 = *v7;
    v16 = v6;
    v17 = InputTraceLogging::DeviceTypeToString(v8);
    v12 = (unsigned __int16)v9;
    v13 = (unsigned __int16)v10;
    v14 = v11[1];
    v15 = *v11;
    v18 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      (__int64)&dword_1402ADF38,
      byte_14028FE1E,
      v10,
      v9,
      (__int64)&v18,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v12,
      (void **)&v17,
      (void **)&v16);
  }
}
