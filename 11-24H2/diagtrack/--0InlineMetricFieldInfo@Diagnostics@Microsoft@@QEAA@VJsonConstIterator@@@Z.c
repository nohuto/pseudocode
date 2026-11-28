/*
 * XREFs of ??0InlineMetricFieldInfo@Diagnostics@Microsoft@@QEAA@VJsonConstIterator@@@Z @ 0x1802BACA4
 * Callers:
 *     ??$_Construct_in_place@VInlineMetricFieldInfo@Diagnostics@Microsoft@@AEAVJsonIterator@@@std@@YAXAEAVInlineMetricFieldInfo@Diagnostics@Microsoft@@AEAVJsonIterator@@@Z @ 0x1802B9E9C (--$_Construct_in_place@VInlineMetricFieldInfo@Diagnostics@Microsoft@@AEAVJsonIterator@@@std@@YAX.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18017AD2C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1801895E4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1801895E4.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??0?$bitset@$0L@@std@@QEAA@XZ @ 0x180212960 (--0-$bitset@$0L@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::InlineMetricFieldInfo::InlineMetricFieldInfo(__int64 a1, _OWORD *a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rdi
  _QWORD *v9; // rax
  __int64 v10; // rax
  __int128 v12; // [rsp+20h] [rbp-88h] BYREF
  __int64 v13; // [rsp+30h] [rbp-78h]
  _BYTE v14[32]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v15[32]; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v16[4]; // [rsp+78h] [rbp-30h] BYREF

  v13 = a1;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::InlineMetricFieldInfo::`vftable';
  *(_OWORD *)(a1 + 8) = *a2;
  v3 = a1 + 24;
  *(_OWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 7LL;
  *(_WORD *)(a1 + 24) = 0;
  std::bitset<11>::bitset<11>((_DWORD *)(a1 + 56));
  *(_QWORD *)(a1 + 64) = v4;
  *(_QWORD *)(a1 + 72) = v4;
  *(_QWORD *)(a1 + 80) = v4;
  v5 = *(_QWORD **)(a1 + 8);
  v6 = *(unsigned int *)(a1 + 16);
  v7 = *v5 + 4 * (v6 + 3);
  v8 = *(_DWORD *)(*v5 + 4 * v6 + 4) & 0xFFFFFF;
  std::wstring::wstring((__int64)v14, (__int64)L"baseData.Instruments.");
  *(_QWORD *)&v12 = v7;
  *((_QWORD *)&v12 + 1) = v8;
  v9 = Microsoft::Diagnostics::operator+(v16, (__int64)v14, &v12);
  v10 = std::operator+<wchar_t>((__int64)v15, (__int64)v9, L".Value");
  std::wstring::operator=(v3, v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  return a1;
}
