/*
 * XREFs of ?isLikelyManifested@ETWForwarder@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180115E4C
 * Callers:
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180115114 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 * Callees:
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18008B698 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

bool __fastcall Microsoft::Diagnostics::ETWForwarder::isLikelyManifested(Microsoft::Diagnostics::ETWForwarder *this)
{
  char **v1; // rax
  bool v2; // cc
  char *v3; // rcx
  char *v4; // rax
  _QWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  CLSID v7; // [rsp+30h] [rbp-28h] BYREF

  v1 = (char **)((char *)this + 88);
  v2 = *((_QWORD *)this + 14) <= 7uLL;
  v3 = (char *)this + 88;
  v7 = 0LL;
  if ( !v2 )
    v3 = *v1;
  v4 = v1[2];
  v6[0] = v3;
  v6[1] = v4;
  return (int)Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)v6, &v7, 1) >= 0;
}
