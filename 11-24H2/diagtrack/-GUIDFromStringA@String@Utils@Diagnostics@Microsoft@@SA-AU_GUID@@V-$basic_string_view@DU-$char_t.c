/*
 * XREFs of ?GUIDFromStringA@String@Utils@Diagnostics@Microsoft@@SA?AU_GUID@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18026092C
 * Callers:
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x180167578 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GUIDFromStringA@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAU_GUID@@_N@Z @ 0x180260980 (-GUIDFromStringA@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@s.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::Utils::String::GUIDFromStringA(_OWORD *a1, _OWORD *a2)
{
  int v3; // eax
  int v5[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0LL;
  *(_OWORD *)v5 = *a2;
  v3 = Microsoft::Diagnostics::Utils::String::GUIDFromStringA(v5, a1);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1271LL,
      (__int64)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)(unsigned int)v3,
      v5[0]);
  return a1;
}
