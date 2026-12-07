/*
 * XREFs of ?HidePointer@Api@Cursor@InputTraceLogging@@SAX_N00@Z
 * Callers:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3333@Z
 *     ?Enabled@InputTraceLogging@@SA_NW4InputTraceKeywords@@E@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::Cursor::Api::HidePointer(char a1, char a2, char a3)
{
  bool v6; // bl
  __int64 v7; // r8
  __int64 v8; // r9
  bool v9; // [rsp+50h] [rbp-18h] BYREF
  char v10; // [rsp+51h] [rbp-17h] BYREF
  char v11; // [rsp+52h] [rbp-16h] BYREF
  _BYTE v12[13]; // [rsp+53h] [rbp-15h] BYREF
  char v13; // [rsp+88h] [rbp+20h] BYREF

  if ( InputTraceLogging::Enabled(8, 0) )
  {
    v6 = IS_USERCRIT_OWNED_AT_ALL();
    IS_USERCRIT_OWNED_EXCLUSIVE();
    if ( (unsigned int)dword_1403BEC60 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1403BEC60, 8LL) )
      {
        v13 = v8;
        v9 = v6;
        v10 = a3;
        v11 = a2;
        v12[0] = a1;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
          (__int64)&dword_1403BEC60,
          byte_14038C280,
          v7,
          v8,
          (__int64)v12,
          (__int64)&v11,
          (__int64)&v10,
          (__int64)&v9,
          (__int64)&v13);
      }
    }
  }
}
