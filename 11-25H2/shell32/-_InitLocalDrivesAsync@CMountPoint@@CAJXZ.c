/*
 * XREFs of ?_InitLocalDrivesAsync@CMountPoint@@CAJXZ @ 0x1805C90A8
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18001DC84 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 CMountPoint::_InitLocalDrivesAsync(void)
{
  return (unsigned int)SHQueueUserWorkItem(CMountPoint::_InitLocalDriveHelperAsync, 0LL, 0LL, 0LL, 0LL, 0LL, 16) == 0
       ? 0x80004005
       : 0;
}
