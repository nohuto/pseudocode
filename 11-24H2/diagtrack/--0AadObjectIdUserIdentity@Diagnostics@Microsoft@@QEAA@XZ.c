/*
 * XREFs of ??0AadObjectIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ @ 0x180150EC4
 * Callers:
 *     ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x1800199A4 (-Create@IUserIdentity@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIUserIdentity@Diagnostics@Micros.c)
 * Callees:
 *     ??0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001B220 (--0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@s.c)
 */

Microsoft::Diagnostics::AadObjectIdUserIdentity *__fastcall Microsoft::Diagnostics::AadObjectIdUserIdentity::AadObjectIdUserIdentity(
        Microsoft::Diagnostics::AadObjectIdUserIdentity *this,
        __int64 a2,
        __int64 a3)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v5[1] = 13LL;
  v5[0] = L"organizations";
  Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity(this, (__int64)v5, a3);
  *(_QWORD *)this = &Microsoft::Diagnostics::AadObjectIdUserIdentity::`vftable';
  return this;
}
