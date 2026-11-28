/*
 * XREFs of WluiiReleaseLessPrivilegedToken @ 0x14001AD78
 * Callers:
 *     WluiShutdown @ 0x14001AC34 (WluiShutdown.c)
 *     WluiiDuplicateLessPrivilegedToken @ 0x1400648DC (WluiiDuplicateLessPrivilegedToken.c)
 * Callees:
 *     <none>
 */

BOOL WluiiReleaseLessPrivilegedToken()
{
  BOOL result; // eax

  if ( phNewToken )
  {
    result = CloseHandle(phNewToken);
    phNewToken = 0LL;
  }
  return result;
}
