/*
 * XREFs of IsUserSidAssignedAccessMultiApp
 * Callers:
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z
 *     ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ
 * Callees:
 *     GetAssignedAccessTypeForUser
 */

_BOOL8 __fastcall IsUserSidAssignedAccessMultiApp(unsigned __int16 *a1)
{
  return (unsigned int)GetAssignedAccessTypeForUser(a1, 0) == 2;
}
