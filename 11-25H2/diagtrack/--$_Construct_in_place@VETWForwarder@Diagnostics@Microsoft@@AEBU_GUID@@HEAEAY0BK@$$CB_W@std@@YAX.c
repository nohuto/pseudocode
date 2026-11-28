/*
 * XREFs of ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BK@$$CB_W@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@$$QEAH$$QEAEAEAY0BK@$$CB_W@Z @ 0x18026752C
 * Callers:
 *     ??0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180267580 (--0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801041E8 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 */

_QWORD *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,wchar_t const (&)[26]>(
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
  *(_QWORD *)&v7 = L"Microsoft-Windows-UserPnp";
  *((_QWORD *)&v7 + 1) = 25LL;
  return Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
           a1,
           (int)&Microsoft::Diagnostics::EventBasedMetadata::k_userPnpProviderGuid,
           v4,
           v5,
           &v7,
           0);
}
