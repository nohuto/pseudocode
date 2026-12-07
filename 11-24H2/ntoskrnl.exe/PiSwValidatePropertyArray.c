/*
 * XREFs of PiSwValidatePropertyArray
 * Callers:
 *     PiSwIrpInterfacePropertySet
 *     PiSwIrpInterfaceRegister
 *     PiSwIrpPropertySet
 *     PiSwValidateCreateData
 * Callees:
 *     _PnpValidatePropertyData
 */

__int64 __fastcall PiSwValidatePropertyArray(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 i; // rbx
  __int64 v6; // rcx

  result = 0LL;
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    v6 = a1 + 48 * i;
    if ( !*(_DWORD *)(v6 + 20) )
    {
      result = PnpValidatePropertyData(*(char **)(v6 + 40), *(_DWORD *)(v6 + 36), *(_DWORD *)(v6 + 32));
      if ( (int)result >= 0 )
      {
        continue;
      }
    }
    return 3221225485LL;
  }
  return result;
}
