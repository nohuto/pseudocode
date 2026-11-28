/*
 * XREFs of ??$cocreate_unique@VFlightSettingsAPIBroker@@UIFlightSettingsAPIBroker@@@tlx@@YAJPEAV?$unique_ptr@UIFlightSettingsAPIBroker@@Urelease_delete@tlx@@@utl@@KPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1801DB150
 * Callers:
 *     ?UtilGetFlightInfo@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@0@Z @ 0x180135530 (-UtilGetFlightInfo@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@0@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall tlx::cocreate_unique<FlightSettingsAPIBroker,IFlightSettingsAPIBroker>(LPVOID *a1)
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
         &GUID_3185a766_b338_11e4_a71e_12e3f512a338,
         0LL,
         1u,
         &GUID_e833feb2_c58a_45e4_8d93_08874744febb,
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
