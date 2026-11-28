/*
 * XREFs of ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@_JEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@$$QEA_J$$QEAEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x1802652EC
 * Callers:
 *     ??0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026537C (--0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801041E8 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 */

_QWORD *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::ETWForwarder,_GUID const &,__int64,unsigned char,std::wstring_view &>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        char *a4,
        __int128 *a5)
{
  char v5; // r9
  __int64 v6; // r8
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF

  v5 = *a4;
  v6 = *a3;
  v8 = *a5;
  return Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
           a1,
           (int)&Microsoft::Diagnostics::EventBasedMetadata::k_windowsErrorReportingProviderGuid,
           v6,
           v5,
           &v8,
           0);
}
