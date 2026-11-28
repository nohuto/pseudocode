/*
 * XREFs of ??$MaximizeWindowsToggled@AEA_N@MaximizeWindowsSettingsTelemetry@@SAXAEA_N@Z @ 0x18004AF48
 * Callers:
 *     ?SetValue@CMaximizeWindowsSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180050020 (-SetValue@CMaximizeWindowsSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001D1C (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?get@?$static_lazy@VMaximizeWindowsSettingsTraceLogging@@@details@wil@@QEAAPEAVMaximizeWindowsSettingsTraceLogging@@P6AXXZ@Z @ 0x1800512F8 (-get@-$static_lazy@VMaximizeWindowsSettingsTraceLogging@@@details@wil@@QEAAPEAVMaximizeWindowsSe.c)
 */

char __fastcall MaximizeWindowsSettingsTelemetry::MaximizeWindowsToggled<bool &>(char *a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r9
  char v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = wil::details::static_lazy<MaximizeWindowsSettingsTraceLogging>::get(
         a1,
         _lambda_9e3734c0e15d58a7b4d32d6927d1cc30_::_lambda_invoker_cdecl_);
  v3 = *(_DWORD **)(v2 + 8);
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v7 = *a1;
      v8 = 0x2000000LL;
      LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                     v4,
                     byte_18034B78A,
                     0LL,
                     v5,
                     (__int64)&v7,
                     (__int64)&v8);
    }
  }
  return v2;
}
