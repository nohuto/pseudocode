/*
 * XREFs of ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@_JEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEA_J$$QEAEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x1802A7100
 * Callers:
 *     ??0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A726C (--0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180104A84 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,__int64,unsigned char,std::wstring_view &>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        char *a4,
        __int128 *a5)
{
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  _DWORD *v10; // [rsp+78h] [rbp+10h]

  v10 = operator new(0xA0uLL);
  *(_OWORD *)v10 = 0LL;
  v10[2] = 1;
  v10[3] = 1;
  *(_QWORD *)v10 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  v9 = *a5;
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
    (__int64)(v10 + 4),
    (unsigned __int8 *)&Microsoft::Diagnostics::EventBasedMetadata::k_windowsErrorReportingProviderGuid,
    *a3,
    *a4,
    (const void **)&v9,
    0);
  *a1 = v10 + 4;
  a1[1] = v10;
  return a1;
}
