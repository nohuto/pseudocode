/*
 * XREFs of ?NotifySettingUpdate@?$DynamicConfig@K@Diagnostics@Microsoft@@UEAAXXZ @ 0x180199D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::NotifySettingUpdate(__int64 a1)
{
  char result; // al

  result = *(_BYTE *)(a1 + 169);
  *(_BYTE *)(a1 + 169) = 1;
  return result;
}
