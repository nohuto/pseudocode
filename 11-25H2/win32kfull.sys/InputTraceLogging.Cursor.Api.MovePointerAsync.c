/*
 * XREFs of ?MovePointerAsync@Api@Cursor@InputTraceLogging@@SAXHHK@Z
 * Callers:
 *     ?MovePointerAsync@CursorApiRouter@@QEAAXPEAUHDEV__@@HHK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::Cursor::Api::MovePointerAsync(int a1, int a2, int a3)
{
  bool v6; // bl
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  bool v11[4]; // [rsp+50h] [rbp-18h] BYREF
  int v12; // [rsp+54h] [rbp-14h] BYREF
  int v13; // [rsp+58h] [rbp-10h] BYREF
  int v14; // [rsp+5Ch] [rbp-Ch] BYREF
  char v15; // [rsp+88h] [rbp+20h] BYREF

  if ( dword_1403BFC60 )
  {
    if ( (qword_1403BFC70 & 8) != 0 && (qword_1403BFC78 & 8) == qword_1403BFC78 )
    {
      v6 = IS_USERCRIT_OWNED_AT_ALL();
      IS_USERCRIT_OWNED_EXCLUSIVE(v8, v7);
      if ( (unsigned int)dword_1403BFC60 > 4 )
      {
        if ( tlgKeywordOn((__int64)&dword_1403BFC60, 8LL) )
        {
          v15 = v10;
          v11[0] = v6;
          v12 = a3;
          v13 = a2;
          v14 = a1;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
            (__int64)&dword_1403BFC60,
            byte_14038D413,
            v9,
            v10,
            (__int64)&v14,
            (__int64)&v13,
            (__int64)&v12,
            (__int64)v11,
            (__int64)&v15);
        }
      }
    }
  }
}
