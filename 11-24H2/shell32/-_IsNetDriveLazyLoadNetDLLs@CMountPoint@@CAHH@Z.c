/*
 * XREFs of ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x180021248
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18001FCF8 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180020F10 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 * Callees:
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1801564E8 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1801D6330 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x1805B6140 (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
 */

__int64 __fastcall CMountPoint::_IsNetDriveLazyLoadNetDLLs(int a1)
{
  __int64 v1; // rbp
  unsigned int v2; // ebx
  __int64 v3; // rax
  __int64 v4; // rsi
  int v6; // eax
  DWORD LogicalDrives; // r15d
  unsigned int i; // r14d
  bool v9; // zf
  int v10; // eax
  int v11; // eax
  __int64 v12; // rax

  v1 = a1;
  v2 = 0;
  v3 = Global_WindowsStorage_Untyped_MountPoint();
  v4 = 0LL;
  if ( (unsigned int)v1 <= 0x19 )
    v4 = v3 + 32 * v1 + 264;
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1120) )
  {
    v6 = DriveType(v1);
    if ( v6 == 1 )
    {
      if ( (int)CMountPoint::_InitNetDrives() < 0 || !v4 || !*(_QWORD *)(v4 + 8) )
        return v2;
    }
    else if ( v6 != 4 )
    {
      return v2;
    }
    return 1;
  }
  if ( v4 && *(_QWORD *)(v4 + 8) )
    v2 = 1;
  if ( !(unsigned int)IsDesktopExplorerProcess() )
  {
    LogicalDrives = GetLogicalDrives();
    for ( i = 0; i < 0x1A; ++i )
    {
      v9 = *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 32LL * (int)i + 280) == 0;
      v10 = 1 << v1;
      if ( !v9 )
        LogicalDrives |= v10;
    }
    v11 = LogicalDrives & v10;
    if ( v2 )
    {
      if ( !v11 || !*(_DWORD *)(v4 + 16) && DriveType(v1) != 4 )
      {
        v2 = 0;
        v12 = Global_WindowsStorage_Untyped_MountPoint();
        CDriveLetterCache::SetRemote((CDriveLetterCache *)(v12 + 264), v1, 0LL);
      }
      return v2;
    }
    if ( !v11 || !*(_DWORD *)(v4 + 16) && DriveType(v1) != 4 )
      return v2;
    CMtPtRemote::_DeleteAllMtPtsAndShares();
    *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1120) = 0;
    CMountPoint::_InitNetDrives();
    return 1;
  }
  return v2;
}
