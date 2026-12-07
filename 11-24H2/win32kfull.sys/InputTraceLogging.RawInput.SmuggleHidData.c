/*
 * XREFs of ?SmuggleHidData@RawInput@InputTraceLogging@@SAXPEAX_NKK11@Z
 * Callers:
 *     ?TrySmuggleHidData@@YAXPEAUtagTHREADINFO@@0PEAUtagHIDDATA@@_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapSz@D@@@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::RawInput::SmuggleHidData(
        void *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        bool a5,
        BOOL a6)
{
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r10d
  int v10; // r11d
  int v11; // [rsp+50h] [rbp-20h] BYREF
  int v12; // [rsp+54h] [rbp-1Ch] BYREF
  int v13; // [rsp+58h] [rbp-18h] BYREF
  const size_t *v14; // [rsp+60h] [rbp-10h] BYREF
  void *v15; // [rsp+68h] [rbp-8h] BYREF

  if ( (unsigned int)dword_1403BEC60 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1403BEC60, 0x40000LL) )
    {
      v11 = v8;
      v14 = (const size_t *)"Posted";
      a6 = a5;
      v12 = v9;
      v13 = v10;
      v15 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)&dword_1403BEC60,
        byte_140387663,
        v7,
        v8,
        (__int64)&v15,
        (__int64)&v13,
        (__int64)&v12,
        (__int64)&v11,
        (__int64)&a6,
        &v14);
    }
  }
}
