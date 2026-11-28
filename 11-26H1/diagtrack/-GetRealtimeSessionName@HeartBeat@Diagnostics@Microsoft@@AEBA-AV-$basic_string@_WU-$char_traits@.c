/*
 * XREFs of ?GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18018E2B4
 * Callers:
 *     ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018E0C4 (-UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18002C50C (-IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18002DBB8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002DBB8.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18003C4CC (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18003C4CC.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::HeartBeat::GetRealtimeSessionName(
        Microsoft::Diagnostics::HeartBeat *a1,
        __int64 a2)
{
  char *v4; // rax
  char *v5; // rax
  _QWORD v7[4]; // [rsp+30h] [rbp-58h] BYREF
  char v8[32]; // [rsp+50h] [rbp-38h] BYREF

  std::wstring::wstring(v7);
  if ( !Microsoft::Diagnostics::HeartBeat::IsDefaultHeartBeat(a1) )
  {
    v4 = std::operator+<wchar_t>(v8, L"-", a1);
    std::wstring::operator=((__int64)v7, (__int64)v4);
    std::wstring::_Tidy_deallocate((__int64)v8);
  }
  v5 = std::operator+<wchar_t>(v8, L"Diagtrack", v7);
  std::operator+<wchar_t>(a2, v5, L"-Listener");
  std::wstring::_Tidy_deallocate((__int64)v8);
  std::wstring::_Tidy_deallocate((__int64)v7);
  return a2;
}
