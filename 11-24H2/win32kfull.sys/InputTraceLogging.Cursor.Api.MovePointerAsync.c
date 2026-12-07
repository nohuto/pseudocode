/*
 * XREFs of ?MovePointerAsync@Api@Cursor@InputTraceLogging@@SAXHHK@Z
 * Callers:
 *     ?MovePointerAsync@CursorApiRouter@@QEAAXPEAUHDEV__@@HHK@Z
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::Cursor::Api::MovePointerAsync(int a1, int a2, int a3)
{
  bool v6; // bl
  __int64 v7; // r8
  __int64 v8; // r9
  bool v9[4]; // [rsp+50h] [rbp-18h] BYREF
  int v10; // [rsp+54h] [rbp-14h] BYREF
  int v11; // [rsp+58h] [rbp-10h] BYREF
  int v12; // [rsp+5Ch] [rbp-Ch] BYREF
  char v13; // [rsp+88h] [rbp+20h] BYREF

  if ( dword_1403BEC60 )
  {
    if ( (qword_1403BEC70 & 8) != 0 && (qword_1403BEC78 & 8) == qword_1403BEC78 )
    {
      v6 = IS_USERCRIT_OWNED_AT_ALL();
      IS_USERCRIT_OWNED_EXCLUSIVE();
      if ( (unsigned int)dword_1403BEC60 > 4 )
      {
        if ( tlgKeywordOn((__int64)&dword_1403BEC60, 8LL) )
        {
          v13 = v8;
          v9[0] = v6;
          v10 = a3;
          v11 = a2;
          v12 = a1;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
            (__int64)&dword_1403BEC60,
            byte_14038C3CD,
            v7,
            v8,
            (__int64)&v12,
            (__int64)&v11,
            (__int64)&v10,
            (__int64)v9,
            (__int64)&v13);
        }
      }
    }
  }
}
