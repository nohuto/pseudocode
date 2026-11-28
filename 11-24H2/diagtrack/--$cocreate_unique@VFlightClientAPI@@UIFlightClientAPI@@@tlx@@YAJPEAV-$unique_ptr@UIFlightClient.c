/*
 * XREFs of ??$cocreate_unique@VFlightClientAPI@@UIFlightClientAPI@@@tlx@@YAJPEAV?$unique_ptr@UIFlightClientAPI@@Urelease_delete@tlx@@@utl@@KPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1802E8790
 * Callers:
 *     ?UtilGetFlightIdString@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1801704B4 (-UtilGetFlightIdString@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@.c)
 * Callees:
 *     ??1?$out_ptr_t@V?$unique_ptr@UIFlightClientAPI@@Urelease_delete@tlx@@@utl@@PEAUIFlightClientAPI@@$$V@utl@@QEAA@XZ @ 0x1802E8920 (--1-$out_ptr_t@V-$unique_ptr@UIFlightClientAPI@@Urelease_delete@tlx@@@utl@@PEAUIFlightClientAPI@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall tlx::cocreate_unique<FlightClientAPI,IFlightClientAPI>(__int64 *a1)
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
               &GUID_b31c57ac_4a31_470f_bbee_dba1e5b246be,
               0LL,
               1u,
               &GUID_79588f37_5be1_4a35_b23d_29832257cada,
               ppv);
  utl::out_ptr_t<utl::unique_ptr<IFlightClientAPI,tlx::release_delete>,IFlightClientAPI *,>::~out_ptr_t<utl::unique_ptr<IFlightClientAPI,tlx::release_delete>,IFlightClientAPI *,>(ppv);
  return Instance;
}
