/*
 * XREFs of ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BP@$$CB_W@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@$$QEAH$$QEAEAEAY0BP@$$CB_W@Z @ 0x18026773C
 * Callers:
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BP@$$CB_W@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAY0BP@$$CB_W@Z @ 0x180267790 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BP@$$CB_W@std@@YA-AV-$shar.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801041E8 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 */

_QWORD *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,wchar_t const (&)[31]>(
        _QWORD *a1,
        __int64 a2,
        int *a3,
        char *a4)
{
  int v4; // r8d
  char v5; // r9
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF

  v4 = *a3;
  v5 = *a4;
  *(_QWORD *)&v7 = L"Microsoft-Windows-Kernel-Power";
  *((_QWORD *)&v7 + 1) = 30LL;
  return Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
           a1,
           (int)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelPowerProviderGuid,
           v4,
           v5,
           &v7,
           0);
}
