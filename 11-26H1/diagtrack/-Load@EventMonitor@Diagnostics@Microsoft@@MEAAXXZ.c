/*
 * XREFs of ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x18002BB80
 * Callers:
 *     ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x18002BA40 (-Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ??0EventMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18014FAB0 (--0EventMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 * Callees:
 *     ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002A974 (-GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18002AAA8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18002BD30 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18002BD30.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventMonitor::Load(Microsoft::Diagnostics::EventMonitor *this)
{
  _QWORD *v2; // rax
  int v3; // eax
  REGSAM v4; // [rsp+20h] [rbp-60h]
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  __int128 v6; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v7[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  Microsoft::Diagnostics::EventMonitor::GetRegKeyName((__int64)this, (__int64)v7);
  hKey = 0LL;
  v2 = v7;
  if ( v7[3] > 7uLL )
    v2 = (_QWORD *)v7[0];
  *(_QWORD *)&v6 = v2;
  *((_QWORD *)&v6 + 1) = v7[2];
  v3 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v6, &hKey, 0LL, 0xF003Fu, 0);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x88,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitor.cpp",
      (const char *)(unsigned int)v3,
      v4);
  v6 = *(_OWORD *)&off_1803905C0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v6, (char *)this + 64);
  v6 = *(_OWORD *)&off_180390570;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v6, (char *)this + 68);
  v6 = *(_OWORD *)&off_1803905A0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v6, (char *)this + 72);
  v6 = *(_OWORD *)&off_180390590;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v6, *((_QWORD *)this + 5));
  v6 = *(_OWORD *)&off_1803905E0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v6, *((_QWORD *)this + 5) + 4LL);
  v6 = *(_OWORD *)&off_1803905D0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v6, *((_QWORD *)this + 5) + 8LL);
  v6 = *(_OWORD *)&off_1803905B0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v6, *((_QWORD *)this + 5) + 12LL);
  if ( hKey )
    RegCloseKey(hKey);
  std::wstring::_Tidy_deallocate(v7);
}
