/*
 * XREFs of ?NotifySettingUpdate@?$DynamicConfig@N@Diagnostics@Microsoft@@UEAAXXZ @ 0x180214C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<double>::NotifySettingUpdate(__int64 a1)
{
  char result; // al

  result = *(_BYTE *)(a1 + 177);
  *(_BYTE *)(a1 + 177) = 1;
  return result;
}
