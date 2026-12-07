/*
 * XREFs of ?TaskbarFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z
 * Callers:
 *     ?SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void __fastcall VirtualDesktopsSettingsTelemetry::TaskbarFilterChanged_(
        VirtualDesktopsSettingsTelemetry *this,
        unsigned __int8 a2)
{
  int v2; // ebx
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r9
  VirtualDesktopsSettingsTelemetry *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = this;
  v2 = a2;
  v3 = WindowManagementLogging::Provider((__int64)this);
  if ( *(_DWORD *)v3 > 5u )
  {
    if ( tlgKeywordOn((__int64)v3, 0x200000000000LL, v4, v3) )
    {
      LODWORD(v7) = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v5,
        byte_1803CB2CB,
        0LL,
        v6,
        (__int64)&v7);
    }
  }
}
