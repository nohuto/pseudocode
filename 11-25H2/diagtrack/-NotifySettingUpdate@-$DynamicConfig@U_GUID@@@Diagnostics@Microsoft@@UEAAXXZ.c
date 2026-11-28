/*
 * XREFs of ?NotifySettingUpdate@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAAXXZ @ 0x180214CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<_GUID>::NotifySettingUpdate(__int64 a1)
{
  char result; // al

  result = *(_BYTE *)(a1 + 193);
  *(_BYTE *)(a1 + 193) = 1;
  return result;
}
