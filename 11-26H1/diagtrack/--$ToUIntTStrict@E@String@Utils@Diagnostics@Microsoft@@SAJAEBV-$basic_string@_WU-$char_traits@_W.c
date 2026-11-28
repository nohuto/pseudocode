/*
 * XREFs of ??$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAEE_N@Z @ 0x18019329C
 * Callers:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAE@Z @ 0x180104014 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_180104014.c)
 *     ??$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAEE_N@Z @ 0x18019322C (--$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_zstring_view@_W@wil@@AEAEE_N@Z @ 0x1801932D0 (--$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_zstring_view@_W@wil@@AEAEE_N@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned char>(_QWORD *a1)
{
  __int64 v1; // rax
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1[2];
  if ( a1[3] > 7uLL )
    a1 = (_QWORD *)*a1;
  v3[0] = a1;
  v3[1] = v1;
  return Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned char>(v3);
}
