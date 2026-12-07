/*
 * XREFs of RIMIsCurrentProcessTrusted
 * Callers:
 *     rimCheckForRegistrationConflicts
 *     RIMCreateDev
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     CheckDwmProcessSecurityIdentifier
 */

__int64 RIMIsCurrentProcessTrusted()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( (unsigned int)IsCurrentProcessDwm() || (int)CheckDwmProcessSecurityIdentifier() >= 0 )
  {
    return 1;
  }
  return v0;
}
