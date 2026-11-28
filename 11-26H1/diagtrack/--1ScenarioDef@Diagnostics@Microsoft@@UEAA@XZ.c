/*
 * XREFs of ??1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E1980
 * Callers:
 *     ??_GScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800E1840 (--_GScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x18010CD50 (-GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$map@U_GUID@@V-$basi.c)
 *     ??1AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802BFA68 (--1AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioIds_::_1_::dtor$5 @ 0x18036F62C (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioIds_--_1_--dtor$5.c)
 * Callees:
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x18005B6A0 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1800B044C (--1-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800C2464 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x1800E2060 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?DecreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E20A0 (-DecreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801FE518 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioDef::~ScenarioDef(Microsoft::Diagnostics::ScenarioDef *this)
{
  Microsoft::Diagnostics::HeartBeat *HeartbeatManager; // rax

  *(_QWORD *)this = &Microsoft::Diagnostics::ScenarioDef::`vftable';
  if ( (((_WORD)qword_180488482 - 2) & 0xFFFD) != 0
    && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488380 + 1, 0LL, 0LL) )
  {
    HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::HeartBeat::DecreaseScenariosInUse(HeartbeatManager);
  }
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64 *)this + 82);
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64 *)this + 79);
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64 *)this + 76);
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64 *)this + 73);
  std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64 *)this + 66);
  `eh vector destructor iterator'(
    (char *)this + 368,
    0x30uLL,
    2uLL,
    (void (*)(void *))Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties);
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::~_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>((_QWORD *)this + 37);
  std::wstring::_Tidy_deallocate((__int64)this + 256);
  std::wstring::_Tidy_deallocate((__int64)this + 224);
  std::wstring::_Tidy_deallocate((__int64)this + 192);
  std::wstring::_Tidy_deallocate((__int64)this + 160);
  std::wstring::_Tidy_deallocate((__int64)this + 104);
  std::wstring::_Tidy_deallocate((__int64)this + 72);
  std::wstring::_Tidy_deallocate((__int64)this + 40);
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
}
