/*
 * XREFs of ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x18001EB00
 * Callers:
 *     ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x18001E910 (-Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ??0EventMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018BE28 (--0EventMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001EA58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18001FCAC (-GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180022D44 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventMonitor::Load(Microsoft::Diagnostics::EventMonitor *this)
{
  int Key; // eax
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // rcx
  REGSAM v7; // [rsp+20h] [rbp-60h]
  __int128 v8; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v9[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  Microsoft::Diagnostics::EventMonitor::GetRegKeyName(this, v9);
  *(_QWORD *)&v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v9);
  *((_QWORD *)&v8 + 1) = v9[2];
  Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, 0xF003Fu, 0);
  if ( Key < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x88,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitor.cpp",
      (const char *)(unsigned int)Key,
      v7);
  v8 = *(_OWORD *)&off_1803824D8;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v8, (__int64)this + 64);
  v8 = *(_OWORD *)&off_1803824E8;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v8, (__int64)this + 68);
  v8 = *(_OWORD *)&off_1803821B8;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v8, (__int64)this + 72);
  v8 = *(_OWORD *)&off_1803821A8;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v8, *((_QWORD *)this + 5));
  v3 = *((_QWORD *)this + 5) + 4LL;
  v8 = *(_OWORD *)&off_180382508;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v8, v3);
  v4 = *((_QWORD *)this + 5) + 8LL;
  v8 = *(_OWORD *)&off_1803824F8;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v8, v4);
  v5 = *((_QWORD *)this + 5) + 12LL;
  v8 = *(_OWORD *)&off_1803824C8;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v8, v5);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v9) )
    std::wstring::_Deallocate_for_capacity(v6, v9[0], v9[3]);
}
