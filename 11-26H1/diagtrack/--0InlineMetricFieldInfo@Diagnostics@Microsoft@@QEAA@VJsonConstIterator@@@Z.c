/*
 * XREFs of ??0InlineMetricFieldInfo@Diagnostics@Microsoft@@QEAA@VJsonConstIterator@@@Z @ 0x1802E676C
 * Callers:
 *     ??$make_shared@VInlineMetricFieldInfo@Diagnostics@Microsoft@@AEAVJsonIterator@@@std@@YA?AV?$shared_ptr@VInlineMetricFieldInfo@Diagnostics@Microsoft@@@0@AEAVJsonIterator@@@Z @ 0x1802E64C0 (--$make_shared@VInlineMetricFieldInfo@Diagnostics@Microsoft@@AEAVJsonIterator@@@std@@YA-AV-$shar.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18002DBB8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002DBB8.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180057BAC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::InlineMetricFieldInfo::InlineMetricFieldInfo(__int64 a1, _OWORD *a2)
{
  void *v3; // rax
  __int64 v4; // rax
  _BYTE v6[32]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v7[32]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v8[32]; // [rsp+78h] [rbp-30h] BYREF

  *(_QWORD *)a1 = &Microsoft::Diagnostics::InlineMetricFieldInfo::`vftable';
  *(_OWORD *)(a1 + 8) = *a2;
  std::wstring::wstring((_QWORD *)(a1 + 24));
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  std::wstring::wstring((__int64)v6, (__int64)L"baseData.Instruments.");
  v3 = (void *)Microsoft::Diagnostics::operator+((__int64)v8, (__int64)v6);
  v4 = std::operator+<wchar_t>((__int64)v7, v3, L".Value");
  std::wstring::operator=(a1 + 24, v4);
  std::wstring::_Tidy_deallocate((__int64)v7);
  std::wstring::_Tidy_deallocate((__int64)v8);
  std::wstring::_Tidy_deallocate((__int64)v6);
  return a1;
}
