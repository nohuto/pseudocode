/*
 * XREFs of ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?GetMountPointAfterVolumeResolution@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@0I@Z
 *     ?TryGetMappedDriveMountPoint@CMountPoint@@CA?AV?$optional@V?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@@std@@HI@Z
 * Callees:
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ
 *     ?_InitNetDrives@CMountPoint@@CAJXZ
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z
 *     DriveTypeStub
 */

__int64 __fastcall CMountPoint::_IsNetDriveLazyLoadNetDLLs(int a1)
{
  __int64 v1; // rbp
  unsigned int v2; // ebx
  __int64 v3; // rax
  __int64 v4; // rsi
  BOOL v5; // edx
  int v7; // eax
  DWORD LogicalDrives; // r15d
  unsigned int i; // r14d
  bool v10; // zf
  int v11; // eax
  int v12; // eax
  __int64 v13; // rax

  v1 = a1;
  v2 = 0;
  v3 = Global_WindowsStorage_Untyped_MountPoint();
  v4 = 0LL;
  if ( (unsigned int)v1 <= 0x19 )
  {
    v4 = v3 + 32 * v1 + 264;
  }
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1120) )
  {
    v7 = DriveTypeStub(v1, v5);
    if ( v7 == 1 )
    {
      if ( (int)CMountPoint::_InitNetDrives() < 0 || !v4 || !*(_QWORD *)(v4 + 8) )
      {
        return v2;
      }
    }
    else if ( v7 != 4 )
    {
      return v2;
    }
    return 1;
  }
  if ( v4 && *(_QWORD *)(v4 + 8) )
  {
    v2 = 1;
  }
  if ( !(unsigned int)IsDesktopExplorerProcess() )
  {
    LogicalDrives = GetLogicalDrives();
    for ( i = 0; i < 0x1A; ++i )
    {
      v10 = *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 32LL * (int)i + 280) == 0;
      v11 = 1 << v1;
      if ( !v10 )
      {
        LogicalDrives |= v11;
      }
    }
    v12 = LogicalDrives & v11;
    if ( v2 )
    {
      if ( !v12 || !*(_DWORD *)(v4 + 16) && DriveType(v1) != 4 )
      {
        v2 = 0;
        v13 = Global_WindowsStorage_Untyped_MountPoint();
        CDriveLetterCache::SetRemote((CDriveLetterCache *)(v13 + 264), v1, 0LL);
      }
      return v2;
    }
    if ( !v12 || !*(_DWORD *)(v4 + 16) && DriveType(v1) != 4 )
    {
      return v2;
    }
    CMtPtRemote::_DeleteAllMtPtsAndShares();
    *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1120) = 0;
    CMountPoint::_InitNetDrives();
    return 1;
  }
  return v2;
}
