/*
 * XREFs of ?_InitNetDrives@CMountPoint@@CAJXZ
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z
 * Callees:
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z
 *     ?_InitNetDrivesHelper@CMountPoint@@CAJK@Z
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z
 *     __security_check_cookie
 *     DPA_CreateEx
 */

__int64 CMountPoint::_InitNetDrives(void)
{
  int inited; // ebx
  __int64 v1; // rbx
  HDPA v2; // rax
  DWORD LogicalDrives; // esi
  unsigned int i; // edi
  __int64 v5; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  int v7; // edx
  const WCHAR *v8; // rax
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  inited = 1;
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1120)
    && !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1140) )
  {
    v1 = Global_WindowsStorage_Untyped_MountPoint();
    v2 = DPA_CreateEx(8, 0LL);
    *(_QWORD *)(v1 + 232) = v2;
    if ( v2 )
    {
      inited = CMountPoint::_InitNetDrivesHelper(1u);
      if ( inited >= 0 )
      {
        inited = CMountPoint::_InitNetDrivesHelper(3u);
        if ( inited >= 0 )
        {
          LogicalDrives = GetLogicalDrives();
          for ( i = 0; i < 0x1A; ++i )
          {
            if ( _bittest((const int *)&LogicalDrives, i) )
            {
              v5 = Global_WindowsStorage_Untyped_MountPoint();
              DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v5 + 264), i);
              if ( DriveLetterData )
              {
                if ( !*((_QWORD *)DriveLetterData + 1) )
                {
                  v8 = PathBuildRootW(&pszRoot, v7);
                  if ( GetDriveTypeW(v8) == 4 )
                  {
                    inited = CMtPtRemote::_CreateMtPtRemoteWithoutShareName((char *)&pszRoot);
                  }
                }
              }
            }
          }
          *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1120) = 1;
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)inited;
}
