/*
 * XREFs of ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KEAEAY0CB@$$CB_W@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEB_K$$QEAEAEAY0CB@$$CB_W@Z @ 0x1802A51C0
 * Callers:
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1802A6644 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180104A84 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,unsigned __int64 const &,unsigned char,wchar_t const (&)[33]>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        char *a4)
{
  const void *v7[3]; // [rsp+40h] [rbp-18h] BYREF
  _DWORD *v8; // [rsp+70h] [rbp+18h]

  v8 = operator new(0xA0uLL);
  *(_OWORD *)v8 = 0LL;
  v8[2] = 1;
  v8[3] = 1;
  *(_QWORD *)v8 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  v7[0] = L"Microsoft-Windows-Kernel-Process";
  v7[1] = (const void *)std::_WChar_traits<wchar_t>::length((__int64)L"Microsoft-Windows-Kernel-Process");
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
    (__int64)(v8 + 4),
    (unsigned __int8 *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelProcessProviderGuid,
    2048LL,
    *a4,
    v7,
    0);
  *a1 = v8 + 4;
  a1[1] = v8;
  return a1;
}
