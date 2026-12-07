/*
 * XREFs of DriveTypeStub
 * Callers:
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall DriveTypeStub(int iDrive, BOOL fOKToHitNet)
{
  return DriveType(iDrive);
}
