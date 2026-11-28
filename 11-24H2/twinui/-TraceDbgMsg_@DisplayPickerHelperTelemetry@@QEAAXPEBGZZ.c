/*
 * XREFs of ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ @ 0x180397A54
 * Callers:
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x18039789C (-DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x18009E198 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z @ 0x1800AF640 (-StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?get@?$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QEAAPEAVDisplayPickerHelperLogging@@P6AXXZ@Z @ 0x180397B24 (-get@-$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QEAAPEAVDisplayPickerHelperLogging.c)
 *     _alloca_probe @ 0x1803B6260 (_alloca_probe.c)
 */

void DisplayPickerHelperTelemetry::TraceDbgMsg_(DisplayPickerHelperTelemetry *this, const unsigned __int16 *a2, ...)
{
  wchar_t *v3; // r9
  __int64 v4; // rcx
  _DWORD *v5; // rcx
  __int64 v6; // r9
  unsigned __int16 *v7[2]; // [rsp+40h] [rbp-1028h] BYREF
  wchar_t Buffer[2048]; // [rsp+50h] [rbp-1018h] BYREF
  __int64 v9; // [rsp+1080h] [rbp+18h] BYREF
  va_list va; // [rsp+1080h] [rbp+18h]
  __int64 v11; // [rsp+1088h] [rbp+20h]
  va_list va1; // [rsp+1090h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v9 = va_arg(va1, _QWORD);
  v11 = va_arg(va1, _QWORD);
  memset_0(Buffer, 0, sizeof(Buffer));
  v7[0] = 0LL;
  StringCchVPrintfExW(Buffer, 0x800uLL, v7, v3, 0, a2, va);
  v5 = *(_DWORD **)(wil::details::static_lazy<DisplayPickerHelperLogging>::get(
                      v4,
                      _lambda_584cda8e7422c977f6c737c4385915ca_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v5 > 5u )
  {
    v7[0] = Buffer;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v5,
      (unsigned __int8 *)&unk_180473BDE,
      0LL,
      v6,
      (const WCHAR **)v7);
  }
}
