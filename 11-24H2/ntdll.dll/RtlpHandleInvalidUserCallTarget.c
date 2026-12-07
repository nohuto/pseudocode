/*
 * XREFs of RtlpHandleInvalidUserCallTarget
 * Callers:
 *     LdrpHandleInvalidUserCallTarget
 * Callees:
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 *     RtlFailFast2
 *     RtlGuardIsExportSuppressedAddress
 *     RtlpGuardGrantSuppressedCallAccess
 *     RtlpGuardIsSuppressedAddress
 *     RtlpUnsuppressForwardReferencingCallTarget
 */

int __fastcall RtlpHandleInvalidUserCallTarget(PVOID Address, __int64 a2, __int64 a3)
{
  int result; // eax

  if ( RtlGuardAllowSuppressedCalls && RtlpGuardIsSuppressedAddress(Address) )
  {
    return RtlpGuardGrantSuppressedCallAccess((__int64)Address, 1u);
  }
  if ( !(unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression(Address, a2, a3)
    || !RtlGuardIsExportSuppressedAddress(Address)
    || (result = RtlpUnsuppressForwardReferencingCallTarget(Address), result < 0) )
  {
    RtlFailFast2(0xAu, (__int64)Address);
  }
  return result;
}
