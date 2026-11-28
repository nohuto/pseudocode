/*
 * XREFs of ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E5CE8
 * Callers:
 *     ??0TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E3464 (--0TenantManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@AEBUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@@Z @ 0x180083F5C (--0-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCas.c)
 *     ??$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$08@std@@V?$initializer_list@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@5@@Z @ 0x180198DE0 (--$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics.c)
 *     ??0Tenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E44E0 (--0Tenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802E5E0C (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x1802E6240 (-ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1802F39A4 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::AriaTenant *__fastcall Microsoft::Diagnostics::AriaTenant::AriaTenant(
        Microsoft::Diagnostics::AriaTenant *this)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF
  int v6; // [rsp+54h] [rbp+1Ch]
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  Microsoft::Diagnostics::Tenant::Tenant(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::AriaTenant::`vftable';
  v5 = 3;
  v6 = 1;
  *(_QWORD *)&v3 = &v5;
  *((_QWORD *)&v3 + 1) = &v7;
  Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::EnumDetails::HeartBeatSectionFlags>(
    &v4,
    (unsigned __int64)&v3);
  v3 = *(_OWORD *)&Microsoft::Diagnostics::AriaTenant::k_heartBeatName;
  Microsoft::Diagnostics::HeartBeat::HeartBeat((Microsoft::Diagnostics::AriaTenant *)((char *)this + 80));
  std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>((__int64 *)this + 64);
  if ( Microsoft::Diagnostics::AriaTenant::ReadFromRegistry(this) )
    Microsoft::Diagnostics::AriaTenant::BringUpSystems(this);
  return this;
}
