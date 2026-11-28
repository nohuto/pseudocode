/*
 * XREFs of ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180029558
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002BF3C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180316124 (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x180028D80 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180028D80.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x180029CA8 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18002AAA8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18002AE30 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18002AE30.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801923B8 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1801923B8.c)
 *     ?GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180193E3C (-GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry(Microsoft::Diagnostics::HeartBeat *this)
{
  _QWORD *v2; // rax
  char *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int128 v6; // [rsp+48h] [rbp+7h] BYREF
  __int128 v7; // [rsp+58h] [rbp+17h] BYREF
  _QWORD v8[4]; // [rsp+68h] [rbp+27h] BYREF

  Microsoft::Diagnostics::HeartBeat::GetRegKeyName(this, v8);
  v2 = v8;
  if ( v8[3] > 7uLL )
    v2 = (_QWORD *)v8[0];
  *(_QWORD *)&v7 = v2;
  *((_QWORD *)&v7 + 1) = v8[2];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, 0xF003Fu, 0) >= 0 )
  {
    v7 = *(_OWORD *)&off_1803B1650;
    Microsoft::Diagnostics::Utils::Registry::SetQword(0LL, &v7, *((_QWORD *)this + 18));
    v7 = *(_OWORD *)&off_1803B1640;
    Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v7);
    if ( (*((_BYTE *)this + 48) & 1) != 0 )
    {
      v7 = *(_OWORD *)&off_1803B1610;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v7);
      v7 = *(_OWORD *)&off_1803B1600;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v7);
      v7 = *(_OWORD *)&off_1803B1630;
      Microsoft::Diagnostics::Utils::Registry::SetQword(0LL, &v7, *((_QWORD *)this + 23));
      v7 = *(_OWORD *)&off_1803B1620;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v7);
      v7 = *(_OWORD *)&off_1803B15D0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v7);
      v7 = *(_OWORD *)&off_1803B15C0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v7);
      v7 = *(_OWORD *)&off_1803B15F0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v7);
      v7 = *(_OWORD *)&off_1803B15E0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v7);
    }
    if ( (*((_BYTE *)this + 48) & 2) != 0 )
    {
      v7 = *(_OWORD *)&off_180390780;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v7);
      v7 = *(_OWORD *)&off_1803907B0;
      Microsoft::Diagnostics::Utils::Registry::SetQword(0LL, &v7, *((_QWORD *)this + 30));
      v7 = *(_OWORD *)&off_180390790;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v7);
      v7 = *(_OWORD *)&off_180390710;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v7);
      v3 = (char *)this + 344;
      if ( *((_QWORD *)this + 46) > 7uLL )
        v3 = (char *)*((_QWORD *)this + 43);
      *(_QWORD *)&v7 = v3;
      *((_QWORD *)&v7 + 1) = *((_QWORD *)this + 45);
      v6 = *(_OWORD *)&off_180390800;
      Microsoft::Diagnostics::Utils::Registry::SetString(0LL, &v6, &v7);
      v6 = *(_OWORD *)&off_180390770;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803907D0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_180390730;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803907F0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803907A0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_180390750;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803907E0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_180390740;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_180390720;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803907C0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_180390760;
      Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry(v4, &v6, (char *)this + 376);
    }
    if ( (*((_BYTE *)this + 48) & 4) != 0 )
    {
      v6 = *(_OWORD *)&off_1803B1590;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
    }
    if ( (*((_BYTE *)this + 48) & 8) != 0 )
    {
      v6 = *(_OWORD *)&off_1803B15B0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803B15A0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803B1560;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803B1550;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803B1580;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803B1570;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803B1520;
      Microsoft::Diagnostics::Utils::Registry::SetQword(0LL, &v6, *((_QWORD *)this + 37));
      v6 = *(_OWORD *)&off_1803B1510;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803B1540;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803B1530;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803B14E0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
    }
    if ( (*((_BYTE *)this + 48) & 0x20) != 0 )
    {
      v6 = *(_OWORD *)&off_1803B14D0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803B1500;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803B14F0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
    }
    if ( (*((_BYTE *)this + 48) & 0x40) != 0 )
    {
      v6 = *(_OWORD *)&off_1803B14A0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803B1490;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803B14C0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803B14B0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803B1500;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
      v6 = *(_OWORD *)&off_1803B14F0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, &v6);
    }
  }
  else if ( (unsigned int)dword_1804793B8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 1024LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v5,
      &unk_180423263);
  }
  std::wstring::_Tidy_deallocate(v8);
}
