/*
 * XREFs of ??$CategoryPageNavigation@W4CPLINKTYPE@@AEAY0BAE@GAEA_N@ControlPanelNavigationTelemetry@@SAX$$QEAW4CPLINKTYPE@@AEAY0BAE@GAEA_N@Z
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 *     _lambda_4715020ae342f29745aa8c0f78df6bab_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@ControlPanelNavigationTelemetry@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall ControlPanelNavigationTelemetry::CategoryPageNavigation<enum CPLINKTYPE,unsigned short (&)[260],bool &>(
        _BYTE *a1,
        __int64 a2,
        char *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // cl
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  v6 = ControlPanelNavigationTelemetry::Provider((__int64)a1);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v6) = tlgKeywordOn((__int64)v6, 0x400000000000LL, v7, v6);
    if ( (_BYTE)v6 )
    {
      v10 = *a3;
      LOBYTE(v12) = *a1;
      LOBYTE(v15) = v10;
      v13 = 0x2000000LL;
      v14 = a2;
      LOBYTE(v6) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                     v9,
                     byte_1806BFA59,
                     v8,
                     v9,
                     (__int64)&v12,
                     (const WCHAR **)&v14,
                     (__int64)&v15,
                     (__int64)&v13);
    }
  }
  return (char)v6;
}
