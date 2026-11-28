/*
 * XREFs of ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1801D6330
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180020F10 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x180021248 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1805B3EAC (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805B4178 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     DPA_CreateEx @ 0x18012F3C8 (DPA_CreateEx.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x180156534 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_InitNetDrivesHelper@CMountPoint@@CAJK@Z @ 0x1805B2954 (-_InitNetDrivesHelper@CMountPoint@@CAJK@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x1805B605C (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_InitNetDrives(__int64 a1)
{
  int inited; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rbx
  HDPA v5; // rax
  __int64 v6; // rcx
  DWORD LogicalDrives; // esi
  unsigned int i; // edi
  __int64 v9; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  int v11; // edx
  const WCHAR *v12; // rax
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  inited = 1;
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1120)
    && !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 1140) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    v5 = DPA_CreateEx(8, 0LL);
    *(_QWORD *)(v4 + 232) = v5;
    if ( v5 )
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
              v9 = Global_WindowsStorage_Untyped_MountPoint(v6);
              DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v9 + 264), i);
              if ( DriveLetterData )
              {
                if ( !*((_QWORD *)DriveLetterData + 1) )
                {
                  v12 = PathBuildRootW(&pszRoot, v11);
                  if ( GetDriveTypeW(v12) == 4 )
                    inited = CMtPtRemote::_CreateMtPtRemoteWithoutShareName(&pszRoot);
                }
              }
            }
          }
          *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1120) = 1;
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
