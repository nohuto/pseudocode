/*
 * XREFs of ??$FindUiaElementFailed@AEAPEBGAEAY0BC@$$CBG@SoftLandingTelemetry@@SAXAEAPEBGAEAY0BC@$$CBG@Z
 * Callers:
 *     ?ValidateAllAnchors@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@AEBV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@_NHPEBG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3@Z
 *     ?Provider@SoftLandingLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall SoftLandingTelemetry::FindUiaElementFailed<unsigned short const * &,unsigned short const (&)[18]>(
        const WCHAR **a1,
        const WCHAR *a2)
{
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r9
  const WCHAR *v7; // rcx
  const WCHAR *v9; // [rsp+48h] [rbp+10h] BYREF
  const WCHAR *v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = a2;
  v3 = SoftLandingLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v3) = tlgKeywordOn((__int64)v3, 0x400000000000LL, v4, v3);
    if ( (_BYTE)v3 )
    {
      v7 = *a1;
      v9 = L"<MultipleAnchors>";
      v10 = v7;
      LOBYTE(v3) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                     v6,
                     byte_1804772AE,
                     v5,
                     v6,
                     &v10,
                     &v9);
    }
  }
  return (char)v3;
}
