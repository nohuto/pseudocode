/*
 * XREFs of ??$cocreate_unique@VFlightClientAPI@@UIFlightClientAPI@@@tlx@@YAJPEAV?$unique_ptr@UIFlightClientAPI@@Urelease_delete@tlx@@@utl@@KPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1801DB5CC
 * Callers:
 *     ?UtilGetFlightIdString@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1801C0D90 (-UtilGetFlightIdString@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall tlx::cocreate_unique<FlightClientAPI,IFlightClientAPI>(LPVOID *a1)
{
  LPVOID v1; // rdx
  unsigned __int32 v2; // ebx
  LPVOID v3; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  LPVOID *v6; // [rsp+38h] [rbp-20h]

  ppv = 0LL;
  v6 = a1;
  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v1 + 16LL))(v1);
  v2 = CoCreateInstance(
         &GUID_b31c57ac_4a31_470f_bbee_dba1e5b246be,
         0LL,
         1u,
         &GUID_79588f37_5be1_4a35_b23d_29832257cada,
         &ppv);
  if ( ppv )
  {
    v3 = *v6;
    *v6 = ppv;
    if ( v3 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v2;
}
