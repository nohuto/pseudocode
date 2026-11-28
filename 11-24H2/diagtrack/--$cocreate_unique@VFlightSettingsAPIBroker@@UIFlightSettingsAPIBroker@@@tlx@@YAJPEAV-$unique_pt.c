/*
 * XREFs of ??$cocreate_unique@VFlightSettingsAPIBroker@@UIFlightSettingsAPIBroker@@@tlx@@YAJPEAV?$unique_ptr@UIFlightSettingsAPIBroker@@Urelease_delete@tlx@@@utl@@KPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1802E8804
 * Callers:
 *     ?UtilGetFlightInfo@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@0@Z @ 0x180170730 (-UtilGetFlightInfo@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@0@Z.c)
 * Callees:
 *     ??1?$out_ptr_t@V?$unique_ptr@UIFlightClientAPI@@Urelease_delete@tlx@@@utl@@PEAUIFlightClientAPI@@$$V@utl@@QEAA@XZ @ 0x1802E8920 (--1-$out_ptr_t@V-$unique_ptr@UIFlightClientAPI@@Urelease_delete@tlx@@@utl@@PEAUIFlightClientAPI@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall tlx::cocreate_unique<FlightSettingsAPIBroker,IFlightSettingsAPIBroker>(__int64 *a1)
{
  __int64 v1; // rdx
  unsigned __int32 Instance; // ebx
  LPVOID ppv[5]; // [rsp+30h] [rbp-28h] BYREF

  ppv[0] = 0LL;
  ppv[1] = a1;
  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  Instance = CoCreateInstance(
               &GUID_3185a766_b338_11e4_a71e_12e3f512a338,
               0LL,
               1u,
               &GUID_e833feb2_c58a_45e4_8d93_08874744febb,
               ppv);
  utl::out_ptr_t<utl::unique_ptr<IFlightClientAPI,tlx::release_delete>,IFlightClientAPI *,>::~out_ptr_t<utl::unique_ptr<IFlightClientAPI,tlx::release_delete>,IFlightClientAPI *,>(ppv);
  return Instance;
}
