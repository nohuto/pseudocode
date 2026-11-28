/*
 * XREFs of ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KEAEAY0CB@$$CB_W@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_K$$QEAEAEAY0CB@$$CB_W@Z @ 0x180262300
 * Callers:
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x180264A60 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801041E8 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 */

_QWORD *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::ETWForwarder,_GUID const &,unsigned __int64 const &,unsigned char,wchar_t const (&)[33]>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        char *a4)
{
  char v4; // r9
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  v4 = *a4;
  *(_QWORD *)&v6 = L"Microsoft-Windows-Kernel-Process";
  *((_QWORD *)&v6 + 1) = 32LL;
  return Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
           a1,
           (int)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelProcessProviderGuid,
           2048,
           v4,
           &v6,
           0);
}
