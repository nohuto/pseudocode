/*
 * XREFs of DriveTypeStub @ 0x180231D50
 * Callers:
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18001DFBC (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall DriveTypeStub(int iDrive, BOOL fOKToHitNet)
{
  return DriveType(iDrive);
}
