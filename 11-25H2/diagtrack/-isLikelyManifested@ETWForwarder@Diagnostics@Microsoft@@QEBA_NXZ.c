/*
 * XREFs of ?isLikelyManifested@ETWForwarder@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180038270
 * Callers:
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180037574 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18008B7BC (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

bool __fastcall Microsoft::Diagnostics::ETWForwarder::isLikelyManifested(Microsoft::Diagnostics::ETWForwarder *this)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  _QWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0LL;
  v4[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((char *)this + 88);
  LOBYTE(v2) = 1;
  v4[1] = *(_QWORD *)(v1 + 16);
  return (int)Microsoft::Diagnostics::Utils::String::GUIDFromString(v4, &v5, v2) >= 0;
}
