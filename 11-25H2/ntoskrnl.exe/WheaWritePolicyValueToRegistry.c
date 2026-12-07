/*
 * XREFs of WheaWritePolicyValueToRegistry
 * Callers:
 *     WheapWmiExecutePolicyManagementMethod
 * Callees:
 *     RtlWriteRegistryValue
 */

NTSTATUS __fastcall WheaWritePolicyValueToRegistry(unsigned int a1, _DWORD *ValueData)
{
  __int64 v2; // r8

  if ( a1 >= 0x16 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v2 = 4LL * a1;
  if ( *ValueData < LODWORD((&WheaRegPolicyTable)[v2 + 1]) || *ValueData > *((_DWORD *)&WheaRegPolicyTable + 2 * v2 + 5) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  else
  {
    return RtlWriteRegistryValue(2u, L"WHEA\\Policy", (&WheaRegPolicyTable)[v2], 4u, ValueData, 4u);
  }
}
