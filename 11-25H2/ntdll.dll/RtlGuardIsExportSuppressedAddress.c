/*
 * XREFs of RtlGuardIsExportSuppressedAddress
 * Callers:
 *     LdrGetProcedureAddressForCaller
 *     LdrpUnsuppressAddressTakenIat
 *     RtlGuardGrantSuppressedCallAccess
 *     RtlpHandleInvalidUserCallTarget
 * Callees:
 *     RtlpGetTargetRvaFlag
 */

char __fastcall RtlGuardIsExportSuppressedAddress(void *a1)
{
  char result; // al
  char v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( !RtlpGetTargetRvaFlag(a1, &v2) )
  {
    return 0;
  }
  result = 1;
  if ( (v2 & 1) != 0 || (v2 & 2) == 0 )
  {
    return 0;
  }
  return result;
}
