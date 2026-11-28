/*
 * XREFs of ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEAE@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEAE@Z @ 0x180188410
 * Callers:
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800991D0 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801041E8 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 */

_QWORD *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::ETWForwarder,_GUID &,unsigned __int64 &,unsigned char &>(
        _QWORD *a1,
        int a2,
        __int64 *a3,
        char *a4)
{
  char v4; // r9
  __int64 v5; // r8
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF

  v4 = *a4;
  v5 = *a3;
  v7 = 0LL;
  return Microsoft::Diagnostics::ETWForwarder::ETWForwarder(a1, a2, v5, v4, &v7, 0);
}
