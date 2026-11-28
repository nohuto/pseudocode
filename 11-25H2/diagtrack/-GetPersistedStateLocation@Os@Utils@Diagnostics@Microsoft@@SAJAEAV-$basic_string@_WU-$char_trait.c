/*
 * XREFs of ?GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1W4_STATE_LOCATION_TYPE@@@Z @ 0x18002D738
 * Callers:
 *     ?GetMutableOneSettingsPowerKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002D66C (-GetMutableOneSettingsPowerKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18017756C (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?GetMutableSleepReliabilityDiagRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180181E48 (-GetMutableSleepReliabilityDiagRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_stri.c)
 *     ?GetMutableXboxGamingKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801D9F98 (-GetMutableXboxGamingKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?GetMutablePrivacyRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18030E4E8 (-GetMutablePrivacyRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_.c)
 * Callees:
 *     ?find_first_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x18002D988 (-find_first_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18002E810 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??A?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x18002E898 (--A-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_W_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018F8E8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetPersistedStateLocation(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  NTSTATUS PersistedStateLocation; // ebx
  __int64 v7; // rax
  int v8; // r14d
  ULONG BufferLengthIn; // esi
  WCHAR *v10; // rdi
  __int64 v11; // rdx
  const WCHAR *v12; // rbx
  const WCHAR *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 first_of; // rax
  int TargetPath; // [rsp+20h] [rbp-49h]
  ULONG BufferLengthOut; // [rsp+40h] [rbp-29h] BYREF
  __int128 v20; // [rsp+48h] [rbp-21h] BYREF
  __int64 v21; // [rsp+58h] [rbp-11h]
  __int64 v22; // [rsp+60h] [rbp-9h]
  __int128 v23; // [rsp+68h] [rbp-1h] BYREF
  __int64 v24; // [rsp+78h] [rbp+Fh]
  __int64 v25; // [rsp+80h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  PersistedStateLocation = -2147483643;
  v7 = 2LL * a3[1] + 2;
  v8 = 0;
  for ( BufferLengthOut = 2 * *((_DWORD *)a3 + 2) + 2; PersistedStateLocation == -2147483643; LODWORD(v7) = BufferLengthOut )
  {
    std::wstring::resize(a1, (unsigned __int64)(unsigned int)v7 >> 1);
    BufferLengthIn = BufferLengthOut;
    v10 = (WCHAR *)std::wstring::operator[](a1, 0LL);
    v23 = 0LL;
    v24 &= v11;
    v25 &= v11;
    std::wstring::_Construct<1,wchar_t *>(&v23, *a3, a3[1]);
    v12 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v23);
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(&v20, *a2, a2[1]);
    v13 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v20);
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               v13,
                               0LL,
                               v12,
                               LocationTypeRegistry,
                               v10,
                               BufferLengthIn,
                               &BufferLengthOut);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v20) )
      std::wstring::_Deallocate_for_capacity(v14, v20, v22);
    v21 = 0LL;
    v22 = 7LL;
    LOWORD(v20) = 0;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v23) )
      std::wstring::_Deallocate_for_capacity(v15, v23, v25);
    if ( (unsigned int)++v8 >= 3 )
      break;
  }
  first_of = std::wstring::find_first_of(a1, 0LL, 0LL);
  std::wstring::resize(a1, first_of);
  if ( PersistedStateLocation < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0xBA2,
             (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
             (const char *)(unsigned int)PersistedStateLocation,
             TargetPath);
  else
    return 0LL;
}
