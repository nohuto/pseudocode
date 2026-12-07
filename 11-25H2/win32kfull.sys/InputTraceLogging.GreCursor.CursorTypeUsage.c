/*
 * XREFs of ?CursorTypeUsage@GreCursor@InputTraceLogging@@SAXW4_TRACING_CURSOR_USAGE_TYPE@@@Z
 * Callers:
 *     ?vSetPointer@@YAXPEAUHDEV__@@PEAU_CURSINFO@@KKK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z
 */

int __fastcall InputTraceLogging::GreCursor::CursorTypeUsage(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  const char *v4; // rdx
  const char *v5; // r8
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // rax
  const size_t *v11; // [rsp+48h] [rbp+10h] BYREF
  const size_t *v12; // [rsp+50h] [rbp+18h] BYREF

  v4 = "UNKNOWN";
  v5 = "UNKNOWN";
  if ( a1 )
  {
    v6 = a1 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          if ( v8 == 1 )
          {
            v4 = "Software";
            v5 = "IncompatibleFormat";
          }
        }
        else
        {
          v4 = "Software";
          v5 = "MouseTrails";
        }
      }
      else
      {
        v4 = "Software";
        v5 = "NoDriverEntryPoint";
      }
    }
    else
    {
      v4 = "Software";
      v5 = "RequestedByInputStack";
    }
  }
  else
  {
    v4 = "Hardware";
    v5 = (const char *)&unk_1403781D9;
  }
  if ( (unsigned int)dword_1403BFC60 > 4 && (qword_1403BFC70 & 0x20) != 0 )
  {
    v9 = qword_1403BFC78 & 0x20;
    if ( v9 == qword_1403BFC78 )
    {
      v12 = (const size_t *)v4;
      v11 = (const size_t *)v5;
      LODWORD(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                      (__int64)&dword_1403BFC60,
                      byte_14038D28D,
                      (__int64)v5,
                      a4,
                      &v12,
                      &v11);
    }
  }
  return v9;
}
