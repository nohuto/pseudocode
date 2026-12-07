/*
 * XREFs of AdtpPermissionBitPosition
 * Callers:
 *     AdtpBuildAccessReasonAuditString
 *     AdtpBuildStagingReasonAuditStringInternal
 * Callees:
 *     <none>
 */

char __fastcall AdtpPermissionBitPosition(unsigned int a1)
{
  char result; // al

  for ( result = 0; ; ++result )
  {
    a1 >>= 1;
    if ( !a1 )
    {
      break;
    }
  }
  return result;
}
