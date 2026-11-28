/*
 * XREFs of ??1?$out_ptr_t@V?$unique_ptr@UIFlightClientAPI@@Urelease_delete@tlx@@@utl@@PEAUIFlightClientAPI@@$$V@utl@@QEAA@XZ @ 0x1802E7460
 * Callers:
 *     ?UtilGetFlightIdString@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180170354 (-UtilGetFlightIdString@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@.c)
 *     ??$cocreate_unique@VFlightClientAPI@@UIFlightClientAPI@@@tlx@@YAJPEAV?$unique_ptr@UIFlightClientAPI@@Urelease_delete@tlx@@@utl@@KPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1802E72D0 (--$cocreate_unique@VFlightClientAPI@@UIFlightClientAPI@@@tlx@@YAJPEAV-$unique_ptr@UIFlightClient.c)
 *     ??$cocreate_unique@VFlightSettingsAPIBroker@@UIFlightSettingsAPIBroker@@@tlx@@YAJPEAV?$unique_ptr@UIFlightSettingsAPIBroker@@Urelease_delete@tlx@@@utl@@KPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1802E7344 (--$cocreate_unique@VFlightSettingsAPIBroker@@UIFlightSettingsAPIBroker@@@tlx@@YAJPEAV-$unique_pt.c)
 *     _UtilGetFlightIdString_::_1_::dtor$3 @ 0x180377821 (_UtilGetFlightIdString_--_1_--dtor$3.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall utl::out_ptr_t<utl::unique_ptr<IFlightClientAPI,tlx::release_delete>,IFlightClientAPI *,>::~out_ptr_t<utl::unique_ptr<IFlightClientAPI,tlx::release_delete>,IFlightClientAPI *,>(
        __int64 *a1)
{
  __int64 v1; // rdx
  __int64 *result; // rax
  __int64 v3; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    result = (__int64 *)a1[1];
    v3 = *result;
    *result = v1;
    if ( v3 )
      return (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
