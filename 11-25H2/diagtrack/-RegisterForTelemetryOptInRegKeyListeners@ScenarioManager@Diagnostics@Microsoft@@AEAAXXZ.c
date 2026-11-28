/*
 * XREFs of ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801143F0
 * Callers:
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x180114248 (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018A888 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?RegisterForValueChangeNotifications@Registry@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1801145C8 (-RegisterForValueChangeNotifications@Registry@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@V-.c)
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180114750 (-RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListeners(HANDLE *this)
{
  _WORD *LocalAllowTelemetryRegPath; // rax
  unsigned __int64 v3; // r8
  int v4; // eax
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // eax
  int i; // ebx
  int v9; // [rsp+20h] [rbp-50h]
  __int128 v10; // [rsp+48h] [rbp-28h] BYREF
  __int128 v11; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  LocalAllowTelemetryRegPath = (_WORD *)TelGetLocalAllowTelemetryRegPath();
  v10 = 0LL;
  v11 = 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( LocalAllowTelemetryRegPath[v3] );
  std::wstring::_Construct<1,wchar_t *>((char **)&v10, LocalAllowTelemetryRegPath, v3);
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v10);
  v4 = Microsoft::Diagnostics::Utils::Registry::RegisterForValueChangeNotifications(this[10], HKEY_LOCAL_MACHINE);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x11C8,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v4,
      v9);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v10) )
    std::wstring::_Deallocate_for_capacity(v5, v10, *((_QWORD *)&v11 + 1));
  v6 = Microsoft::Diagnostics::Utils::Registry::RegisterForValueChangeNotifications(this[9], HKEY_LOCAL_MACHINE);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x11CC,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v6,
      v9);
  v7 = Microsoft::Diagnostics::Utils::Registry::RegisterForValueChangeNotifications(this[9], HKEY_LOCAL_MACHINE);
  if ( (int)(v7 + 0x80000000) >= 0 && v7 != -2147024894 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x11D2,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)v7,
      v9);
  for ( i = 0; i < 10; ++i )
  {
    if ( (int)Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListenersImpl((Microsoft::Diagnostics::ScenarioManager *)this) >= 0 )
      break;
    if ( BYTE3(qword_180473112) )
      break;
    Sleep(0x19u);
  }
}
