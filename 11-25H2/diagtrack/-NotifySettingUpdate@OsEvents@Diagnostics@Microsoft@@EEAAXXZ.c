/*
 * XREFs of ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x18002C570
 * Callers:
 *     <none>
 * Callees:
 *     ?PropagatePowerBugcheckSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerBugcheckSettings@123@@Z @ 0x18002C688 (-PropagatePowerBugcheckSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerBugcheckSettings@12.c)
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002C78C (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V-$basic_string_vi.c)
 *     ?PropagateSleepReliabilityDiagSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUSleepReliabilityDiagSettings@123@@Z @ 0x18002C9C4 (-PropagateSleepReliabilityDiagSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUSleepReliabilityD.c)
 *     ?PropagatePowerLiveDumpSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerLiveDumpSettings@123@@Z @ 0x18002D568 (-PropagatePowerLiveDumpSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerLiveDumpSettings@12.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::OsEvents::NotifySettingUpdate(Microsoft::Diagnostics::OsEvents *this)
{
  BOOLEAN IsStateSeparationEnabled; // al
  const wchar_t *v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rcx
  _QWORD v6[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+48h] [rbp-20h]

  IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
  v3 = L"OSDATA\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
  if ( !IsStateSeparationEnabled )
    v3 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( v3[v4] );
  std::wstring::_Construct<1,wchar_t *>(&v7, v3);
  v6[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v7);
  v6[1] = v8;
  Microsoft::Diagnostics::OsEvents::PropagateAISSettings((char *)this + 24, v6);
  *(_OWORD *)((char *)this + 24) = 0LL;
  *(_OWORD *)((char *)this + 40) = 0LL;
  Microsoft::Diagnostics::OsEvents::PropagatePowerBugcheckSettings((Microsoft::Diagnostics::OsEvents *)((char *)this + 56));
  *((_WORD *)this + 28) = 0;
  Microsoft::Diagnostics::OsEvents::PropagatePowerLiveDumpSettings((Microsoft::Diagnostics::OsEvents *)((char *)this + 60));
  *(_QWORD *)((char *)this + 60) = 0LL;
  Microsoft::Diagnostics::OsEvents::PropagateSleepReliabilityDiagSettings((Microsoft::Diagnostics::OsEvents *)((char *)this + 68));
  *((_WORD *)this + 34) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v7) )
    std::wstring::_Deallocate_for_capacity(v5, v7, v9);
}
