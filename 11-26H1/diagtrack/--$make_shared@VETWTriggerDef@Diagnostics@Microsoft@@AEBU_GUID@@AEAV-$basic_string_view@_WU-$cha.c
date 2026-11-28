/*
 * XREFs of ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0BG@$$CB_W@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAY0BG@$$CB_W@Z @ 0x1802A5338
 * Callers:
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1802A6644 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 * Callees:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180086428 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,std::wstring_view &,wchar_t const (&)[22]>(
        _QWORD *a1,
        __int64 a2,
        __int128 *a3)
{
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  __int128 v7; // [rsp+40h] [rbp-18h] BYREF
  _DWORD *v8; // [rsp+78h] [rbp+20h]

  v8 = operator new(0x98uLL);
  *(_OWORD *)v8 = 0LL;
  v8[2] = 1;
  v8[3] = 1;
  *(_QWORD *)v8 = &std::_Ref_count_obj2<Microsoft::Diagnostics::SelfDiagProfileDef>::`vftable';
  *(_QWORD *)&v6 = L"UserAccountIdMetadata";
  *((_QWORD *)&v6 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"UserAccountIdMetadata");
  v7 = *a3;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
    (__int64)(v8 + 4),
    &Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid,
    &v7,
    &v6);
  *a1 = v8 + 4;
  a1[1] = v8;
  return a1;
}
