/*
 * XREFs of RtlGuardGrantSuppressedCallAccess
 * Callers:
 *     AVrfCallAPILookupCallback
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     RtlGuardIsExportSuppressedAddress
 *     RtlpGuardGrantSuppressedCallAccess
 *     RtlpGuardIsSuppressedAddress
 */

NTSTATUS __fastcall RtlGuardGrantSuppressedCallAccess(void *a1, unsigned int a2, _DWORD *a3)
{
  NTSTATUS result; // eax

  if ( LdrControlFlowGuardEnforced() )
  {
    if ( ((a2 & 4) == 0 || RtlGuardIsExportSuppressedAddress(a1) == 1)
      && ((a2 & 1) == 0 || RtlpGuardIsSuppressedAddress(a1) == 1) )
    {
      *a3 = 1;
      return RtlpGuardGrantSuppressedCallAccess((__int64)a1, a2);
    }
    result = STATUS_INVALID_PARAMETER;
  }
  else
  {
    result = 0;
  }
  *a3 = 0;
  return result;
}
