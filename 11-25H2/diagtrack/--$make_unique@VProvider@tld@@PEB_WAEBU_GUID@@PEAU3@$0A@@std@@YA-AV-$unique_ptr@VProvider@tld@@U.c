/*
 * XREFs of ??$make_unique@VProvider@tld@@PEB_WAEBU_GUID@@PEAU3@$0A@@std@@YA?AV?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@0@$$QEAPEB_WAEBU_GUID@@$$QEAPEAU2@@Z @ 0x18025CC10
 * Callers:
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18025D01C (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 * Callees:
 *     ??$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z @ 0x1800B1004 (--$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<tld::Provider,wchar_t const *,_GUID const &,_GUID *,0>(
        _QWORD *a1,
        __int64 *a2,
        _OWORD *a3,
        __int64 *a4)
{
  __int64 v8; // r8
  __int64 v9; // rdx
  _QWORD *result; // rax
  char *v11; // [rsp+50h] [rbp+8h]

  v11 = (char *)operator new(0x48uLL);
  v8 = *a4;
  v9 = *a2;
  *((_QWORD *)v11 + 5) = 0LL;
  *((_QWORD *)v11 + 6) = 0LL;
  *(_OWORD *)(v11 + 56) = *a3;
  tld::Provider::Init<wchar_t>((tld::Provider *)v11, v9, v8);
  result = a1;
  *a1 = v11;
  return result;
}
