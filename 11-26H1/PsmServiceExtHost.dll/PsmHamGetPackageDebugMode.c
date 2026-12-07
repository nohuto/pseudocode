/*
 * XREFs of PsmHamGetPackageDebugMode
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvPackageGetDebugMode@@YAEPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAXK@Z
 */

_BOOL8 __fastcall PsmHamGetPackageDebugMode(unsigned __int8 *a1, unsigned int a2, unsigned __int16 *a3)
{
  return HamSrvPackageGetDebugMode((struct _HOST_ACTIVITY_MANAGER *)((char *)RmSvcGlobals + 2360), a3, a1, a2);
}
