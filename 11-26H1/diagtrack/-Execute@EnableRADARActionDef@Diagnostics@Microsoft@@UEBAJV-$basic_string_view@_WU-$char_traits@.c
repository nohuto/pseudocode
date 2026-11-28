/*
 * XREFs of ?Execute@EnableRADARActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180339A60
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2V?$optional@_K@7@@Z @ 0x1803427BC (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationW.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EnableRADARActionDef::Execute(__int64 a1, __int64 a2, int a3, int a4)
{
  _BYTE v8[16]; // [rsp+40h] [rbp-98h] BYREF
  __int128 v9; // [rsp+50h] [rbp-88h] BYREF
  __int128 v10; // [rsp+60h] [rbp-78h] BYREF
  __int64 v11; // [rsp+70h] [rbp-68h] BYREF
  __int64 v12; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v13[4]; // [rsp+90h] [rbp-48h] BYREF

  std::wstring::wstring((__int64)v13, (__int64)L"-enable");
  v8[8] = 0;
  v9 = *(_OWORD *)std::wstring::operator std::wstring_view(v13, &v11);
  v10 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 128), &v12);
  Microsoft::Diagnostics::RADARActionDef::LaunchRADARProcess(a4, a3, (unsigned int)&v10, (unsigned int)&v9, (__int64)v8);
  std::wstring::_Tidy_deallocate((__int64)v13);
  return 0LL;
}
