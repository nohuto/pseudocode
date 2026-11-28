/*
 * XREFs of IsValidAcl @ 0x1800F7390
 * Callers:
 *     GetAppContainerAce @ 0x1800F7290 (GetAppContainerAce.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsValidAcl(PACL pAcl)
{
  if ( RtlValidAcl(pAcl) )
    return 1;
  RtlSetLastWin32Error(0x538u);
  return 0;
}
