/*
 * XREFs of ?UserGetDwmCursorShape@Api@Cursor@InputTraceLogging@@SAXW4UserGetDwmCursorShapeResult@123@KK@Z
 * Callers:
 *     ?UserGetDwmCursorShape@CursorApiRouter@@QEAAKKREAXKREAK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?Enabled@InputTraceLogging@@SA_NW4InputTraceKeywords@@E@Z
 *     _tlgKeywordOn
 */

char __fastcall InputTraceLogging::Cursor::Api::UserGetDwmCursorShape(unsigned int a1, __int64 a2, __int64 a3)
{
  char result; // al
  unsigned int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // r10d
  int v8; // r11d
  const char *v9; // rax
  int v10; // [rsp+40h] [rbp-18h] BYREF
  const size_t *v11; // [rsp+48h] [rbp-10h] BYREF
  int v12; // [rsp+78h] [rbp+20h] BYREF

  result = InputTraceLogging::Enabled(8, 0, a3, a1);
  if ( result )
  {
    if ( (unsigned int)dword_1403BEC60 > 4 )
    {
      result = tlgKeywordOn((__int64)&dword_1403BEC60, v4);
      if ( result )
      {
        v12 = v7;
        v10 = v8;
        if ( (_DWORD)v6 )
        {
          v6 = (unsigned int)(v6 - 1);
          if ( (_DWORD)v6 )
          {
            v6 = (unsigned int)(v6 - 1);
            if ( (_DWORD)v6 )
            {
              v6 = (unsigned int)(v6 - 1);
              if ( (_DWORD)v6 )
              {
                if ( (_DWORD)v6 == 1 )
                {
                  v9 = "NoCursor";
                }
                else
                {
                  v9 = "UNKNOWN VALUE";
                }
              }
              else
              {
                v9 = "AskedForSize";
              }
            }
            else
            {
              v9 = "BufferTooSmall";
            }
          }
          else
          {
            v9 = "Expired";
          }
        }
        else
        {
          v9 = "Ok";
        }
        v11 = (const size_t *)v9;
        return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                 (__int64)&dword_1403BEC60,
                 byte_14038C18F,
                 v5,
                 v6,
                 &v11,
                 (__int64)&v10,
                 (__int64)&v12);
      }
    }
  }
  return result;
}
