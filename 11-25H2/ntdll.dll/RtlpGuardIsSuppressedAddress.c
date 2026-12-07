/*
 * XREFs of RtlpGuardIsSuppressedAddress
 * Callers:
 *     AVrfpSnapDllImports
 *     RtlGuardGrantSuppressedCallAccess
 *     RtlpHandleInvalidUserCallTarget
 * Callees:
 *     RtlpGetTargetRvaFlag
 */

char __fastcall RtlpGuardIsSuppressedAddress(void *a1)
{
  char v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( RtlpGetTargetRvaFlag(a1, &v2) )
  {
    return v2 & 1;
  }
  else
  {
    return 0;
  }
}
