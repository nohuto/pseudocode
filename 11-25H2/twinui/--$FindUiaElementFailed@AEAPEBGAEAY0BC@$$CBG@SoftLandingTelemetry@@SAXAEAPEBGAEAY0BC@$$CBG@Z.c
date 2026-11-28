/*
 * XREFs of ??$FindUiaElementFailed@AEAPEBGAEAY0BC@$$CBG@SoftLandingTelemetry@@SAXAEAPEBGAEAY0BC@$$CBG@Z @ 0x18032C074
 * Callers:
 *     ?ValidateAllAnchors@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@AEBV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@_NHPEBG@Z @ 0x1803360C8 (-ValidateAllAnchors@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@AEBV-$unordered_set@V-.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3@Z @ 0x180003B58 (--$Write@U-$_tlgWrapSz@G@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?Provider@SoftLandingLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800405A8 (-Provider@SoftLandingLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x18004111C (_tlgKeywordOn.c)
 */

char __fastcall SoftLandingTelemetry::FindUiaElementFailed<unsigned short const * &,unsigned short const (&)[18]>(
        const WCHAR **a1,
        const WCHAR *a2)
{
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  const WCHAR *v6; // rcx
  const wchar_t *v8; // [rsp+48h] [rbp+10h] BYREF
  const WCHAR *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = (const wchar_t *)a2;
  v3 = SoftLandingLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v3) = tlgKeywordOn((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v3 )
    {
      v6 = *a1;
      v8 = L"<MultipleAnchors>";
      v9 = v6;
      LOBYTE(v3) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                     v5,
                     (__int64)&unk_1804774AD,
                     v4,
                     v5,
                     &v9,
                     (const WCHAR **)&v8);
    }
  }
  return (char)v3;
}
