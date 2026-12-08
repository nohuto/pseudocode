/*
 * XREFs of ?UserGetDwmCursorShape@Api@Cursor@InputTraceLogging@@SAXW4UserGetDwmCursorShapeResult@123@KK@Z
 * Callers:
 *     ?UserGetDwmCursorShape@CursorApiRouter@@QEAAKKREAXKREAK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?Enabled@InputTraceLogging@@SA_NW4InputTraceKeywords@@E@Z
 *     _tlgKeywordOn
 */

char InputTraceLogging::Cursor::Api::UserGetDwmCursorShape()
{
  char result; // al
  unsigned int v1; // ecx
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // r10d
  int v5; // r11d
  const char *v6; // rax
  int v7; // [rsp+40h] [rbp-18h] BYREF
  const size_t *v8; // [rsp+48h] [rbp-10h] BYREF
  int v9; // [rsp+78h] [rbp+20h] BYREF

  result = InputTraceLogging::Enabled(8, 0);
  if ( result )
  {
    if ( (unsigned int)dword_1403BEC60 > 4 )
    {
      result = tlgKeywordOn((__int64)&dword_1403BEC60, v1);
      if ( result )
      {
        v9 = v4;
        v7 = v5;
        if ( (_DWORD)v3 )
        {
          v3 = (unsigned int)(v3 - 1);
          if ( (_DWORD)v3 )
          {
            v3 = (unsigned int)(v3 - 1);
            if ( (_DWORD)v3 )
            {
              v3 = (unsigned int)(v3 - 1);
              if ( (_DWORD)v3 )
              {
                if ( (_DWORD)v3 == 1 )
                {
                  v6 = "NoCursor";
                }
                else
                {
                  v6 = "UNKNOWN VALUE";
                }
              }
              else
              {
                v6 = "AskedForSize";
              }
            }
            else
            {
              v6 = "BufferTooSmall";
            }
          }
          else
          {
            v6 = "Expired";
          }
        }
        else
        {
          v6 = "Ok";
        }
        v8 = (const size_t *)v6;
        return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                 (__int64)&dword_1403BEC60,
                 byte_14038C18F,
                 v2,
                 v3,
                 &v8,
                 (__int64)&v7,
                 (__int64)&v9);
      }
    }
  }
  return result;
}
