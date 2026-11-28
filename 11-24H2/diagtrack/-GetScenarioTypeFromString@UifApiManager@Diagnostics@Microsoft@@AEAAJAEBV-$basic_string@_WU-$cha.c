/*
 * XREFs of ?GetScenarioTypeFromString@UifApiManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAVScenarioType@Uif@23@@Z @ 0x180186884
 * Callers:
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x180167578 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 *     ?RecordTraceState@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180261158 (-RecordTraceState@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UifApiManager::GetScenarioTypeFromString(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  __int64 v8; // r8
  __int128 v10; // [rsp+20h] [rbp-30h] BYREF
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  v7 = *(_QWORD *)(v6 + 16);
  v8 = 5LL;
  if ( v7 <= 5 )
    v8 = *(_QWORD *)(v6 + 16);
  if ( !(unsigned int)_o__wcsnicmp(v5, L"start", v8) && (_DWORD)v7 == 5 )
  {
    *a3 = 0;
    return 0LL;
  }
  *((_QWORD *)&v10 + 1) = 4LL;
  *(_QWORD *)&v10 = L"stop";
  v11 = *(_OWORD *)std::wstring::operator std::wstring_view(a2);
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v11, (__int64 *)&v10) )
  {
    *a3 = 2;
    return 0LL;
  }
  *(_QWORD *)&v10 = L"cancel";
  *((_QWORD *)&v10 + 1) = 6LL;
  v11 = v10;
  v10 = *(_OWORD *)std::wstring::operator std::wstring_view(a2);
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v10, (__int64 *)&v11) )
  {
    *a3 = 1;
    return 0LL;
  }
  *((_QWORD *)&v10 + 1) = 6LL;
  *(_QWORD *)&v10 = L"submit";
  v11 = v10;
  v10 = *(_OWORD *)std::wstring::operator std::wstring_view(a2);
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v10, (__int64 *)&v11) )
  {
    *a3 = 3;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x51,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\uifapimanager.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
