/*
 * XREFs of IsNetpDomainJoinLicensingCheckPresent @ 0x180238434
 * Callers:
 *     ?TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803D5160 (-TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18023E37D (ApiSetQueryApiSetPresence_0.c)
 */

char IsNetpDomainJoinLicensingCheckPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18075EA60 == 1 )
    return 1;
  if ( dword_18075EA60 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"HJ", &v1) < 0 )
    return 0;
  result = v1;
  dword_18075EA60 = 2 - (v1 != 0);
  return result;
}
