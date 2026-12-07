/*
 * XREFs of ?ChangeCursorApiMode@Api@Cursor@InputTraceLogging@@SAX_NW4CursorApi@123@1000@Z
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 *     ?TraceCurrentState@CursorApiRouter@@QEBAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@33AEBU?$_tlgWrapperByVal@$03@@44@Z
 *     ?CursorApiToString@Api@Cursor@InputTraceLogging@@SAPEBDW4CursorApi@123@@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::Cursor::Api::ChangeCursorApiMode(
        char a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        unsigned __int8 a6)
{
  unsigned __int8 v7; // r9
  int v8; // r10d
  const char *v9; // rax
  int v10; // r11d
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // [rsp+50h] [rbp-30h] BYREF
  int v14; // [rsp+54h] [rbp-2Ch] BYREF
  int v15; // [rsp+58h] [rbp-28h] BYREF
  const size_t *v16; // [rsp+60h] [rbp-20h] BYREF
  const size_t *v17; // [rsp+68h] [rbp-18h] BYREF
  const size_t *v18; // [rsp+70h] [rbp-10h] BYREF

  if ( (unsigned int)dword_1403BEC60 > 4 && tlgKeywordOn((__int64)&dword_1403BEC60, 8LL) )
  {
    v13 = a6;
    v14 = a5;
    v15 = v7;
    v9 = "ShapeChange";
    if ( !a1 )
    {
      v9 = "Move";
    }
    v16 = (const size_t *)v9;
    v17 = (const size_t *)InputTraceLogging::Cursor::Api::CursorApiToString(v8);
    v18 = (const size_t *)InputTraceLogging::Cursor::Api::CursorApiToString(v10);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BEC60,
      byte_14038C301,
      v11,
      v12,
      &v18,
      &v17,
      &v16,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v13);
  }
}
