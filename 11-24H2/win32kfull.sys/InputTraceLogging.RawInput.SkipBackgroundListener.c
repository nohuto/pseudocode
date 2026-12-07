/*
 * XREFs of ?SkipBackgroundListener@RawInput@InputTraceLogging@@SAXPEBUtagPROCESS_HID_TABLE@@PEAXW4WhyBgInputSkipped@12@@Z
 * Callers:
 *     EditionPostRawMouseInputMessage
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@@Z
 */

void __fastcall InputTraceLogging::RawInput::SkipBackgroundListener(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  const char *v4; // rax
  __int64 v5; // rax
  const size_t *v6; // [rsp+40h] [rbp-18h] BYREF
  __int64 v7; // [rsp+48h] [rbp-10h] BYREF
  int v8; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1403BEC60 > 5
    && (qword_1403BEC70 & 0x40000) != 0
    && (qword_1403BEC78 & 0x40000) == qword_1403BEC78 )
  {
    if ( (_DWORD)a3 )
    {
      a3 = (unsigned int)(a3 - 1);
      if ( (_DWORD)a3 )
      {
        a3 = (unsigned int)(a3 - 1);
        if ( (_DWORD)a3 )
        {
          a3 = (unsigned int)(a3 - 1);
          if ( (_DWORD)a3 )
          {
            if ( (_DWORD)a3 == 1 )
            {
              v4 = "Throttled";
            }
            else
            {
              v4 = "UNKNOWN";
            }
          }
          else
          {
            v4 = "NotExclusive";
          }
        }
        else
        {
          v4 = "UIPI";
        }
      }
      else
      {
        v4 = "OtherDesktop";
      }
    }
    else
    {
      v4 = "BadTarget";
    }
    v6 = (const size_t *)v4;
    v5 = *(_QWORD *)(a1 + 104);
    v7 = a2;
    v8 = *(_DWORD *)(v5 + 56);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
      (__int64)&dword_1403BEC60,
      byte_140387C75,
      a3,
      a4,
      (__int64)&v8,
      (__int64)&v7,
      &v6);
  }
}
