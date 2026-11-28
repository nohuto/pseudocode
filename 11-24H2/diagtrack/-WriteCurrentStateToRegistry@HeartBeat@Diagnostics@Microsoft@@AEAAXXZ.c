/*
 * XREFs of ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FB384
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FABAC (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F583C (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18001F900 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x180021658 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180022D44 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800FBAF0 (-GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800FBBFC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800FBBFC.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800FCD28 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?test@?$bitset@$0L@@std@@QEBA_N_K@Z @ 0x180181F88 (-test@-$bitset@$0L@@std@@QEBA_N_K@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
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
    v8 = *(_OWORD *)&off_1803855A0;
    Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey, &v8, *((_QWORD *)this + 12));
    v8 = *(_OWORD *)&off_180385620;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 22));
    if ( (unsigned __int8)std::bitset<11>::test((char *)this + 48, 0LL) )
    {
      v8 = *(_OWORD *)&off_180385790;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 28));
      v8 = *(_OWORD *)&off_1803857C0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 29));
      v8 = *(_OWORD *)&off_1803857F0;
      Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey, &v8, *((_QWORD *)this + 17));
      v8 = *(_OWORD *)&off_1803857B0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 30));
      v8 = *(_OWORD *)&off_1803857D0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 31));
      v8 = *(_OWORD *)&off_1803857E0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 32));
      v8 = *(_OWORD *)&off_180385800;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 33));
      v8 = *(_OWORD *)&off_1803857A0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 64));
    }
    if ( (unsigned __int8)std::bitset<11>::test((char *)this + 48, 1LL) )
    {
      v8 = *(_OWORD *)&off_1803856F0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 47));
      v8 = *(_OWORD *)&off_180385720;
      Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey, &v8, *((_QWORD *)this + 24));
      v8 = *(_OWORD *)&off_180385700;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 37));
      v8 = *(_OWORD *)&off_180385660;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v8, *((_DWORD *)this + 39));
      *(_QWORD *)&v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 296);
      *((_QWORD *)&v8 + 1) = *(_QWORD *)(v3 + 16);
      v7 = *(_OWORD *)&off_180385770;
      Microsoft::Diagnostics::Utils::Registry::SetString(hKey, &v7, &v8);
      v7 = *(_OWORD *)&off_1803856E0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 44));
      v7 = *(_OWORD *)&off_180385740;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 45));
      v7 = *(_OWORD *)&off_180385680;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 36));
      v7 = *(_OWORD *)&off_180385760;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 42));
      v7 = *(_OWORD *)&off_180385710;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 43));
      v7 = *(_OWORD *)&off_1803856A0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 38));
      v7 = *(_OWORD *)&off_180385750;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 46));
      v7 = *(_OWORD *)&off_180385690;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 40));
      v7 = *(_OWORD *)&off_180385670;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 41));
      v7 = *(_OWORD *)&off_180385730;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 50));
      v7 = *(_OWORD *)&off_1803856D0;
      Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry(v4, &v7, (char *)this + 328);
    }
    if ( (unsigned __int8)std::bitset<11>::test((char *)this + 48, 2LL) )
    {
      v7 = *(_OWORD *)&off_1803A3310;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 26));
    }
    if ( (unsigned __int8)std::bitset<11>::test((char *)this + 48, 3LL) )
    {
      v7 = *(_OWORD *)&off_180385630;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 52));
      v7 = *(_OWORD *)&off_1803855F0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 55));
      v7 = *(_OWORD *)&off_180385650;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 53));
      v7 = *(_OWORD *)&off_180385600;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 54));
      v7 = *(_OWORD *)&off_180385640;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 56));
      v7 = *(_OWORD *)&off_1803855C0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 57));
      v7 = *(_OWORD *)&off_1803855D0;
      Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey, &v7, *((_QWORD *)this + 31));
      v7 = *(_OWORD *)&off_1803855B0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 58));
      v7 = *(_OWORD *)&off_180385610;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 59));
      v7 = *(_OWORD *)&off_180385590;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 60));
      v7 = *(_OWORD *)&off_1803855E0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 65));
    }
    if ( (unsigned __int8)std::bitset<11>::test((char *)this + 48, 5LL) )
    {
      v7 = *(_OWORD *)&off_1803A3300;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 68));
      v7 = *(_OWORD *)&off_1803A32F0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 66));
      v7 = *(_OWORD *)&off_1803A32C0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 67));
    }
    if ( (unsigned __int8)std::bitset<11>::test((char *)this + 48, 6LL) )
    {
      v7 = *(_OWORD *)&off_1803A32B0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 69));
      v7 = *(_OWORD *)&off_1803A32E0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 72));
      v7 = *(_OWORD *)&off_1803A32D0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 70));
      v7 = *(_OWORD *)&off_1803A32A0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 71));
      v7 = *(_OWORD *)&off_1803A32F0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 66));
      v7 = *(_OWORD *)&off_1803A32C0;
      Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, &v7, *((_DWORD *)this + 67));
    }
  }
  else if ( (unsigned int)dword_180466348 > 2 && tlgKeywordOn((__int64)&dword_180466348, 1024LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_18040FC9A);
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v9) )
    std::wstring::_Deallocate_for_capacity(v5, v9[0], v9[3]);
}
