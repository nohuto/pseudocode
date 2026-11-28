/*
 * XREFs of ?IsGenericUserName@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018D70C
 * Callers:
 *     ?ConstructUserNamesRegExString@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802DE180 (-ConstructUserNamesRegExString@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

char __fastcall Microsoft::Diagnostics::UserNamePrivacyGuardPattern::IsGenericUserName(__int64 a1, __int128 *a2)
{
  char v2; // bl
  __int128 v5; // [rsp+20h] [rbp-20h] BYREF
  __int128 v6; // [rsp+30h] [rbp-10h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)a2 + 1) )
    return 1;
  v5 = *(_OWORD *)&Microsoft::Diagnostics::UserNamePrivacyGuardPattern::k_administrator;
  v6 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v6, (__int64 *)&v5) )
    return 1;
  v6 = *(_OWORD *)&Microsoft::Diagnostics::UserNamePrivacyGuardPattern::k_guest;
  v5 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v5, (__int64 *)&v6) )
    return 1;
  v6 = *(_OWORD *)&Microsoft::Diagnostics::UserNamePrivacyGuardPattern::k_allUsers;
  v5 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v5, (__int64 *)&v6) )
    return 1;
  v6 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_defaultTimerName;
  v5 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v5, (__int64 *)&v6) )
    return 1;
  v6 = *(_OWORD *)&Microsoft::Diagnostics::UserNamePrivacyGuardPattern::k_defaultUser;
  v5 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v5, (__int64 *)&v6) )
    return 1;
  v6 = *(_OWORD *)&Microsoft::Diagnostics::UserNamePrivacyGuardPattern::k_public;
  v5 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v5, (__int64 *)&v6) )
    return 1;
  v6 = *(_OWORD *)&Microsoft::Diagnostics::UserNamePrivacyGuardPattern::k_helpAssistant;
  v5 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v5, (__int64 *)&v6) )
    return 1;
  v6 = *(_OWORD *)&Microsoft::Diagnostics::UserNamePrivacyGuardPattern::k_defaultAccount;
  v5 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v5, (__int64 *)&v6) )
    return 1;
  v6 = *(_OWORD *)&Microsoft::Diagnostics::UserNamePrivacyGuardPattern::k_system;
  v5 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v5, (__int64 *)&v6) )
    return 1;
  v6 = *(_OWORD *)&Microsoft::Diagnostics::UserNamePrivacyGuardPattern::k_networkService;
  v5 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v5, (__int64 *)&v6) )
    return 1;
  v6 = *(_OWORD *)&Microsoft::Diagnostics::UserNamePrivacyGuardPattern::k_localService;
  v5 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v5, (__int64 *)&v6) )
    return 1;
  v6 = *(_OWORD *)&Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::k_Microsoft;
  v5 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v5, (__int64 *)&v6) )
    return 1;
  v6 = *(_OWORD *)&Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::k_Windows;
  v5 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v5, (__int64 *)&v6) )
    return 1;
  return v2;
}
