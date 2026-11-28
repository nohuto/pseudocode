/*
 * XREFs of ?NotifySettingUpdate@?$DynamicConfig@G@Diagnostics@Microsoft@@UEAAXXZ @ 0x180215800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned short>::NotifySettingUpdate(__int64 a1)
{
  char result; // al

  result = *(_BYTE *)(a1 + 161);
  *(_BYTE *)(a1 + 161) = 1;
  return result;
}
