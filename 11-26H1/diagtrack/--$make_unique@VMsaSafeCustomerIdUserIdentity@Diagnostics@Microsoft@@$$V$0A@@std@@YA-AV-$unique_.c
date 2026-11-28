/*
 * XREFs of ??$make_unique@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18011CFE4
 * Callers:
 *     ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x18011CCC0 (-Create@IUserIdentity@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIUserIdentity@Diagnostics@Micros.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800CE63C (--0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity,,0>(_QWORD *a1)
{
  __int64 v2; // r8
  _QWORD v4[3]; // [rsp+30h] [rbp-18h] BYREF
  _QWORD *v5; // [rsp+50h] [rbp+8h]

  v5 = operator new(0x10uLL);
  v4[0] = L"consumers";
  v4[1] = std::_WChar_traits<wchar_t>::length((__int64)L"consumers");
  Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity(v5, (__int64)v4, v2);
  *v5 = &Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity::`vftable';
  *a1 = v5;
  return a1;
}
