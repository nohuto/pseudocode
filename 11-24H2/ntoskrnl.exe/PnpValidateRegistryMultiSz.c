/*
 * XREFs of PnpValidateRegistryMultiSz
 * Callers:
 *     PiDevCfgQueryIncludedDriverNode
 *     PiDevCfgResolveMultiSzValue
 *     PiDevCfgResolveVariableExpression
 *     PiDevCfgResolveVariableFormatString
 * Callees:
 *     PnpValidateMultiSzData
 */

bool __fastcall PnpValidateRegistryMultiSz(_DWORD *a1)
{
  bool v1; // r9

  v1 = 0;
  if ( a1[1] == 7 )
  {
    return PnpValidateMultiSzData((_DWORD *)((char *)a1 + (unsigned int)a1[2]), a1[3]) != 0;
  }
  return v1;
}
