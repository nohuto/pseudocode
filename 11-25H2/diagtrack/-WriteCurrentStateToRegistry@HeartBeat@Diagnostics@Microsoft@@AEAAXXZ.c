/*
 * XREFs of ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FB364
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FAB8C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F415C (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18001F900 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x180021658 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180022D44 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800FBAD0 (-GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800FBBDC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800FBBDC.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800FCD08 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?test@?$bitset@$0L@@std@@QEBA_N_K@Z @ 0x180181E28 (-test@-$bitset@$0L@@std@@QEBA_N_K@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry(Microsoft::Diagnostics::HeartBeat *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  HKEY hKey; // [rsp+30h] [rbp-9h] BYREF
  __int128 v7; // [rsp+40h] [rbp+7h] BYREF
  __int128 v8; // [rsp+50h] [rbp+17h] BYREF
  _QWORD v9[4]; // [rsp+60h] [rbp+27h] BYREF

  Microsoft::Diagnostics::HeartBeat::GetRegKeyName(this, v9);
  hKey = 0LL;
  *(_QWORD *)&v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v9);
  *((_QWORD *)&v8 + 1) = v9[2];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v8, &hKey, 0LL, 0xF003Fu, 0) >= 0 )
  {
    v8 = *(_OWORD *)&off_1803835A0;
    Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey, &v8, *((_QWORD *)this + 12));
    v8 = *(_OWORD *)&off_180383620;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 22));
    if ( (unsigned __int8)std::bitset<11>::test((char *)this + 48, 0LL) )
    {
      v8 = *(_OWORD *)&off_180383790;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 28));
      v8 = *(_OWORD *)&off_1803837C0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 29));
      v8 = *(_OWORD *)&off_1803837F0;
      Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey, &v8, *((_QWORD *)this + 17));
      v8 = *(_OWORD *)&off_1803837B0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 30));
      v8 = *(_OWORD *)&off_1803837D0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 31));
      v8 = *(_OWORD *)&off_1803837E0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 32));
      v8 = *(_OWORD *)&off_180383800;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 33));
      v8 = *(_OWORD *)&off_1803837A0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 64));
    }
    if ( (unsigned __int8)std::bitset<11>::test((char *)this + 48, 1LL) )
    {
      v8 = *(_OWORD *)&off_1803836F0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 47));
      v8 = *(_OWORD *)&off_180383720;
      Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey, &v8, *((_QWORD *)this + 24));
      v8 = *(_OWORD *)&off_180383700;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 37));
      v8 = *(_OWORD *)&off_180383660;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 39));
      *(_QWORD *)&v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 296);
      *((_QWORD *)&v8 + 1) = *(_QWORD *)(v3 + 16);
      v7 = *(_OWORD *)&off_180383770;
      Microsoft::Diagnostics::Utils::Registry::SetString(hKey, &v7, &v8);
      v7 = *(_OWORD *)&off_1803836E0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 44));
      v7 = *(_OWORD *)&off_180383740;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 45));
      v7 = *(_OWORD *)&off_180383680;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 36));
      v7 = *(_OWORD *)&off_180383760;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 42));
      v7 = *(_OWORD *)&off_180383710;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 43));
      v7 = *(_OWORD *)&off_1803836A0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 38));
      v7 = *(_OWORD *)&off_180383750;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 46));
      v7 = *(_OWORD *)&off_180383690;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 40));
      v7 = *(_OWORD *)&off_180383670;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 41));
      v7 = *(_OWORD *)&off_180383730;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 50));
      v7 = *(_OWORD *)&off_1803836D0;
      Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry(v4, &v7, (char *)this + 328);
    }
    if ( (unsigned __int8)std::bitset<11>::test((char *)this + 48, 2LL) )
    {
      v7 = *(_OWORD *)&off_1803A12F0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 26));
    }
    if ( (unsigned __int8)std::bitset<11>::test((char *)this + 48, 3LL) )
    {
      v7 = *(_OWORD *)&off_180383630;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 52));
      v7 = *(_OWORD *)&off_1803835F0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 55));
      v7 = *(_OWORD *)&off_180383650;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 53));
      v7 = *(_OWORD *)&off_180383600;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 54));
      v7 = *(_OWORD *)&off_180383640;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 56));
      v7 = *(_OWORD *)&off_1803835C0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 57));
      v7 = *(_OWORD *)&off_1803835D0;
      Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey, &v7, *((_QWORD *)this + 31));
      v7 = *(_OWORD *)&off_1803835B0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 58));
      v7 = *(_OWORD *)&off_180383610;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 59));
      v7 = *(_OWORD *)&off_180383590;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 60));
      v7 = *(_OWORD *)&off_1803835E0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 65));
    }
    if ( (unsigned __int8)std::bitset<11>::test((char *)this + 48, 5LL) )
    {
      v7 = *(_OWORD *)&off_1803A12E0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 68));
      v7 = *(_OWORD *)&off_1803A12B0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 66));
      v7 = *(_OWORD *)&off_1803A12A0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 67));
    }
    if ( (unsigned __int8)std::bitset<11>::test((char *)this + 48, 6LL) )
    {
      v7 = *(_OWORD *)&off_1803A12D0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 69));
      v7 = *(_OWORD *)&off_1803A12C0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 72));
      v7 = *(_OWORD *)&off_1803A1290;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 70));
      v7 = *(_OWORD *)&off_1803A1280;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 71));
      v7 = *(_OWORD *)&off_1803A12B0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 66));
      v7 = *(_OWORD *)&off_1803A12A0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 67));
    }
  }
  else if ( (unsigned int)dword_1804643B0 > 2 && tlgKeywordOn((__int64)&dword_1804643B0, 1024LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_18040D9FC);
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v9) )
    std::wstring::_Deallocate_for_capacity(v5, v9[0], v9[3]);
}
