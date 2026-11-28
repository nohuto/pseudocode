/*
 * XREFs of ?NotifySettingUpdate@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAAXXZ @ 0x180214CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::NotifySettingUpdate(__int64 a1)
{
  char result; // al

  result = *(_BYTE *)(a1 + 225);
  *(_BYTE *)(a1 + 225) = 1;
  return result;
}
