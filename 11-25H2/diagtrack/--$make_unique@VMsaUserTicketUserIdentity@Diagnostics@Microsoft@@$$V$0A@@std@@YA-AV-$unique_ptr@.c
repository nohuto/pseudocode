/*
 * XREFs of ??$make_unique@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180019AB0
 * Callers:
 *     ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x1800199A4 (-Create@IUserIdentity@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIUserIdentity@Diagnostics@Micros.c)
 * Callees:
 *     ??0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001B220 (--0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::MsaUserTicketUserIdentity,,0>(_QWORD *a1)
{
  _QWORD v3[3]; // [rsp+30h] [rbp-18h] BYREF
  _QWORD *v4; // [rsp+50h] [rbp+8h]

  v4 = operator new(0x10uLL);
  v3[0] = L"consumers";
  v3[1] = 9LL;
  Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity(v4, v3);
  *v4 = &Microsoft::Diagnostics::MsaUserTicketUserIdentity::`vftable';
  *a1 = v4;
  return a1;
}
